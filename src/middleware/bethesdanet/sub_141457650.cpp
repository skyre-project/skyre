// name: std::vector::reserve  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::vector<0x70>::reserve
#include <stdint.h>

extern "C" char* std_vector_0x70_Reallocate(long long* items, long long a2);  // 141455b40
extern "C" __declspec(noreturn) void std_vector_Xlen_56460();

extern "C" void sub_141457650(long long* items /* src: GUESS (medium) */, unsigned long long capacity /* src: GUESS (medium) */) {
    if (capacity > (unsigned long long)((items[2] - items[0]) / 0x70)) {
        if (capacity > 0x249249249249249ULL)
            std_vector_Xlen_56460();
        std_vector_0x70_Reallocate(items, (long long)capacity);
    }
}
