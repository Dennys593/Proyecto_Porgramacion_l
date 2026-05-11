#define MAX 5

extern char nombres[MAX][50];
extern int cantidades[MAX];
extern float tiempos[MAX];
extern int recursos[MAX];
extern int totalProductos;

int menu();

void ingresarProductos();
void mostrarProductos();
void editarProducto();
void eliminarProducto();

void calcularTiempoTotal();
void calcularRecursos();
void verificarProduccion();

float validarFloatConRango(float a, float b);
int validarIntConRango(float a, float b);

void leerCadena(char *cadena, int n);