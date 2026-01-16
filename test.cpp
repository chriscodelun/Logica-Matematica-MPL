#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// Función auxiliar para imprimir 'V' o 'F' en lugar de 1 o 0
string toVF(bool val) {
    return val ? "V" : "F";
}

int main() {
    // Definimos las variables booleanas
    // Iteramos de 1 (Verdadero) a 0 (Falso) para coincidir con el orden estándar de las tablas manuales
    
    cout << "===========================================================" << endl;
    cout << " ACTIVIDAD 4: VERIFICACION DE PROPOSICIONES LOGICAS (C++)" << endl;
    cout << "===========================================================" << endl;
    
    // ---------------------------------------------------------
    // ENUNCIADO 1: Si el sistema recibe entrada valida (p), entonces procesa (q) y genera respuesta (r)
    // Formula: p -> (q AND r)
    // Equivalencia en C++: !p || (q && r)
    // ---------------------------------------------------------
    cout << "\nTabla 1: p -> (q AND r)" << endl;
    cout << "---------------------------------------" << endl;
    cout << " p | q | r | (q AND r) | Resultado" << endl;
    cout << "---------------------------------------" << endl;

    for (int p = 1; p >= 0; p--) {
        for (int q = 1; q >= 0; q--) {
            for (int r = 1; r >= 0; r--) {
                bool q_and_r = (q && r);
                // La implicacion (p -> X) es equivalente a (!p || X)
                bool resultado = (!p || q_and_r); 
                
                cout << " " << toVF(p) << " | " << toVF(q) << " | " << toVF(r) << " |     " 
                     << toVF(q_and_r) << "     |     " << toVF(resultado) << endl;
            }
        }
    }

    // ---------------------------------------------------------
    // ENUNCIADO 2: El programa no compila (p) o archivo incompleto (q)
    // Formula: NOT p OR q
    // Equivalencia en C++: !p || q
    // Nota: 'r' no participa aqui, solo iteramos p y q
    // ---------------------------------------------------------
    cout << "\n\nTabla 2: NOT p OR q" << endl;
    cout << "--------------------------------" << endl;
    cout << " p | q | NOT p | Resultado" << endl;
    cout << "--------------------------------" << endl;

    for (int p = 1; p >= 0; p--) {
        for (int q = 1; q >= 0; q--) {
            bool not_p = !p;
            bool resultado = (not_p || q);
            
            cout << " " << toVF(p) << " | " << toVF(q) << " |   " << toVF(not_p) << "   |     " << toVF(resultado) << endl;
        }
    }

    // ---------------------------------------------------------
    // ENUNCIADO 3: Admin (p) si y solo si modifica (q) y elimina (r)
    // Formula: p <-> (q AND r)
    // Equivalencia en C++: p == (q && r)
    // ---------------------------------------------------------
    cout << "\n\nTabla 3: p <-> (q AND r)" << endl;
    cout << "---------------------------------------" << endl;
    cout << " p | q | r | (q AND r) | Resultado" << endl;
    cout << "---------------------------------------" << endl;

    for (int p = 1; p >= 0; p--) {
        for (int q = 1; q >= 0; q--) {
            for (int r = 1; r >= 0; r--) {
                bool q_and_r = (q && r);
                // El bicondicional es una igualdad estricta (==)
                bool resultado = (p == q_and_r);
                
                cout << " " << toVF(p) << " | " << toVF(q) << " | " << toVF(r) << " |     " 
                     << toVF(q_and_r) << "     |     " << toVF(resultado) << endl;
            }
        }
    }

    cout << "\n===========================================================" << endl;
    cout << " Fin de la verificacion." << endl;

    return 0;
}