/*
Practica 2 de materia de programacion orientada  a objetos
Gael Martinez Rios
*/

#include <iostream>
#include <string>

using namespace std;

class Persona{
    protected:
    string 
    codigo, 
    nombre, 
    email, 
    direccion, 
    telefono;
    
    public:
    void capturar();
    void mostrar();
    bool buscar(string valorBuscado);
};

void Persona::capturar(){
     cout<<"\nNombre: ";
    cin.ignore();
    getline(cin, nombre);
    
    cout<<"\nCodigo: ";
    cin>>codigo;
    
    cout<<"\nCorreo electronico: ";
    cin>>email;
    
    cout<<"\nDireccion:";
    cin>>direccion;
    
    cout<<"\nTelefono:";
    cin>>telefono;
}

void Persona::mostrar(){
    cout<<"\n Nombre: "<< nombre <<"\n Codigo: " <<codigo<<"\n Correo electronico: "<<email <<"\n Direccion: "<<direccion <<"\n Telefono:" <<telefono, cout<<"\n\n";
}

//////////////////////////////////////////////////////////////////////////////////////////
class estudiante : public Persona
{
    private:
    string promedio,
    creditos,
    carrera,
    status;

    public:
    void capturar();
    void mostrar();
    bool buscar(string valorBuscado);
};

void estudiante::capturar(){
    Persona::capturar();
    cout<<"\nPromedio:";
    cin.ignore();
    getline(cin, promedio);

    cout<<"\nCreditos:";
    cin>>creditos;

    cout<<"\nCarrera:";
    cin>>carrera;

    cout<<"\nStatus:";
    cin>>status;

}
void estudiante::mostrar(){
    Persona::mostrar();
    cout<<"\n Promedio:"<<promedio <<"\n Creditos:"<<creditos <<"\n Carrera:"<<carrera<<"\n Status:"<<status, cout<<"\n\n";
}

