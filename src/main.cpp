#include <GLUT/glut.h>
#include <OpenGL/gltypes.h>
#include <cmath>
#include <cstdint>
#include <cstdio>

#define GL_SILENCE_DEPRECATION

static void RenderSceneCB() {

  glClear(GL_COLOR_BUFFER_BIT);
  glutSwapBuffers();
}

int main(int argc, char** argv)  {
  glutInit(&argc, argv);
  glutInitDisplayMode(GLUT_DOUBLE|GLUT_RGBA);

  uint32_t width = 800;
  uint32_t height = 600;
  glutInitWindowSize(width, height);
  
  uint32_t win_pos_x = 200;
  uint32_t win_pos_y = 100;
  glutInitWindowPosition(win_pos_x, win_pos_y);

  int32_t sodaWindow = glutCreateWindow("Soda Clicker");
  printf("Window ID: %d\n", sodaWindow);
  
  GLclampf Red = 0.0f, Green = 0.0f, Blue = 0.0f, Alpha = 1.0f;
  glClearColor(Red, Green, Blue, Alpha);

  glutDisplayFunc(RenderSceneCB);

  glutMainLoop();
  
  return 0;
}