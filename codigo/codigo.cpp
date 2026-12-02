#include <iostream>

using namespace std;

int EncontrarMaximo(int datos[], int n)
{
   
    if (n == 1)
        return datos[0];

    int mayorAnterior = EncontrarMaximo(datos, n - 1);

    if (datos[n - 1] > mayorAnterior)
        return datos[n - 1];

    return mayorAnterior;
}

int main()
{
    int datos[] = {15, 8, 32, 21, 45, 12};
    int n = sizeof(datos) / sizeof(datos[0]);

    cout << "Maximo: " << EncontrarMaximo(datos, n) << endl;
    return 0;
}
