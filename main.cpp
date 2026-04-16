#include <iostream>
#include <iomanip>

const int FILAS = 3;
const int COLUMNAS = 3;

/*
Función 1
Recibe como parámetros una matriz, y la posición de una casilla de esta, mediante dos indices, como variables enteras.
Imprime por pantalla la matriz.
*/
void imprimirTablero( char tableroJuego[ FILAS ][ COLUMNAS ], int FILAS, int COLUMNAS );

/*
Función 2
Recibe como parámetros una matriz, su tamaño maximo de filas y columnas, así como la posición de una casilla de esta,
mediante dos indices, como variables enteras.
Cambia el valor (por el puesto) de las casilla que se recibio como parámetro.
*/
void cambiarCasilla( char tableroJuego[ FILAS ][ COLUMNAS ], int FILAS, int COLUMNAS, int filaTablero, int columnaTablero );

/*
Función 3
Recibe como parámetros una matriz, su tamaño maximo de filas y columnas, así como la posición de una casilla de esta,
mediante dos indices, como variables enteras.
Cambia el valor (por el opuesto) de las casillas adyacentes de la casilla que se recibio como parámetro.
*/
void cambiarCasillasAdyacentes( char tableroJuego[ FILAS ][ COLUMNAS ], int FILAS, int COLUMNAS, int filaTablero, int columnaTablero );

/*
Función 4
Recibe como parámetros una matriz, su tamaño maximo de filas y columnas, así como la posición de una casilla de esta,
mediante dos indices, como variables enteras.
Comprueba si todas las casillas de la matriz tienen el mismo valor para dar por terminado el juego.
*/
bool comprobadorJuegoFinalizado( char tableroJuego[ FILAS ][ COLUMNAS ], int FILAS, int COLUMNAS );

int main()
{
    std::cout << "-----------------------------------------------------------------------------------------------------------------------" << std::endl;
    std::cout << std::setw(64) << "3x3 Grid Toggle Puzzle" << std::endl;
    std::cout << "-----------------------------------------------------------------------------------------------------------------------" << std::endl;

    //Declaración de variables
    char juegoTablero[ FILAS ][ COLUMNAS ] = {{'x','o','x'},{'o','o','o'},{'x','o','x'}};
    int tableroFila, tableroColumna;
    bool juegoFinalizado = false;

    std::cout << std::endl;

    while( juegoFinalizado == false )
    {
        imprimirTablero( juegoTablero, FILAS, COLUMNAS );

        std::cout << std::endl;

        //Ingreso de datos
        std::cout << "Digite la fila de la casilla: ";
        std::cin >> tableroFila;
        std::cout << "Digite la columna de la casilla: ";
        std::cin >> tableroColumna;

        cambiarCasillasAdyacentes( juegoTablero, FILAS, COLUMNAS, tableroFila, tableroColumna );

        juegoFinalizado = comprobadorJuegoFinalizado( juegoTablero, FILAS, COLUMNAS );

        std::cout << std::endl;
    }

    imprimirTablero( juegoTablero, FILAS, COLUMNAS );

    std::cout << std::endl << "Fin del juego" << std::endl;

    return 0;
}

//Función 1
void imprimirTablero( char tableroJuego[ FILAS ][ COLUMNAS ], int FILAS, int COLUMNAS )
{
    for( int i=0; i<FILAS; i++ )
    {
        for( int j=0; j<COLUMNAS; j++ )
        {
            std::cout << tableroJuego[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

//Función 2
void cambiarCasilla( char tableroJuego[ FILAS ][ COLUMNAS ], int FILAS, int COLUMNAS, int filaTablero, int columnaTablero )
{
    if( tableroJuego[ filaTablero-1 ][ columnaTablero-1 ] == 'x' )
    {
        tableroJuego[ filaTablero-1][ columnaTablero-1 ] = 'o';
    }
    else if ( tableroJuego[ filaTablero-1 ][ columnaTablero-1 ] == 'o' )
    {
        tableroJuego[ filaTablero-1 ][ columnaTablero-1 ] = 'x';
    }
}

//Función 3
void cambiarCasillasAdyacentes( char tableroJuego[ FILAS ][ COLUMNAS ], int FILAS, int COLUMNAS, int filaTablero, int columnaTablero )
{
    int contadorFilas = 0;
    int contadorColumnas = 0;

    for( int k = filaTablero - 1; k <= filaTablero + 1; k++ )
    {
        contadorFilas++;

        for( int L = columnaTablero-1; L <= columnaTablero + 1; L++)
        {
            contadorColumnas++;
            if( ( k != -1 ) && ( L != -1 ) )
            {
                if( contadorFilas == 1 && contadorColumnas == 2 )
                {
                    cambiarCasilla( tableroJuego, FILAS, COLUMNAS, k, L );
                    continue;
                }
                if( contadorFilas == 2 && contadorColumnas == 1 )
                {
                    cambiarCasilla( tableroJuego, FILAS, COLUMNAS, k, L );
                    continue;
                }
                if( contadorFilas == 2 && contadorColumnas == 2 )
                {
                    cambiarCasilla( tableroJuego, FILAS, COLUMNAS, k, L );
                    continue;
                }
                if( contadorFilas == 2 && contadorColumnas == 3 )
                {
                    cambiarCasilla( tableroJuego, FILAS, COLUMNAS, k, L );
                    continue;
                }
                if( contadorFilas == 3 && contadorColumnas == 2 )
                {
                    cambiarCasilla( tableroJuego, FILAS, COLUMNAS, k, L );
                    continue;
                }
            }
        }
        contadorColumnas = 0;
    }
}

//Función 4
bool comprobadorJuegoFinalizado( char tableroJuego[ FILAS ][ COLUMNAS ], int FILAS, int COLUMNAS )
{
    int contadorO = 0;
    int contadorX = 0;

    for( int i=0; i<FILAS; i++ )
    {
        for( int j=0; j<COLUMNAS; j++ )
        {
            if( tableroJuego[i][j] == 'o')
            {
                contadorO++;
            }
            else if( tableroJuego[i][j] == 'x')
            {
                contadorX++;
            }
        }
    }

    if( contadorO == 9 || contadorX == 9 )
    {
        return true;
    }
    else if( !(contadorO == 9 || contadorX == 9) )
    {
        return false;
    }
}