// name: std::vector::reserve  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::vector<0x1F8>::reserve
#include <stdint.h>

extern "C" char* std_vector_Reallocate_55f70(char** self, __int64 capacity);  // 141455f70
extern "C" __declspec(noreturn) void std_vector_Xlen_56500(void);

extern "C" void sub_1414577d0(char** a1, unsigned long long capacity /* src: GUESS (medium) */) {
    if (capacity > (unsigned long long)((a1[2] - a1[0]) / 0x1F8)) {
        if (capacity > 0x82082082082082ULL)
            std_vector_Xlen_56500();
        std_vector_Reallocate_55f70(a1, (__int64)capacity);
    }
}
