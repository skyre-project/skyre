// name: std::vector::reserve  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::vector<0x298>::reserve
#include <stdint.h>

extern "C" long long std_vector_0x298_Reallocate(long long* items, long long a2);  // 141456130
extern "C" __declspec(noreturn) void std_vector_Xlen_56540();

extern "C" void sub_141457830(long long* items /* src: GUESS (medium) */, unsigned long long capacity /* src: GUESS (medium) */) {
    if (capacity > (unsigned long long)((items[2] - items[0]) / 0x298)) {
        if (capacity > 0x62B2E43DAFCEA6ULL)
            std_vector_Xlen_56540();
        std_vector_0x298_Reallocate(items, (long long)capacity);
    }
}
