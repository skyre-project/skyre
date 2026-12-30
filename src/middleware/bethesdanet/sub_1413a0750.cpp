// name: std::vector<0x88>::emplace_back  // src: GUESS (confidence: high) (capacity check for a 136-byte-element vector; grows via std::vector<>::_Emplace_reallocate or throws length_error)
// sub_1413a0750: capacity check for a 136-byte-element vector; grows via sub_1413a0330 or throws length_error.
#include <intrin.h>

extern "C" void* std_vector_0x88_Emplace_reallocate_a0330(long long* allocator, unsigned long long a2);  // 1413a0330
extern "C" __declspec(noreturn) void std_vector_Xlen_a0420();

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413a0750(long long* allocator /* src: GUESS (medium) */, unsigned long long requiredCount /* src: GUESS (medium) */) {
    long long lo;
    long long byteSpan = allocator[2] - allocator[0];
    long long hi = _mul128(byteSpan, 0x7878787878787879LL, &lo);
    hi >>= 6;
    unsigned long long sgn = (unsigned long long)hi >> 63;
    long long q = hi + (long long)sgn;
    if (requiredCount > (unsigned long long)q) {
        if (requiredCount > 0x1E1E1E1E1E1E1E1ULL)
            std_vector_Xlen_a0420();
        return std_vector_0x88_Emplace_reallocate_a0330(allocator, requiredCount);
    }
    return (void*)sgn;
}
