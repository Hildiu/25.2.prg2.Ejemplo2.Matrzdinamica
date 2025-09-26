#include <iostream>
#include <iomanip>
using namespace std;
void imprimirMatriz( int* *pM, int filas, int col);
int  sumarDiagonalP(  int* *pM, int t);
int sumar( int **pMatriz, int t);

int main() {
    int tam;

    srand(time(nullptr));
    do {
        cout << "Tamanio de la matriz cuadrada : ";
        cin >> tam;
    }while(tam<3);
    //--- dimensionamos la matriz
    int* *pMatriz = new  int*[tam];
    for(int f=0; f<tam; f++)
        pMatriz[f] = new int[tam];
    //--- llenamos la matriz con datos aleatorios
    for(int f=0; f<tam; f++)
        for(int c=0; c<tam; c++)
            pMatriz[f][c] = rand() % 500 + 1;
    imprimirMatriz(pMatriz, tam, tam);
    cout << "\n";
    cout << "La suma de los elementos de la diagonal principal es: " << sumarDiagonalP(pMatriz,tam) << "\n";
    cout << "La suma de los elementos que estan por encima de la diagonal principal " << sumar(pMatriz,tam)<< "\n";
    //--- liberamos la memoria
    for(int f=0; f<tam; f++)
        delete [] pMatriz[f];
    delete [] pMatriz;
    pMatriz = nullptr;
    return 0;
}


int sumar( int **pMatriz, int t) {
  int suma=0;
  for(int f=0;  f<t-1; f++)
      for( int c=f+1; c<t; c++)
          suma += pMatriz[f][c];

  return suma;

}


int  sumarDiagonalP(  int* *pM, int t) {
    int suma =0;
    for(int f=0; f<t; f++)
        suma = suma + pM[f][f];
    return suma;
}



void imprimirMatriz( int* *pM, int filas, int col) {
    cout << "\n";
    for(int f=0; f<filas; f++)
    {
        for(int c=0; c<col; c++)
            cout << setw(5) << pM[f][c];
        cout<< "\n";
    }
}