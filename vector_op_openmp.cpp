#include "vector_op_openmp.h"
#include <omp.h>
#include <cmath>
//Utilizando OpenMP con secciones paralelas (sin la utilización de FOR-paralelo)
std::vector<float> vector_add_openmp(const std::vector<float>& a, const std::vector<float>& b) {
    std::vector<float> result(a.size());

    #pragma omp parallel
    {
        int thread_count = omp_get_num_threads();
        int thread_id = omp_get_thread_num();

        int delta = std::ceil(a.size() * 1.0 / thread_count);

        int start = thread_id * delta;
        //int end = (thread_id+1) * delta;
        int end = (thread_id + 1) * delta;
        end = std::min(end, (int)a.size());

        if(thread_id == thread_count-1){
            end = a.size();
        }
        for (int i = start; i < end; ++i) {
            result[i] = a[i] * b[i];
        }

    }
    return result;
}