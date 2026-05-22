#include "vector_op_simd.h"
std::vector<float> vector_add_simd(const std::vector<float>& a, const std::vector<float>& b) {
    std::vector<float> result(a.size());
    size_t size = a.size();
    int i=0;
    for (; i+7 < size; i += 8) {
        // Carga 8 floats de cada vector en registros AVX
        __m256 vec_a = _mm256_loadu_ps(&a[i]);
        __m256 vec_b = _mm256_loadu_ps(&b[i]);
        // Multiplica los vectores
        __m256 vec_result = _mm256_mul_ps(vec_a, vec_b);
        // Almacena el resultado de vuelta en el vector resultante
        _mm256_storeu_ps(&result[i], vec_result);
    }
    // Maneja el caso de elementos restantes si el tamaño no es múltiplo de 8   
    for (; i < size; ++i) {
        result[i] = a[i] * b[i];
    }
    return result;
}