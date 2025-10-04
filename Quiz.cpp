#include <iostream>
using namespace std;
int main() {
    
    //primer ejercicio
   
    int numero = 25;
    float decimal = 1.14;
    char letra = 'M';
    
    cout<<"numero: "<< numero << endl; 
    cout<<"decimal: " << decimal << endl;
    cout<<"letra: " << letra << endl;
    
    
    //segundo ejercicio
    
    //"int" se usa para almacenar numeros enteros 
    //"float" basicamente similar al 'int' solo que este es para almacenar datos con decimales
    //"char"sirve para almacenar cualquier tipo de caracter ya sea letra o simbolos
    
    
    //segundo punto del quiz
    //primer punto
    int z = 10;
    int x = 20;
    
    cout<<"Suma: "<< z << " + " << x << " = " << (z+x) << "\n";
    cout<<"Resta: "<< z << " - " << x << " = " << (z-x) << "\n";
    cout<<"Multiplicacion: "<< z << " * " << x << " = " << (z*x) << "\n";
    cout<<"Divicion: "<< z << " / " << x << " = " << (z/x) << "\n";
    cout<<"\n";
    //segundo punto
    
    //"==" devuelve el valor a true cuando los dos valores son iguales
    //"!=" devuelve a true cuando los valores sean diferentes
    
    int a = 10;
    int b = 20;

    if (a == b) {
        cout << "a y b son iguales\n";
    } else {
        cout << "a y b no son iguales\n";
    }

    if (a != b) {
        cout << "a y b son diferentes\n";
    } else {
        cout << "a y b no son diferentes\n";
    }
    cout<<"\n";
    
    //punto tres
    
    //"%%" si ambas condiciones son verdaderas devuelve true
    //"!" devuelve true en caso de que la condicion sea falsa
    //"||"conque una se cumpla ya es suficiente
    
    int edad = 20;
    bool tieneLicencia = true;

    // &&: ambas condiciones deben cumplirse
    if (edad >= 18 && tieneLicencia) {
        cout << "Puede conducir.\n";
    }

    // ||: basta con que una condición sea verdadera
    if (edad < 18 || !tieneLicencia) {
        cout << "No puede conducir.\n";
    }

    // !: invierte el valor de la condición
    if (!tieneLicencia) {
        cout << "Debe sacar una licencia.\n";
    }
    cout<<"\n";
    //parte 3 del quiz
    //primer punto
    int Edad;

    cout<<"Digite su edad: ";cin>>edad;
    if (edad >= 18){
        cout<<"usted es mayor de edad";
    }else{
        cout<<"usted es menor de edad";
    }
    cout<<"\n";
    //segundo punto
    //"else if" el 'else if' se ejecuta si el if no se cumple, ya que cuando el if se cumple ignora las demas condiciones, por lo tanto pasa a evaliar las siguientes
    
    int nota;
    cout << "Ingresa tu nota: ";
    cin >> nota;

    if (nota >= 90) {
        cout << "Excelente\n";
    }
    else if (nota >= 80) {
        cout << "Muy bien\n";
    }
    else if (nota >= 70) {
        cout << "Bien\n";
    }
    else {
        cout << "Reprobado\n";
    }
    cout<<"\n";
    
    
    // tercer punto del quiz
    //primer punto
    
    cout << "Numeros del 1 al 10:\n";

    for (int i = 1; i <= 10; i++) {
        cout << i << " ";
    }

    cout<<"\n";
    
    //segundo punto
    
    cout << "Numeros del 10 al 1:\n";

    int i = 10; 
    while (i >= 1) { 
        cout << i << " ";
        i--; 
    }

    cout<<"\n";
    
    //tercer punto
    
    cout << "Numeros pares entre 1 y 20:\n";

    int j = 2; 

    do {
        cout << j << " ";
        j += 2; 
    } while (j <= 20);

    cout<<"\n";
    
    
    
    return 0;
}