#include <GL/glut.h>

// Function to draw on screen
void display() {
    glClear(GL_COLOR_BUFFER_BIT);   // Clear screen

    glColor3f(1.0f, 0.5f, 0.0f);    // Rectangle color: orange

    glBegin(GL_QUADS);              // Draw rectangle
        glVertex2f(-0.5f, -0.3f);
        glVertex2f( 0.5f, -0.3f);
        glVertex2f( 0.5f,  0.3f);
        glVertex2f(-0.5f,  0.3f);
    glEnd();

    glFlush();                      // Render
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);                         
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(600, 600);
    glutCreateWindow("Muhammad Sabih uddin #5663246");

    glClearColor(1.0f, 1.0f, 0.0f, 1.0f);  // Background: yellow

    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}
