#include <iostream>
using namespace std;

class Estudiante{
    string nombre;
    float notaFinal;
    Estudiante *siguiente;

    public:
    Estudiante(string n, float nF){
        nombre = n;
        notaFinal = nF;
        siguiente = nullptr;
        
    }
    
    void imprimirE(){
        cout << " Nombre del estudiante: "<< nombre
    << "\n Nota final : "<< notaFinal;
    }
};

int main(){
    Estudiante Miestudiante("Pablo", 7.1);
    Miestudiante.imprimirE();

    return 0;
}