#include <GL/glut.h>
#include <cmath>

const int width = 650;
const int height = 650;

// Function to draw a filled circle
void drawCircle(float x, float y, float radius, float r, float g, float b) {
    glColor3f(r, g, b); // Set color
    glBegin(GL_TRIANGLE_FAN);
        glVertex2f(x, y); // Center
        for (float angle = 0; angle <= 360; angle += 1.0f) {
            float rad = angle * M_PI / 180.0f;
            glVertex2f(x + cos(rad) * radius, y + sin(rad) * radius);
        }
    glEnd();
}

// Display callback
void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    // Draw Pac-Man body (yellow)
    drawCircle(0.0f, 0.0f, 0.3f, 1.0f, 1.0f, 0.0f); // Yellow body

    // Draw Pac-Man mouth (black triangle)
    glColor3f(0.0f, 0.0f, 0.0f); // Black color
    glBegin(GL_TRIANGLES);
        glVertex2f(0.0f, 0.0f);      // Center
        glVertex2f(0.3f, 0.1f);      // Top
        glVertex2f(0.3f, -0.1f);     // Bottom
    glEnd();

    // Draw eyeball (small black circle)
    drawCircle(0.1f, 0.15f, 0.05f, 0.0f, 0.0f, 0.0f);

    // Draw pellets (dots in front of mouth)
    glColor3f(1.0f, 1.0f, 1.0f); // White pellets
    glPointSize(10.0f);
    glBegin(GL_POINTS);
        glVertex2f(0.4f, 0.0f);
        glVertex2f(0.5f, 0.0f);
        glVertex2f(0.6f, 0.0f);
        glVertex2f(0.7f, 0.0f);
    glEnd();

    glFlush();
}

// Initialization
void init() {
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f); // Black background
}

// Main
int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(width, height);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Pac-Man by M.Sabih");

    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}


