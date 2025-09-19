#include<iostream>
#include<algorithm>
#include<iomanip>
#include <string>
using namespace std;
//primer ejercicio: hallar la mediana de un array
int main () {
    //paso 1: declarar las variables tamaño para que el usuario pueda decidir que tan grande sera el arreglo
    int sizes;
    cout<<"tamaño deseado para el arreglo "<<endl;
    cin>>sizes;
    int array[sizes];
    //paso2: hacer un bucle for para llenar todos los datos del tamaño que el usuario pidio
    for(int i=0;i<sizes; i++){
        cout<<"ingresar elemento: "<<endl;
        cin>>array[i];

    }
    //paso 3:mostrar todos los elementos
    cout<<"todos los elementos ingresados"<<endl;

    for(int i=0;i<sizes;i++){
        cout<<array[i]<<" "<<"\n";
    }
    //paso 4: ordenamos el array de menor a mayor utilizando el metodo burbuja
    for(int i=0;i<sizes-1;i++){
    for(int j=0;j<sizes-i-1;j++){
        if(array[j]>array[j+1]){
            //interdamciabar elementos
            int temp = array[j];
            array[j]=array[j+1];
            array[j+1]=temp;
        }
    }
}  //mostramos el array ordenado
    cout<<"el array ordenado: \n";
  for(int i=0;i<sizes;i++){
        cout<<array[i]<<" ";
    }  
    
    //paso5 hallar la mediana
    cout<<"la mediana es: "<<endl;

    if(sizes%2 !=0){ //aqui se evalua cuando es impar, el numero del centro es la mediana
        cout<<array[sizes/2];
    } else{ // aqui se evalua cuand es impar, se suman los numeros de medio y esa es la mediana
            // se merma menos uno porque el programa intuye que elemento aescoger esta al lado
        cout<<array[sizes/2]+ array[(sizes/2)-1];
    }
cout<<"\n\n";

cout<<"matrix transpuesta \n";
int matrix [3][3]= {
    {3,6,9},
    {12,15,18},
    {21,24,27}    
};
    cout<<" matrix actual"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<"\n";
    }//con tan solo invertir los contadores de los ciclos basta para ser un a matrix trnaspuesta
     cout<<" matrix transpuesta"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<matrix[j][i]<<" ";
        }
        cout<<"\n";
    }
    cout<<"\n\n";
    //paso 1 declarar las variables int y string porque queremos buscarlo solo por el nombre
    cout<<"un sistema de almacenamiento simple de una tienda de electrdomesticos \n";
    int cantidadProducto=8;
    string buscarProducto;
    bool encontrar = false;
    //paso 2 inserta el valor relacionado con todos para se
    string nombre[cantidadProducto]={
        "estufa", "televisor","computador", "portatil","lavadora", "telefono","rasuradora","nevera"
    };
    int precio[cantidadProducto]={500000,1000000,1300000,1500000,300000,340000,60000,800000};
    int stock[cantidadProducto]={6,7,18,5,12,23,20,19};

    cout<<"ingrese el producto a buscar";
    cin>> buscarProducto;

    for(int i=0; i<cantidadProducto; i++){
        if(nombre[i]==buscarProducto){
            cout << "\nProducto encontrado:" << endl;
            cout << "Nombre del producto es: " << nombre[i] << endl;
            cout << "el stock que hay en la tienda es : " << stock[i] << " unidades"<< endl;
            cout << " su Precio es: " << precio[i] << endl;
            encontrar=true;
            break;

        }
    }
     if (!encontrar) {
        cout << "Producto no encontrado en el inventario." << endl;
    }
cout<<"ordenamiento por seleccion acendente y decendente\n";
//para implementar orden por seleccion daremos pie otra vez al metodo burbuja
int orden[8]={14,23,34,1,5,6,25,29};
    for(int i=0; i<8; i++){
        cout<<orden[i]<<" "<<endl;
        int indice = i;
        for(int j=i+1;j<8; j++){
            if(orden[j]<orden[indice]){
                indice=j;
            }
        }
        int x =orden[i];
        orden[i]= orden[indice];
        orden[indice]= x;

    }
    cout<<"ordenamiento acendente \n";
    for(int i=0; i<8;i++){
        cout<<orden[i]<<" ";
    }
    cout<<"\n forma decentente \n";
    for(int i=7;i>=0;i--){
        cout<<orden[i]<<" ";
    }
   cout<<"\n\n";

   const int duplicados = 10; 
    int lista[duplicados] = {1, 2, 3, 4, 2, 5, 3, 6, 7, 1};

    cout << "Elementos duplicados: ";

    for (int i = 0; i < duplicados; i++) {
        bool yaMostrado = false;

        for (int j = 0; j < i; j++) {
            if (lista[i] == lista[j]) {
                yaMostrado = true;
                break;
            }
        }
        if (!yaMostrado) {
            for (int k = i + 1; k < duplicados; k++) {
                if (lista[i] == lista[k]) {
                    cout << lista[i] << " ";
                    break;
                }
            }
        }
    }

    cout << endl;
 return 0;
}
