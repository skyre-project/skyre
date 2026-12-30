// name: std::vector::reserve  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::vector<0x1F8>::reserve
#include <stdint.h>

extern "C" char* std_vector_Reallocate_55f70(char** self, __int64 capacity);  // 141455f70
extern "C" __declspec(noreturn) void std_vector_Xlen_56500(void);

extern "C" void sub_1414577d0(char** items /* src: GUESS (medium) */, unsigned long long capacity /* src: GUESS (medium) */) {
    if (capacity > (unsigned long long)((items[2] - items[0]) / 0x1F8)) {
        if (capacity > 0x82082082082082ULL)
            std_vector_Xlen_56500();
        std_vector_Reallocate_55f70(items, (__int64)capacity);
    }
}
