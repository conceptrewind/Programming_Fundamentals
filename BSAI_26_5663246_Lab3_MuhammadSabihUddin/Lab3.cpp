#include <GL/glut.h>
#include <math.h>

#define PI 3.14159265358979323846

void drawAxes()
{
    glColor3f(1.0, 1.0, 1.0); // White axes
    glBegin(GL_LINES);
    
    // X-axis
    glVertex2f(-2 * PI, 0);
    glVertex2f( 2 * PI, 0);

    // Y-axis
    glVertex2f(0, -1.5);
    glVertex2f(0,  1.5);

    glEnd();

    // Tick marks
    glBegin(GL_LINES);
    for (float x = -2 * PI; x <= 2 * PI; x += PI / 2)
    {
        glVertex2f(x, -0.05);
        glVertex2f(x,  0.05);
    }

    for (float y = -1.0; y <= 1.0; y += 0.5)
    {
        glVertex2f(-0.05, y);
        glVertex2f( 0.05, y);
    }
    glEnd();
}

void drawSineWave()
{
    glColor3f(0.0, 1.0, 0.0); // Green sine wave
    glBegin(GL_LINE_STRIP);

    for (float x = -2 * PI; x <= 2 * PI; x += 0.01)
    {
        glVertex2f(x, sin(x));
    }

    glEnd();
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    drawAxes();
    drawSineWave();

    glFlush();
}

void init()
{
    glClearColor(0.0, 0.0, 0.0, 1.0); // Black background
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-2 * PI, 2 * PI, -1.5, 1.5);
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(800, 600);
    glutCreateWindow("Muhammad Sabih Uddin  #5663246");

    init();
    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}