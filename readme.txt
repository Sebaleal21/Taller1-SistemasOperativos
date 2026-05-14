Taller 1: Intérprete de Comandos (Shell)
Sistemas Operativos - Primer Semestre 2026
Integrantes: Víctor Valenzuela y Sebastián Riquelme

COMO COMPILAR:
Abra una terminal de Linux en el directorio del proyecto y ejecute el siguiente comando:
gcc -Wall -o mi_shell shell.c

COMO EJECUTAR:
Una vez que el código esté compilado, inicie la shell con:
./mi_shell

INSTRUCCIONES DE USO:
- Ingrese comandos tradicionales de Unix/Linux (ej. ls, pwd, ls -l -a).
- Si ingresa un comando que no existe en el sistema, la shell atrapará el error, lo notificará por pantalla y mostrará un nuevo prompt para continuar operando.
- Si presiona "Enter" sin escribir un comando, la shell simplemente imprimirá un nuevo prompt.
- Para terminar la ejecución del intérprete, escriba el comando "exit".
