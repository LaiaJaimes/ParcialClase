#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main() {
    string tipo;
    float monto, tasa = 0;
    int plazo;
    int codeudor;
	float interes; 

     cout << "Tipo de cliente (estudiante, empleado, pensionado, desempleado): ";
    cin >> tipo;

    cout << "Monto solicitado: ";
    cin >> monto;

    cout << "Plazo en meses: ";
    cin >> plazo;

    cout << "Tiene codeudor? (1=Si, 0=No): ";
    cin >> codeudor;

     if (monto <= 0 || plazo <= 0) {
        cout << "Error: monto y plazo deben ser positivos." << endl;
        return 0;
    }

    float limite = 0;
    int plazoMax = 0;

        if (tipo == "estudiante") {
        limite = (codeudor) ? 5000000 : 2000000;
        plazoMax = 36;
        tasa = 0.02;
        }
                else if (tipo == "empleado") {
                limite = (codeudor) ? 10000000 : 5000000;
                plazoMax = 60;
                tasa = 0.015;
        }
                else if (tipo == "pensionado") {
                limite = (codeudor) ? 7000000 : 3000000;
                plazoMax = 48;
                tasa = 0.012;
        }
                else if (tipo == "desempleado") {
                if (!codeudor) {
                cout << "Rechazado: desempleados no pueden solicitar sin codeudor." << endl;
                return 0;
        }
        limite = 2000000;
        plazoMax = 24;
        tasa = 0.025;
        }
        else {
 cout << "Tipo de cliente invalido." << endl;
        return 0;

        }
		
		if(plazo > 36) {
			tasa = 0.015;
			
			}
			
			interes = monto * plazo; 
			
			
	    if (tipo == "empleado" && tipo == "pensionado") && "codeudor" = 1)) {
		tasa = 10;
		

}
         if (monto > limite) {
        cout << "Rechazado: monto excede el limite permitido." << endl;
        return 0;
    }


    if (plazo > plazoMax) {
        cout << "Rechazado: plazo excede el maximo permitido." << endl;
        return 0;
    }



    interes = monto * tasa * plazo;
    float total = monto + interes;



    cout << "\n--- PRESTAMO APROBADO ---" << endl;
    cout << "Monto: " << monto << endl;
    cout << "Plazo: " << plazo << " meses" << endl;
    cout << "Tasa mensual: " << tasa << endl;
    cout << "Interes: " << interes << endl;
    cout << "Total a pagar: " << total << endl;
  return 0;
}