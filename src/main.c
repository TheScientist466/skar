#include <glad/gl.h>
#include <GLFW/glfw3.h>
#include <stdio.h>

int main() {
    puts("Welcome to skar");

    glfwInit();
    
    glfwWindowHint(GLFW_RESIZABLE, 0);
    GLFWwindow* window = glfwCreateWindow(800, 800, "skar", NULL, NULL);
    glfwMakeContextCurrent(window);
    gladLoadGL(glfwGetProcAddress);

    printf("%s\n%s\n", glGetString(GL_VENDOR), glGetString(GL_VERSION));
    while(!glfwWindowShouldClose(window)) {
        glfwPollEvents();

        glClear(GL_COLOR_BUFFER_BIT);

        glfwSwapBuffers(window);
    }
    glfwTerminate();

    puts("Goodbye");
    return 0;
}
