// name: std::vector::reserve  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::vector<0x900>::reserve
#include <stdint.h>

extern "C" void* std_vector_Reallocate_55cd0(void** self, long long capacity);  // 141455cd0
extern "C" __declspec(noreturn) void std_vector_Xlen_564a0();

extern "C" void sub_1414576b0(void** items /* src: GUESS (medium) */, unsigned long long capacity /* src: GUESS (medium) */) {
    if (capacity > (unsigned long long)(((char*)items[2] - (char*)items[0]) / 0x900)) {
        if (capacity > 0x1C71C71C71C71CULL)
            std_vector_Xlen_564a0();
        std_vector_Reallocate_55cd0(items, capacity);
    }
}
