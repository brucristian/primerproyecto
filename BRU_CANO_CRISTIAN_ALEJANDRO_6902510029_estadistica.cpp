// Elaborado por: Cristian Bru Codigo: 6902510029

#include<iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>  

using namespace std;

int main(){
    int edades[175];// hago una lista con 175 numeros,declaro y inicio contadores
    
    int n_ninos = 0, n_adolescentes = 0, n_adultos = 0, n_mayores = 0;
    float suma_ninos = 0, suma_adolescentes = 0, suma_adultos = 0, suma_mayores = 0;
    float var_ninos = 0, var_adolescentes = 0, var_adultos = 0, var_mayores = 0;

    srand(time(0));

    for (int i = 0; i < 175; i++) { // hago un bucle con numeros aleatorios, dado por el Srand, con el rango de 1 a 80
        edades[i] = 1 + rand() % 80; 
    }

    for (int i = 0; i < 175; i++) { // hago un bucle donde determino cada cantidad y suma de edades de cada categoria 
        int edad = edades[i];
        cout << "Posicion : " << i << " (Edad: " << edad<<")"<<" categoria:  ";// imprimo  la categoria a la que corresponde cada posicion del arreglo, pongo i que es el numero y utilizo un if para poner la categoria segun la edad que se evalue
        if (edad >= 1 && edad <= 12) {
            suma_ninos += edad;
            n_ninos++;
            cout << "Nino";
        } else if (edad >= 13 && edad <= 17) {
            suma_adolescentes += edad;
            n_adolescentes++;
            cout << "Adoslecentes";
        } else if (edad >= 18 && edad <= 59) {
            suma_adultos += edad;
            n_adultos++;
            cout << "Adultos";
        } else if (edad >60 && edad <= 80) {
            suma_mayores += edad;
            n_mayores++;
            cout << "Adultos mayores";
        }
        cout<<endl;
    }
    // saco el promedio de edad por categoria 
    
    float prom_ninos =  suma_ninos / n_ninos;
    float prom_adolescentes =  suma_adolescentes / n_adolescentes;
    float prom_adultos =  suma_adultos / n_adultos;
    float prom_mayores =  suma_mayores / n_mayores;

    for (int i = 0; i < 175; i++) {
	
	// hago un bucle para la varianza donde se utiliza la expresion dada por el ejercicio, y aqui se la varianza segun la edad y utilizo la forma de potenciar a*a
        int edad = edades[i];

        if (edad >= 1 && edad <= 12)
            var_ninos += (edad - prom_ninos) * (edad - prom_ninos);
        else if (edad >= 13 && edad <= 17)
            var_adolescentes += (edad - prom_adolescentes) * (edad - prom_adolescentes);
        else if (edad >= 18 && edad <= 60)
            var_adultos += (edad - prom_adultos) * (edad - prom_adultos);
        else if (edad > 60 && edad <= 80)
            var_mayores += (edad - prom_mayores) * (edad - prom_mayores);
    }
    var_ninos = var_ninos / (n_ninos - 1);// termino de sacar la varianza segun lo indicado por el ejercicio
    var_adolescentes = var_adolescentes / (n_adolescentes - 1);
    var_adultos = var_adultos / (n_adultos - 1);
    var_mayores = var_mayores / (n_mayores - 1); 
    
    // aqui hago la desviacion sacadole raiz cuadrada a la varianza y muestro en pantalla los siguientes datos:
    //Imprimir el total de niños, adolescentes, adultos, y adultos mayores
    // almacenados en el arreglo
    // Imprimir la media, varianza y desviación estándar por cada categoría
     //almacenados en el arreglo 


    cout << "\n=====================================================\n";
    cout << "|                 RESULTADOS ESTADISTICOS           |\n";
    cout << "=====================================================\n";

    cout << "\n------------------- NINOS --------------------------\n";
    cout << "Cantidad (ninos):            " << n_ninos << endl;   
    cout << "Promedio:                    " << prom_ninos << endl;
    cout << "Varianza:                    " << var_ninos << endl;
    cout << "Desviacion estandar:         " << sqrt(var_ninos) << endl; 

    cout << "\n---------------- ADOLESCENTES ----------------------\n";
    cout << "Cantidad (adolescentes):     " << n_adolescentes << endl;
    cout << "Promedio:                    " << prom_adolescentes << endl;
    cout << "Varianza:                    " << var_adolescentes << endl;
    cout << "Desviacion estandar:         " << sqrt(var_adolescentes) << endl;

    cout << "\n------------------- ADULTOS ------------------------\n";
    cout << "Cantidad (adultos):          " << n_adultos << endl;
    cout << "Promedio:                    " << prom_adultos << endl;
    cout << "Varianza:                    " << var_adultos << endl;
    cout << "Desviacion estandar:         " << sqrt(var_adultos) << endl;

    cout << "\n--------------- ADULTOS MAYORES --------------------\n";
    cout << "Cantidad (adultos mayores):  " << n_mayores << endl;
    cout << "Promedio:                    " << prom_mayores << endl;
    cout << "Varianza:                    " << var_mayores << endl;
    cout << "Desviacion estandar:         " << sqrt(var_mayores) << endl;

    cout << "\n=====================================================\n";
    
    return 0;
}

