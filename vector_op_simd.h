#ifndef VECTOR_OP_SIMD_H
#define VECTOR_OP_SIMD_H
#include <immintrin.h> // Para usar intrínsecos de AVX2
#include <vector>
// Función para sumar dos vectores de 8 floats usando AVX2
std::vector<float> vector_add_simd(const std::vector<float>& a, const std::vector<float>& b);
#endif 