bool estudiante::buscar(string valorBuscado)
    {
        if(valorBuscado==codigo)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
////////////////////////////////////////////////////////////////////////////////////////
class profesor : public Persona

{
    private:
    string fechaIn,
    Tipo,
    Horas;

    public:
    void capturar();
    void mostrar();
    bool buscar(string valorBuscado);

};

void profesor::capturar(){
    Persona::capturar();
    cout<<"\nFecha de ingreso:";
    cin.ignore();
    getline(cin, fechaIn);

    cout<<"\nTipo:";
    cin>>Tipo;

    cout<<"\nHoras semana:";
    cin>>Horas;

}
void profesor::mostrar(){
    Persona::mostrar();
    cout<<"\nFecha de ingreso: "<< fechaIn <<"\nTipo: " <<Tipo <<"\nHora semana: " <<Horas;
}

bool profesor::buscar(string valorBuscado)
    {
        if(valorBuscado==codigo)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
//////////////////////////////////////////////////////////////////////////

int main()

{
    int tamEstu = 10;
    int tamProfe = 10;

    estudiante* estudiantes = new estudiante[tamEstu];
    profesor* profesores = new profesor[tamProfe];

    string nombreBuscado;
    bool band=false;
    int contEstu=0, contProfe=0, i;
    int opcion;
    do {
        cout <<"\n \n1.- Capturar Estudiante\n2.- Capturar Profesor\n3.- Mostrar Estudiante\n4.- Mostrar Profesor\n5.- Buscar Estudiante\n6.- Buscar Profesor\n7.- Eliminar Estudiante\n8.- Eliminar Profesor\n9.- Salir\n";
        cin >> (opcion);
        switch (opcion)
{
    ////////////////////
case 1:
    if(contEstu == tamEstu)
    {
        cout << "\nEl arreglo de estudiantes esta lleno.";
        cout << "\nIngrese nuevo tamanio: ";

        int nuevoTam;
        cin >> nuevoTam;

        if(nuevoTam > tamEstu)
        {
            estudiante* temp = new estudiante[nuevoTam];

            for(i = 0; i < tamEstu; i++)
            {
                temp[i] = estudiantes[i];
            }

            delete[] estudiantes;
            estudiantes = temp;
            tamEstu = nuevoTam;

            cout << "\nArreglo redimensionado correctamente.\n";
        }
        else
        {
            cout << "\nEl nuevo tamanio debe ser mayor.\n";
        }
    }

    estudiantes[contEstu].capturar();
    contEstu++;
break;
    ////////////////////
   case 2:
    if(contProfe == tamProfe)
    {
        cout << "\nEl arreglo de profesores esta lleno.";
        cout << "\nIngrese nuevo tamanio: ";

        int nuevoTam;
        cin >> nuevoTam;

        if(nuevoTam > tamProfe)
        {
            profesor* temp = new profesor[nuevoTam];

            for(i = 0; i < tamProfe; i++)
            {
                temp[i] = profesores[i];
            }

            delete[] profesores;
            profesores = temp;
            tamProfe = nuevoTam;

            cout << "\nArreglo redimensionado correctamente.\n";
        }
        else
        {
            cout << "\nEl nuevo tamanio debe ser mayor.\n";
        }
    }

    profesores[contProfe].capturar();
    contProfe++;
break;
    ////////////////////
    case 3:
    if (contEstu==0)
    {
        cout<<"\nNo se han capturado datos";
    }
    else
    {
        for (i = 0; i < contEstu; i++)
        {
            estudiantes[i].mostrar();
        }       
    }
    break;
    ///////////////////
    case 4:
    if (contProfe==0)
    {
        cout<<"\nNo se han capturado datos";
    }else
    {
        for (i = 0; i < contProfe; i++)
        {
            profesores[i].mostrar();
        }
        
    }
    break;
    //////////////////////
    case 5:
         if(contEstu==0)
           {                    
            cout<<"\nNo existen registros en el arreglo";
            }
            else
            {
            cout<<"\nIntroduce el codigo de estudiante a buscar: ";
            cin.ignore();
            getline(cin,nombreBuscado);
                band=false;
                for(i=0;i<contEstu && band==false; i++)
                    {
                        if(estudiantes[i].buscar(nombreBuscado))
                        {
                            estudiantes[i].mostrar();
                            band = true;
                        }
                    }
                if(band==false)
                {
                cout<<"\nNo existe registro";
                }
            }

    break;
    ///////////////////////
    case 6:
            if(contProfe==0)
           {                    
            cout<<"\nNo existen registros en el arreglo";
            }
            else
            {
            cout<<"\nIntroduce el codigo del Profesor a buscar: ";
            cin.ignore();
            getline(cin,nombreBuscado);
                band=false;
                for(i=0;i<contProfe && band==false; i++)
                    {
                        if(profesores[i].buscar(nombreBuscado))
                        {
                            profesores[i].mostrar();
                            band = true;
                        }
                    }
                if(band==false)
                {
                cout<<"\nNo existe registro";
                }
            }  

    break;
    /////////////////////////
   case 7:
{
    if(contEstu == 0)
    {
        cout << "\nNo existen registros para eliminar";
    }
    else
    {
        cout << "\nIntroduce el codigo del estudiante a eliminar: ";
        cin.ignore();
        getline(cin, nombreBuscado);

        band = false;

        for(i = 0; i < contEstu && band == false; i++)
        {
            if(estudiantes[i].buscar(nombreBuscado))
            {
                cout << "\nRegistro encontrado:";
                estudiantes[i].mostrar();

                cout << "\nDeseas eliminarlo? (1=Si / 2=No): ";
                int resp;
                cin >> resp;

                if(resp == 1)
                {
                    // mover el último al lugar del eliminado
                    estudiantes[i] = estudiantes[contEstu - 1];
                    contEstu--;
                    cout << "\nRegistro eliminado correctamente";
                }
                else
                {
                    cout << "\nRegistro no eliminado";
                }

                band = true;
            }
        }

        if(band == false)
        {
            cout << "\nNo se encontro el registro";
        }
    }
}
break;
///////////////////////////////////
   case 8:
{
    if(contProfe == 0)
    {
        cout << "\nNo existen registros para eliminar";
    }
    else
    {
        cout << "\nIntroduce el codigo del profesor a eliminar: ";
        cin.ignore();
        getline(cin, nombreBuscado);

        band = false;

        for(i = 0; i < contProfe && band == false; i++)
        {
            if(profesores[i].buscar(nombreBuscado))
            {
                cout << "\nRegistro encontrado:";
                profesores[i].mostrar();

                cout << "\nDeseas eliminarlo? (1=Si \n 2=No): ";
                int resp;
                cin >> resp;

                if(resp == 1)
                {
                    profesores[i] = profesores[contProfe - 1];
                    contProfe--;
                    cout << "\nRegistro eliminado correctamente";
                }
                else
                {
                    cout << "\nRegistro no eliminado";
                }

                band = true;
            }
        }

        if(band == false)
        {
            cout << "\nNo se encontro el registro";
        }
    }
}
break;
  

default:
    break;
    ////////////////////////////////////
}
    }while (opcion !=9);
}
