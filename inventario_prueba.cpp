#include <iostream>
#include <string>

struct Objeto {
    int id;
    std::string nombre;
    std::string categoria;
    int cantidad;
};

const int slots_maximos = 3;
Objeto objetos_globales[slots_maximos] = {
    {0, "Objeto Vacio", "N/A", 0},
    {1, "Monedas", "Consumible", 0},
    {2, "Carne de Dragon Ahumado", "Consumible", 0},
};

struct InventorySlot {
    int id_objeto;
};

void imprimir_objeto(const InventorySlot& ticket);


int main()
{
    int cantidad_max_objetos = 64;
    InventorySlot slot1;
    slot1.id_objeto = 2;

    imprimir_objeto(slot1);

    objetos_globales[slot1.id_objeto].cantidad = 30;

    imprimir_objeto(slot1);

    objetos_globales[slot1.id_objeto].cantidad = 70;

    if ( objetos_globales[slot1.id_objeto].cantidad > cantidad_max_objetos) {
        std::cout << "LIMITE DE: " << objetos_globales[slot1.id_objeto].nombre << " ALCANZADO" << "\n";
    }
    return 0;
}

void imprimir_objeto(const InventorySlot& ticket) {
    int id_ticket = ticket.id_objeto;

    std::cout << id_ticket << std::endl;
    std::cout << "Objeto seleccionado: " << objetos_globales[id_ticket].nombre << "\n";
    std::cout << "Categoria: " << objetos_globales[id_ticket].categoria << "\n";
    std::cout << "Cantidad: " << objetos_globales[id_ticket].cantidad << "\n\n";
}



#include <iostream>
#include <string>

struct Objeto //CADA OBJETO
{
    int id;
    std::string nombre;
    std::string categoria;
};

const int objetos = 3; // CANTIDAD DE OBJETOS EXISTENTES EN EL JUEGO
Objeto universo_de_objetos[objetos] =
{
    {0, "Objeto Nulo", "N/A"},
    {1, "Monedas", "Consumible"},
    {2, "Carnde de Dragon Ahumado", "Consumible"}
};


struct Casilla_del_objeto //CADA CASILLA DEL INVENTARIO --> Es el tickect de busqueda
{
    int id;
    int cantidad = 1;
};


struct Inventario //ES EL INVENTARIO COMPLETO
{
    Casilla_del_objeto* lista_de_casilla; //Aqui 'lista_de_casilla' tiene acceso por un * a 'Casilla_del objeto' y a su contenido
    int total_de_casillas;
};


void imprimir_objeto(const Inventario& inventario);
void agregarObjeto(Inventario& el_inventario, int &id_objeto, int &cantidad, int &opcion);


int main()
{
    //VARIABLES DECORATIVAS
    std::string x = "===============================================\n";

    //VARIABLES
    int opcion = 0;


    //CREACION DEL INVENTARIO
    Inventario el_inventario;
    el_inventario.total_de_casillas = 3; //Oye jarvis (memoria), ten tu valor para el tipo de dato que guardaras.
    el_inventario.lista_de_casilla = new Casilla_del_objeto[el_inventario.total_de_casillas]; //Oye jarvis (memeoria), guardame una pedacito de memoria de este tipo de dato: 'el_inventario'


    el_inventario.lista_de_casilla[1].id = 1;
    imprimir_objeto(el_inventario);

    do
    {
        std::cout << x << "       Seleccione su operacion\n" << x <<
            "1. Monedas\n" <<
            "2. Carne de Dragon Ahumado\n";
        std::cin >> opcion;

        switch (opcion)
        {
            case 1:
                agregarObjeto;
                break;
            case 2:
                agregarObjeto;
                break;
            default:
                std::cout << "ERROR. Opcion Invalida";
                break;
        }

    } while (opcion != 6);


    delete [] el_inventario.lista_de_casilla;

    return 0;
}



void imprimir_objeto(Inventario& el_inventario) {
    int id_objeto = el_inventario.lista_de_casilla[1].id;

    for (int i = 0; i < el_inventario.total_de_casillas; i++)
    {
        int id_en_casila = el_inventario.lista_de_casilla[i].id;
        if (id_en_casila == id_objeto)
        {
            std::cout << id_objeto << std::endl;
            std::cout << "Objeto seleccionado: " << universo_de_objetos[id_objeto].nombre << "\n";
            std::cout << "Categoria: " << universo_de_objetos[id_objeto].categoria << "\n";
            std::cout << "Cantidad: " << el_inventario.lista_de_casilla->cantidad << "\n\n";
            break;
        }
    }
}

void agregarObjeto(Inventario& el_inventario, int &id_objeto, int &cantidad, int &opcion)
    {
    id_objeto = opcion;
    std::cout << "INGRESE LA CANTIDAD A REGISTRAR: \n";
    std::cin >> cantidad;

        for (int i = 0; i < el_inventario.total_de_casillas; i++)
        {
            if (el_inventario.lista_de_casilla[i].id == id_objeto)
            {
                el_inventario.lista_de_casilla[i].cantidad += cantidad;
                std::cout << "Se acumularon " << cantidad << " unidades en la casilla " << i << "\n";
                return;
            }
        }
    }


