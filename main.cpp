#include <iostream>
#include <stack>
#include <string>
#include <cstdlib> 

int main() {
    std::stack<std::string> pila_youtube;
    std::string url_usuario;
    int opcion;

    do {
        std::cout << "\n=======================================" << std::endl;
        std::cout << "    YOUTUBE MP3 DOWNLOADER (ARAS)    " << std::endl;
        std::cout << "=======================================" << std::endl;
        std::cout << "1. Agregar enlace de YouTube a la pila" << std::endl;
        std::cout << "2. Descargar ultimo video (Tope en Linux)" << std::endl;
        std::cout << "3. Ver cuantos videos hay en espera" << std::endl;
        std::cout << "4. Salir" << std::endl;
        std::cout << "---------------------------------------" << std::endl;
        std::cout << "Elige una opcion: ";
        std::cin >> opcion;

        switch (opcion) {
            case 1:
                std::cout << "\nPega el enlace de YouTube: ";
                std::cin >> url_usuario;
                pila_youtube.push(url_usuario);
                std::cout << "--> [OK] Enlace guardado en la pila." << std::endl;
                break;

            case 2:
                if (pila_youtube.empty()) {
                    std::cout << "\n[!] La pila esta vacia." << std::endl;
                } else {
                    std::string url_actual = pila_youtube.top();

                    std::cout << "\n[Docker Linux] Descargando y convirtiendo..." << std::endl;
                    
                    // CAMBIO AQUÍ: Ya no lleva el ".exe" porque correrá en Linux de forma global
                    std::string comando = "yt-dlp -x --audio-format mp3 \"" + url_actual + "\"";

                    int resultado = system(comando.c_str());

                    if (resultado == 0) {
                        std::cout << "\n--> [EXITO] ¡Descargado en el contenedor!" << std::endl;
                        pila_youtube.pop(); 
                    } else {
                        std::cout << "\n[ERROR] Algo fallo en el entorno de Linux." << std::endl;
                    }
                }
                break;

            case 3:
                std::cout << "\nVideos pendientes: " << pila_youtube.size() << std::endl;
                break;

            case 4:
                std::cout << "\nSaliendo..." << std::endl;
                break;

            default:
                std::cout << "\n[!] Opcion no valida." << std::endl;
        }

    } while (opcion != 4);

    return 0;
}