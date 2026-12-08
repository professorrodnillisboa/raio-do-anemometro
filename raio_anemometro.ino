// Cálculo do raio do anemômetro a partir do RPM
const float PI = 3.14159;

float calcularRaio(float velocidade_ms, float rpm) {
    // Velocidade angular (rad/s)
    float omega = (rpm * 2 * PI) / 60.0;

    // v = omega * r → r = v / omega
    return velocidade_ms / omega;
}

void setup() {
    Serial.begin(9600);
    float raio = calcularRaio(3.5, 120); // 3.5 m/s, 120 RPM
    Serial.print("Raio calculado: ");
    Serial.println(raio);
}
