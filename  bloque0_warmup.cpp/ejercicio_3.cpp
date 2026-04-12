void aplicarIVA(double& precio, double iva) {
precio *= (1 + iva);
}
int main() {
double precio = 100.00;
aplicarIVA(precio, 0.12);
// aqui, precio vale: ?
}
//A) precio sigue valiendo 100.00 — la funcion trabaja con una copia.
