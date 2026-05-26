#include <iostream>

class Botella {
    public:
    void llenar (float porcentaje) {
        capActual = capacidad * porcentaje / 100;
    }

    void trago () {
        capActual -= 50;
    }

private:
    float capacidad = 1000;
    float capActual = 0;
    std::string marca = "Pepsi";
    bool estaTapada = false;
    std::string sabor = "Pepsi";

};

class Humano
{
public:
    // Constructor por defecto
    Humano () {
        nombre = "";
        edad = 0;
        altura = 0;
        peso = 0;
    }

    Humano (std::string nombre, int edad, int altura, int peso ) {
        this ->nombre = nombre;
        this ->edad = edad;
        this ->altura = altura;
        this -> peso = peso;
    }

    void saludar () {
        std::cout << "Hola Observador, soy " << nombre << " un gusto en conocerte :).";
    }

private:
    std::string nombre = "Fulano";
    float edad = 20;
    std::string nacimiento = "1 de Junio del 2006";
    int peso = 60;
    float altura = 1.79;
};


class Pokemon
{
public:
    std::string nombre;
    std:: string especie;
    std::string tipo;
    int nivel;
    std::string genero;
    std::string animo;

    Pokemon ()
    {
        nombre = "";
        especie = "";
        tipo = "";
        nivel = 0;
        genero = "";
        animo = "";
    }

    Pokemon (std::string nombre, std::string especie, std::string tipo, int nivel, std::string genero, std::string animo)
    {
        this -> nombre = nombre;
        this -> especie = especie;
        this -> tipo = tipo;
        this -> nivel = nivel;
        this -> genero = genero;
        this -> animo = animo;
    }

    void estado_animo()
    {
        std::cout << nombre << " se encuentra: " << animo << std::endl;
    }
};

class RPG {
    public:
    std::string nombre;
    std::string especie;
    int hp;
    int defensa;
    int fuerza;
    int agilidad;
    int inteligencia;
    int sabiduria;
    int carisma;

    RPG ()
    {
        nombre = "";
        especie = "";
        hp = 0;
        defensa = 0;
        fuerza = 0;
        agilidad = 0;
        inteligencia = 0;
        sabiduria = 0;
        carisma = 0;
    }

    RPG (std::string nombre, std::string especie, int hp, int defensa, int fuerza, int agilidad,
        int inteligencia, int sabiduria, int carisma)
    {
        this -> nombre = nombre;
        this -> especie = especie;
        this -> hp = hp;
        this -> defensa = defensa;
        this -> fuerza = fuerza;
        this -> agilidad = agilidad;
        this -> inteligencia = inteligencia;
        this -> sabiduria = sabiduria;
        this -> carisma = carisma;
    }

    void hoja_registro()
    {
        std::cout << "\n-- BIENVENDIDO A TIERRAS DE NADIE --\n" <<
            "NOMBRE: " << nombre << "\n" << "ESPECIE: " << especie << "\n" <<
            "VIDA: " << hp << "\n" << "DEFENSA: " << defensa << "\n" <<
            "FUERZA: " << fuerza << "\n" << "AGILIDAD: " << agilidad << "\n" <<
            "INTELIGENCIA: " << inteligencia << "\n" << "SABIDURIA: " << sabiduria << "\n" <<
            "CARISMA: " << carisma << "\n";
    }
};
int main()
{
    //--- HUMANO ---
    //Humano h_1;
    //h_1.saludar();


    // --- POKEMON ---
    //Pokemon Onix;
    //Onix.nombre = "ONIX";
    //Onix.animo = "PIEDROSO :>";
    //Onix.estado_animo();

    //Pokemon Beldum ("BELDUM","BOLA DE HIERRO","ACERO, PSIQUICA", 17, "SIN GENERO","CANSADO");
    //Beldum.estado_animo();


    // --- RPG ---
    //RPG Wizard;
    //Wizard.nombre = "OcusPocus";
    //Wizard.especie = "Wizard";
    //Wizard.hp = 25;
    //Wizard.defensa = 20;
    //Wizard.fuerza = 8;
    //Wizard.agilidad = 5;
    //Wizard.inteligencia = 10;
    //Wizard.sabiduria = 8;
    //Wizard.carisma = 5;
    //Wizard.hoja_registro();

    //RPG Warlock ("Mewer Neigher", "Warlock", 50, 14, 8, -1, 10, 9, 20);
    //Warlock.hoja_registro();

    return 0;
}

//Ya no solo tienes la estructura, sino que tienes objetos que hacen cosas
//independientemente.
// Es como las armas de un videojuego, cada una tiene funsiones
//diferentes y habilidades diferentes.

