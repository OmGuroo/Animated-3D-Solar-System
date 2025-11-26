# Animated-3D-Solar-System
A fully animated 3D Solar System built using OpenGL and GLUT. This project demonstrates modeling, transformations, lighting, shading, buffering and rendering pipelines used in real-time graphics.

# Project Overview
This project simulates the Solar System using C++ and the OpenGL graphics pipeline.
Each celestial body (planets, moons, rings) is animated using real-time transformation matrices, providing an interactive and visually accurate representation of orbital mechanics.

# The project includes:
* A complete OpenGL rendering engine
* Realistic orbital motion with different speeds
* Hierarchical transforms for moons
* Dynamic point light at the Sun
* Double-buffered smooth animation
* Depth testing for correct rendering
* Optional texture support

# Technologies Used
Component	                                                   Description
C++	                                                  Core programming language
OpenGL	                                              Rendering pipeline
FreeGLUT	                                            Windowing + event loop
GLU	                                                  Camera & perspective functions
Depth Buffer	                                        Correct object occlusion
Transform Pipeline	                                  Translate, rotate, scale hierarchy

# Project Structure
Solar-System-OpenGL
│── main.cpp                 # Core OpenGL program
│── textures/                # Planet textures (optional)
│── README.md                # Documentation
│── assets/                  # Screenshots & demo video
│── maya-scene/              # Maya project file (if included)

# Features

  Rendering Features
* Sun with emissive lighting
* 8 planets with correct distances
* Smooth revolution around the sun
* Smooth axial rotation
* Moons orbiting Earth, Jupiter, Saturn
* Saturn’s ring using torus geometry
* Hierarchical model-view transformations
* Z-buffer to prevent overlapping artifacts
* Double buffering for flicker-free animation

# Camera Controls (if enabled)
Key                               	    Action
W	                                 Zoom in
S	                                 Zoom out
A	                                 Rotate left
D	                                 Rotate right
Arrow Keys	                       Additional camera orbit

# Rendered Output & Maya File
The following are included in the project submission (as required):
* Rendered Animation Video
* Autodesk Maya Scene File
* Voiced-over PPT with step-by-step screenshots
* Full project report including:
* 3D viewing pipeline
* Transformations
* Lighting model
* Z-buffer & frame buffer
* Project script
* References
* Challenges + Scope for improvement

# Installation & Compilation
Windows (MinGW or MSVC)
* Install FreeGLUT
* Include header:
  #include <GL/glut.h>
* Compile using:
  g++ main.cpp -o SolarSystem.exe -lfreeglut -lopengl32 -lglu32

How It Works (Graphics Pipeline)
# Model Transform
Each object is modeled in local coordinates.
glTranslatef, glRotatef, glScalef apply transformations.

# View Transform
Camera is positioned using:
gluLookAt()

# Projection
Perspective applied using:
gluPerspective()

# Lighting & Materials
Sun emits point light using:

glLightfv()

# Depth Buffer
Enabled via:
glEnable(GL_DEPTH_TEST)

# Double Buffering
Final render displayed through:
glutSwapBuffers()

# Challenges Faced
Maintaining correct camera alignment
Depth testing inconsistencies on some GPUs
Moons requiring nested transforms
Getting smooth animation across hardware
Texture loading issues on Windows

# Scope for Improvement
High-resolution NASA planet textures
Procedural particle-based Saturn rings
Shadow mapping from the Sun
Bloom, HDR, and PBR lighting
GUI to toggle planets / speed / camera modes
VR support using OpenVR or OpenXR

# References
OpenGL Programming Guide (Red Book)
OpenGL SuperBible
FreeGLUT Documentation
LearnOpenGL.com
NeHe Tutorials
StackOverflow community examples

