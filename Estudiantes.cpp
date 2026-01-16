#include <iostream>
using namespace std;

class Estudiante
{
private:
    string nombre;
    float notaFinal;

public:
    Estudiante *siguiente;
    Estudiante(string n, float nF)
    {
        nombre = n;
        notaFinal = nF;
        siguiente = nullptr;
    }

    float getNotaFinal()
    {
        return notaFinal;
    }

    void imprimirE()
    {
        cout << " Nombre del estudiante: " << nombre
             << "\n Nota final : " << notaFinal;
    }
};

class ListaEstudiantes
{
private:
    Estudiante *cabeza;

public:
    ListaEstudiantes()
    {
        cabeza = nullptr;
    }

    void agregarEstudiante(string n, float nF)
    {
        Estudiante *nuevoEstudiante = new Estudiante(n, nF);
        if (cabeza == nullptr)
        {
            cabeza = nuevoEstudiante;
        }
        else
        {
            Estudiante *actual = cabeza;
            while (actual->siguiente != nullptr)
            {
                actual = actual->siguiente;
            }
            actual->siguiente = nuevoEstudiante;
        }
    }

    void imprimirLista()
    {
        Estudiante *actual = cabeza;
        while (actual != nullptr)
        {
            actual->imprimirE();
            cout << "---------" << endl;
            actual = actual->siguiente;
        }
    }

    float SumarNotas(Estudiante *est, int &contador)
    {
        if (est == nullptr)
        {
            return 0;
        }
        else
        {
            contador++;
            return est->getNotaFinal() + SumarNotas(est->siguiente, contador);
        }
    }

    float calcularPromedio()
    {
        int contador = 0;
        float suma = SumarNotas(cabeza, contador);
        if (contador == 0)
        {
            return 0;
        }
        return suma / contador;
    }
};

int main()
{

    ListaEstudiantes milista;
    int opcion;
    string nombre;
    float nota;
    do
    {

        cout << "\n GESTION DE ESTUDIANTES" << endl;
        cout << "1. Agregar Estudiante" << endl;
        cout << "2. Imprimir Lista" << endl;
        cout << "3. Calcular Promedio " << endl;
        cout << "4. Salir" << endl;
        cout << "Elija una opcion: ";
        cin >> opcion;
        switch (opcion)
        {
        case 1:
            cout << "Ingrese el nombre del estudiante: ";
            cin.ignore();
            getline(cin, nombre);
            cout << endl;
            cout << "Ingrese la nota final del estudiante: ";
            cin >> nota;
            milista.agregarEstudiante(nombre, nota);
            break;
        case 2:
            milista.imprimirLista();
            break;
        case 3:
        {
            float promedio = milista.calcularPromedio();
            cout << "\nEl promedio de las notas de los estudiantes es: " << promedio << endl;
        }
        break;
        case 4:
            cout << "Saliendo del programa." << endl;
            break;
        default:
            cout << "Opcion invalida. Intente de nuevo." << endl;
        }
    } while (opcion != 4);

    return 0;
}