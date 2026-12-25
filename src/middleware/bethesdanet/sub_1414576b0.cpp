// name: std::vector::reserve  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::vector<0x900>::reserve
#include <stdint.h>

extern "C" void* std_vector_Reallocate_55cd0(void** a1, long long a2);  // 141455cd0
extern "C" __declspec(noreturn) void std_vector_Xlen_564a0();

extern "C" void sub_1414576b0(void** a1, unsigned long long a2) {
    if (a2 > (unsigned long long)(((char*)a1[2] - (char*)a1[0]) / 0x900)) {
        if (a2 > 0x1C71C71C71C71CULL)
            std_vector_Xlen_564a0();
        std_vector_Reallocate_55cd0(a1, a2);
    }
}
