
# Sistema de control de computadoras

## Centro Educativo Los Sabios

### Descripción del proyecto

Para este proyecto realicé un programa en C++ que permite llevar el control de las computadoras del laboratorio de informática del Centro Educativo Los Sabios.

El programa cuenta con un menú donde se pueden asignar computadoras, liberarlas, reportar daños, repararlas y ver la información de cada una.

## Datos de entrada

- Código de la computadora.
- Marca de la computadora.
- Cantidad de memoria RAM.
- Opción seleccionada en el menú.
- Computadora que se desea seleccionar.

## Proceso

Primero se registran las computadoras y se guardan en un vector. El programa verifica que la memoria RAM sea mayor que cero.

Luego se muestra un menú que permite asignar, liberar, reportar daños, reparar y mostrar las computadoras registradas.

Antes de asignar una computadora, el programa verifica que esté disponible y que no esté dañada.

## Datos de salida

- Información de las computadoras registradas.
- Estado de cada computadora: disponible, ocupada o dañada.
- Mensajes de confirmación de las operaciones realizadas.
- Mensajes de error cuando una operación no se puede realizar.

## Evidencias del funcionamiento

### 1. Registro de computadoras

Primero registré tres computadoras con diferentes códigos, marcas y cantidades de memoria RAM.

<img width="1354" height="714" alt="Captura de pantalla 2026-12-09 233203 - copia" src="https://github.com/user-attachments/assets/ea6778cc-0886-44d2-a7f5-a20141cb2119" />

### 2. Validación de la memoria RAM

Hice una prueba colocando un número negativo y luego cero para comprobar que el programa no aceptara esos valores.

<img width="844" height="483" alt="Captura de pantalla 2026-12-10 002518" src="https://github.com/user-attachments/assets/8f03ca7c-4ebe-4380-b330-e9ed5c083fc9" />

### 3. Asignar una computadora

Seleccioné la opción 1 para asignar una de las computadoras registradas.

<img width="1365" height="719" alt="Captura de pantalla 2026-12-09 233339 - copia" src="https://github.com/user-attachments/assets/61585b68-4388-444f-a0d6-c2e624845149" />

### 4. Liberar una computadora

Utilicé la opción 2 para que la computadora volviera a estar disponible.

<img width="1002" height="703" alt="Captura de pantalla 2026-12-09 233612" src="https://github.com/user-attachments/assets/31404466-bc5c-4441-8a0b-f27636e8fb77" />

### 5. Reportar daños

Seleccioné la opción 3 para reportar dos computadoras como dañadas.

<img width="1006" height="694" alt="Captura de pantalla 2026-12-09 233819" src="https://github.com/user-attachments/assets/8c3ae54a-5aa6-4cdb-bb45-fbfe5eed37b9" />

### 6. Mostrar las computadoras

Aquí pude comprobar cuáles computadoras estaban disponibles y cuáles estaban dañadas.

<img width="904" height="597" alt="Captura de pantalla 2026-12-09 234021" src="https://github.com/user-attachments/assets/274e8c1d-38b2-4ea7-b1a4-a9e744e72b8d" />

### 7. Reparar una computadora

Reparé una de las computadoras y también intenté asignar otra que todavía estaba dañada. El programa no permitió asignarla.

<img width="718" height="700" alt="Captura de pantalla 2026-12-09 234144" src="https://github.com/user-attachments/assets/26e6c7e6-399c-422c-98f9-accd1a2ff083" />

### 8. Estado final de las computadoras

Volví a mostrar la lista para comprobar los cambios realizados en cada computadora.

<img width="880" height="626" alt="Captura de pantalla 2026-12-09 234246" src="https://github.com/user-attachments/assets/9eeb3f14-f7f4-4c0c-9382-e6a4c53e960b" />

### 9. Salir del programa

Por último, seleccioné la opción 6 para finalizar el programa.

<img width="1045" height="620" alt="Captura de pantalla 2026-12-09 234306" src="https://github.com/user-attachments/assets/7b1597b1-1457-4121-b03b-cccea4b04d04" />

