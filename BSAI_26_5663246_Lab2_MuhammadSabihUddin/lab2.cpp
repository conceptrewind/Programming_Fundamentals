#include <GL/glut.h>
#include <string>

// Window size
const int width = 650;
const int height = 650;

// Your name
const std::string name = "Muhammad Sabih Uddin";

// Function to render text at (x, y) using GLUT stroke font
void renderStrokeString(float x, float y, float scale, const std::string &str) {
    glPushMatrix();
    glTranslatef(x, y, 0);  // Move to position
    glScalef(scale, scale, 1); // Scale font size
    for (char c : str) {
        glutStrokeCharacter(GLUT_STROKE_ROMAN, c);
    }
    glPopMatrix();
}

// Display callback
void display() {
    glClear(GL_COLOR_BUFFER_BIT); // Clear background

    // Draw rectangle
    glColor3f(1.0f, 0.5f, 0.0f); // Orange color
    glBegin(GL_QUADS);  
        glVertex2f(-0.5f, -0.5f); // Bottom left
        glVertex2f( 0.5f, -0.5f); // Bottom right
        glVertex2f( 0.5f,  0.5f); // Top right
        glVertex2f(-0.5f,  0.5f); // Top left
    glEnd();

    // Draw your name in the center
    glColor3f(0.0f, 0.0f, 0.0f); // Black text
    renderStrokeString(-0.45f, -0.02f, 0.0008f, name); // Adjusted for centering

    glFlush();
}

// Initialization
void init() {
    glClearColor(1.0f, 1.0f, 0.0f, 1.0f); // Yellow background
}

// Main
int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(width, height);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Rectangle with Name");

    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
