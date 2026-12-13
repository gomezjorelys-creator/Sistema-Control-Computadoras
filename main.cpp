// Sistema de control de computadoras
// Centro Educativo Los Sabios

#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Aqui creo la clase Computadora
class Computadora {

private:
    string codigo;
    string marca;
    int memoriaRAM;
    bool disponible;
    bool danada;

public:

    // Constructor para inicializar los datos
    Computadora(string cod, string mar, int ram) {
        codigo = cod;
        marca = mar;
        memoriaRAM = 1;
        setMemoriaRAM(ram);
        disponible = true;
        danada = false;
    }

    // Metodos get para obtener los datos
    string getCodigo() {
        return codigo;
    }

    string getMarca() {
        return marca;
    }

    int getMemoriaRAM() {
        return memoriaRAM;
    }

    bool getDisponible() {
        return disponible;
    }

    bool getDanada() {
        return danada;
    }

    // Metodos set para modificar los datos
    void setCodigo(string cod) {
        codigo = cod;
    }

    void setMarca(string mar) {
        marca = mar;
    }

    void setMemoriaRAM(int ram) {
        if (ram > 0) {
            memoriaRAM = ram;
        }
        else {
            cout << "La RAM debe ser mayor que cero." << endl;
        }
    }

    void setDisponible(bool estado) {
        if (estado) {
            liberar();
        }
        else {
            asignar();
        }
    }

    void setDanada(bool estado) {
        if (estado) {
            reportarDano();
        }
        else {
            reparar();
        }
    }

    // Aqui verifico si el equipo se puede asignar
    void asignar() {
        if (disponible && !danada) {
            disponible = false;
            cout << "Computadora asignada correctamente." << endl;
        }
        else {
            cout << "El equipo esta ocupado o danado." << endl;
        }
    }

    // Aqui libero una computadora ocupada
    void liberar() {
        if (!disponible && !danada) {
            disponible = true;
            cout << "Computadora liberada correctamente." << endl;
        }
        else {
            cout << "No se puede liberar el equipo." << endl;
        }
    }

    // Este metodo permite reportar un dano
    void reportarDano() {
        if (!danada) {
            danada = true;
            disponible = false;
            cout << "Dano reportado correctamente." << endl;
        }
        else {
            cout << "La computadora ya esta danada." << endl;
        }
    }

    // Aqui cambio el estado del equipo al repararlo
    void reparar() {
        if (danada) {
            danada = false;
            disponible = true;
            cout << "Computadora reparada correctamente." << endl;
        }
        else {
            cout << "La computadora no esta danada." << endl;
        }
    }

    // Muestro la informacion de cada computadora
    void mostrarInformacion() {
        cout << "Codigo: " << codigo << endl;
        cout << "Marca: " << marca << endl;
        cout << "Memoria RAM: " << memoriaRAM << " GB" << endl;

        if (disponible) {
            cout << "Disponible: Si" << endl;
        }
        else {
            cout << "Disponible: No" << endl;
        }

        if (danada) {
            cout << "Danada: Si" << endl;
        }
        else {
            cout << "Danada: No" << endl;
        }

        cout << "-----------------------------" << endl;
    }
};

int main() {

    // Creo un vector para guardar los equipos
    vector<Computadora> computadoras;

    string codigo;
    string marca;
    int ram;
    int cantidad;
    int opcion;
    int equipo;

    cout << "=====================================" << endl;
    cout << "     CENTRO EDUCATIVO LOS SABIOS" << endl;
    cout << "    SISTEMA DE CONTROL DE EQUIPOS" << endl;
    cout << "=====================================" << endl;

    cout << "Cantidad de computadoras a registrar: ";
    cin >> cantidad;

    // Valido que se registren al menos tres equipos
    while (cin.fail() || cantidad < 3) {
        cin.clear();
        cin.ignore(10000, '\n');

        cout << "Debe registrar al menos 3 computadoras: ";
        cin >> cantidad;
    }

    // Utilizo un for para registrar las computadoras
    for (int i = 0; i < cantidad; i++) {

        cout << "\nComputadora numero " << i + 1 << endl;

        cout << "Codigo: ";
        getline(cin >> ws, codigo);

        cout << "Marca: ";
        getline(cin >> ws, marca);

        cout << "Memoria RAM en GB: ";
        cin >> ram;

        // Verifico que la memoria RAM sea mayor que cero
        while (cin.fail() || ram <= 0) {
            cin.clear();
            cin.ignore(10000, '\n');

            cout << "Ingrese una RAM mayor que cero: ";
            cin >> ram;
        }
        cin.ignore(10000, '\n');
        
        // Creo el objeto y lo agrego al vector
        Computadora computadora(codigo, marca, ram);
        computadoras.push_back(computadora);
    }

    // Utilizo do while para repetir el menu
    do {

        cout << "\n=====================================" << endl;
        cout << "          MENU PRINCIPAL" << endl;
        cout << "=====================================" << endl;

        cout << "1. Asignar computadora" << endl;
        cout << "2. Liberar computadora" << endl;
        cout << "3. Reportar dano" << endl;
        cout << "4. Reparar computadora" << endl;
        cout << "5. Mostrar todos los equipos" << endl;
        cout << "6. Salir" << endl;

        cout << "Seleccione una opcion: ";
        cin >> opcion;

        // Valido la opcion del usuario
        while (cin.fail() || opcion < 1 || opcion > 6) {
            cin.clear();
            cin.ignore(10000, '\n');

            cout << "Opcion incorrecta. Intente nuevamente: ";
            cin >> opcion;
        }

        // Muestro los equipos para seleccionar uno
        if (opcion >= 1 && opcion <= 4) {

            cout << "\nComputadoras registradas:" << endl;

            for (int i = 0; i < cantidad; i++) {
                cout << i + 1 << ". "
                    << computadoras[i].getCodigo() << " - "
                    << computadoras[i].getMarca() << endl;
            }

            cout << "Seleccione una computadora: ";
            cin >> equipo;

            while (cin.fail() || equipo < 1 || equipo > cantidad) {
                cin.clear();
                cin.ignore(10000, '\n');

                cout << "Seleccione un equipo valido: ";
                cin >> equipo;
            }
        }

        // Utilizo switch para ejecutar cada opcion
        switch (opcion) {

        case 1:
            computadoras[equipo - 1].asignar();
            break;

        case 2:
            computadoras[equipo - 1].liberar();
            break;

        case 3:
            computadoras[equipo - 1].reportarDano();
            break;

        case 4:
            computadoras[equipo - 1].reparar();
            break;

        case 5:
            cout << "\nLISTA DE COMPUTADORAS" << endl;

            for (int i = 0; i < cantidad; i++) {
                computadoras[i].mostrarInformacion();
            }
            break;

        case 6:
            cout << "Gracias por utilizar el sistema." << endl;
            break;
        }

    } while (opcion != 6);

    return 0;
}
