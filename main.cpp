#include "vector_op_simd.h"
#include <fmt/core.h>
#include <vector>
#include "vector_op_openmp.h"
int main(){
    std::vector<float> a = {1.0f, 2.0f, 3.0f, 4.0f, 5.0f, 6.0f, 7.0f, 8.0f, 9.0f, 10.0f};
    std::vector<float> b = {2.0f, 2.0f, 2.0f, 2.0f, 2.0f, 2.0f, 2.0f, 2.0f, 2.0f, 3.0f};
    std::vector<float> result = vector_add_simd(a, b);
    fmt::println("Resultado de la multiplicación vectorial:");
    for (size_t i = 0; i < result.size(); ++i) {
        fmt::println("result_simd[{}] = {}", i, result[i]);
    }

    std::vector<float> result_openmp = vector_add_openmp(a, b);
    fmt::println("Resultado de la multiplicación vectorial con OpenMP:");
    for (size_t i = 0; i < result_openmp.size(); ++i) {
        fmt::println("result_openmp[{}] = {}", i, result_openmp[i]);
    }


    return 0;
}