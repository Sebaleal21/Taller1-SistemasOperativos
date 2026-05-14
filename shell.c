#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>

#define MAX_LINE 1024
#define MAX_ARGS 64

int main() {
    char line[MAX_LINE];
    char *args[MAX_ARGS];

    while (1) {
        // REQUERIMIENTO 1: Mostrar el prompt
        printf("mi_shell> ");
        fflush(stdout);

        // Leer lo que el usuario escribe en el teclado
        if (fgets(line, MAX_LINE, stdin) == NULL) {
            break; 
        }

        // REQUERIMIENTO 5: Si el usuario solo presiona "Enter", volver a mostrar el prompt
        if (strcmp(line, "\n") == 0) {
            continue;
        }

        // REQUERIMIENTO 2: Separar lo que el usuario escribió en el comando y sus argumentos
        int i = 0;
        char *token = strtok(line, " \n");
        while (token != NULL) {
            args[i++] = token;
            token = strtok(NULL, " \n");
        }
        args[i] = NULL; // El último elemento debe ser NULL para que funcione la ejecución

        // REQUERIMIENTO 3: Si el usuario escribe "exit", el programa termina
        if (strcmp(args[0], "exit") == 0) {
            exit(0);
        }

        // REQUERIMIENTO 6: Crear un proceso concurrente usando fork()
        pid_t pid = fork();

        if (pid < 0) {
            // Si el fork falla
            perror("Error creando el proceso");
        } else if (pid == 0) {
            // ESTE ES EL PROCESO HIJO
            // Intentar ejecutar el comando usando execvp (variante de exec)
            if (execvp(args[0], args) == -1) {
                // REQUERIMIENTO 4: Si execvp falla (el comando no existe), mostrar error
                printf("Error: el comando '%s' no existe.\n", args[0]);
            }
            exit(EXIT_FAILURE); 
        } else {
            // ESTE ES EL PROCESO PADRE
            // Esperar a que el proceso hijo termine (ejecución en foreground)
            waitpid(pid, NULL, 0);
        }
    }
    return 0;
}
