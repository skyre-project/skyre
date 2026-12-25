// name: std::vector<0x88>::emplace_back  // src: GUESS (confidence: high) (capacity check for a 136-byte-element vector; grows via std::vector<>::_Emplace_reallocate or throws length_error)
// sub_1413a0750: capacity check for a 136-byte-element vector; grows via sub_1413a0330 or throws length_error.
#include <intrin.h>

extern "C" void* std_vector_0x88_Emplace_reallocate_a0330(long long* a1, unsigned long long a2);  // 1413a0330
extern "C" __declspec(noreturn) void std_vector_Xlen_a0420();

extern "C" void* sub_1413a0750(long long* a1, unsigned long long a2) {
    long long lo;
    long long v2 = a1[2] - a1[0];
    long long hi = _mul128(v2, 0x7878787878787879LL, &lo);
    hi >>= 6;
    unsigned long long sgn = (unsigned long long)hi >> 63;
    long long q = hi + (long long)sgn;
    if (a2 > (unsigned long long)q) {
        if (a2 > 0x1E1E1E1E1E1E1E1ULL)
            std_vector_Xlen_a0420();
        return std_vector_0x88_Emplace_reallocate_a0330(a1, a2);
    }
    return (void*)sgn;
}
