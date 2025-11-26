#include <GL/glut.h>
#include <cmath>

// Planet orbit angles
float mercuryAngle = 0.0f;
float venusAngle = 0.0f;
float earthAngle = 0.0f;
float marsAngle = 0.0f;
float jupiterAngle = 0.0f;
float saturnAngle = 0.0f;
float uranusAngle = 0.0f;
float neptuneAngle = 0.0f;

// -------- CAMERA VARIABLES ----------
float camX = 0.0f;
float camY = 8.0f;
float camZ = 45.0f;

// ---------- Orbit Drawer ----------
void drawOrbit(float radius) {
    glDisable(GL_LIGHTING);        
    glColor3f(0.6f, 0.6f, 0.6f);

    glBegin(GL_LINE_LOOP);
    for (int i = 0; i < 360; i++) {
        float angle = i * M_PI / 180.0f;
        float x = radius * cos(angle);
        float z = radius * sin(angle);
        glVertex3f(x, 0.0f, z);
    }
    glEnd();

    glEnable(GL_LIGHTING);
}

// Simple sphere
void drawSphere(float radius, float r, float g, float b) {
    GLfloat matAmbient[]  = { r*0.2f, g*0.2f, b*0.2f, 1.0f };
    GLfloat matDiffuse[]  = { r, g, b, 1.0f };
    GLfloat matSpecular[] = { 1.0f, 1.0f, 1.0f, 1.0f };
    GLfloat matShine[]    = { 30.0f };

    glMaterialfv(GL_FRONT, GL_AMBIENT, matAmbient);
    glMaterialfv(GL_FRONT, GL_DIFFUSE, matDiffuse);
    glMaterialfv(GL_FRONT, GL_SPECULAR, matSpecular);
    glMaterialfv(GL_FRONT, GL_SHININESS, matShine);

    glutSolidSphere(radius, 40, 40);
}

// Saturn Rings
void drawRing(float inner, float outer) {
    glBegin(GL_QUAD_STRIP);
    for (int i = 0; i <= 360; i++) {
        float angle = i * M_PI / 180.0f;
        float x = cos(angle);
        float z = sin(angle);

        glColor3f(0.8f, 0.7f, 0.5f);
        glVertex3f(inner * x, 0.0f, inner * z);
        glVertex3f(outer * x, 0.0f, outer * z);
    }
    glEnd();
}

// Display Solar System
void display() {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glLoadIdentity();

    gluLookAt(camX, camY, camZ,   // CAMERA
              0.0, 0.0, 0.0,      // LOOK CENTER
              0.0, 1.0, 0.0);     // UP VECTOR

    // Sun
    drawSphere(3.0f, 1.0f, 0.9f, 0.0f);

    // Orbits
    drawOrbit(6.0f);
    drawOrbit(8.0f);
    drawOrbit(11.0f);
    drawOrbit(14.0f);
    drawOrbit(20.0f);
    drawOrbit(27.0f);
    drawOrbit(34.0f);
    drawOrbit(40.0f);

    // Mercury
    glPushMatrix();
    glRotatef(mercuryAngle, 0, 1, 0);
    glTranslatef(6.0f, 0, 0);
    drawSphere(0.4f, 0.7f, 0.7f, 0.7f);
    glPopMatrix();

    // Venus
    glPushMatrix();
    glRotatef(venusAngle, 0, 1, 0);
    glTranslatef(8.0f, 0, 0);
    drawSphere(0.7f, 1.0f, 0.8f, 0.3f);
    glPopMatrix();

    // Earth + Moon
    glPushMatrix();
    glRotatef(earthAngle, 0, 1, 0);
    glTranslatef(11.0f, 0, 0);
    drawSphere(0.8f, 0.0f, 0.5f, 1.0f);

    glRotatef(earthAngle * 4, 0, 1, 0);
    glTranslatef(1.5f, 0, 0);
    drawSphere(0.2f, 0.8f, 0.8f, 0.8f);
    glPopMatrix();

    // Mars
    glPushMatrix();
    glRotatef(marsAngle, 0, 1, 0);
    glTranslatef(14.0f, 0, 0);
    drawSphere(0.6f, 1.0f, 0.3f, 0.1f);
    glPopMatrix();

    // Jupiter
    glPushMatrix();
    glRotatef(jupiterAngle, 0, 1, 0);
    glTranslatef(20.0f, 0, 0);
    drawSphere(1.6f, 0.9f, 0.7f, 0.5f);
    glPopMatrix();

    // Saturn + Rings
    glPushMatrix();
    glRotatef(saturnAngle, 0, 1, 0);
    glTranslatef(27.0f, 0, 0);
    drawSphere(1.3f, 0.9f, 0.8f, 0.6f);

    glRotatef(90, 1, 0, 0);
    drawRing(1.6f, 2.4f);
    glPopMatrix();

    // Uranus
    glPushMatrix();
    glRotatef(uranusAngle, 0, 1, 0);
    glTranslatef(34.0f, 0, 0);
    drawSphere(1.1f, 0.6f, 0.9f, 1.0f);
    glPopMatrix();

    // Neptune
    glPushMatrix();
    glRotatef(neptuneAngle, 0, 1, 0);
    glTranslatef(40.0f, 0, 0);
    drawSphere(1.1f, 0.2f, 0.3f, 1.0f);
    glPopMatrix();

    glutSwapBuffers();
}

float speed = 1.0f;
void idle() {
    mercuryAngle += 0.05f * speed;
    venusAngle   += 0.04f * speed;
    earthAngle   += 0.03f * speed;
    marsAngle    += 0.025f * speed;
    jupiterAngle += 0.02f * speed;
    saturnAngle  += 0.015f * speed;
    uranusAngle  += 0.01f * speed;
    neptuneAngle += 0.008f * speed;

    glutPostRedisplay();
}

// ----------- CAMERA CONTROLS -----------
void keyboard(unsigned char key, int x, int y) {
    switch (key) {
        case 'w': camY += 1.0f; break;  // UP
        case 's': camY -= 1.0f; break;  // DOWN
        case 'a': camX -= 1.0f; break;  // LEFT
        case 'd': camX += 1.0f; break;  // RIGHT

        case 'z': camZ -= 2.0f; break;  // ZOOM IN
        case 'x': camZ += 2.0f; break;  // ZOOM OUT
    }

    glutPostRedisplay();
}

void reshape(int w, int h) {
    glViewport(0, 0, w, h);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluPerspective(45.0, (float)w/h, 1.0, 200.0);
    glMatrixMode(GL_MODELVIEW);
}

void initLights() {
    glEnable(GL_LIGHTING);
    glEnable(GL_LIGHT0);
    glEnable(GL_DEPTH_TEST);

    GLfloat lightPos[] = { 0.0, 0.0, 0.0, 1.0 };
    GLfloat ambient[]  = { 0.2, 0.2, 0.2, 1.0 };
    GLfloat diffuse[]  = { 1.0, 1.0, 1.0, 1.0 };

    glLightfv(GL_LIGHT0, GL_POSITION, lightPos);
    glLightfv(GL_LIGHT0, GL_AMBIENT, ambient);
    glLightfv(GL_LIGHT0, GL_DIFFUSE, diffuse);

    glClearColor(0, 0, 0, 1);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
    glutInitWindowSize(1600, 900);
    glutCreateWindow("Improved Solar System - With Camera Movement");

    initLights();

    glutDisplayFunc(display);
    glutReshapeFunc(reshape);
    glutIdleFunc(idle);
    glutKeyboardFunc(keyboard);   // <<--- CAMERA CONTROL

    glutMainLoop();
    return 0;
}
