// name: std::vector::reserve  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::vector<0x298>::reserve
#include <stdint.h>

extern "C" long long std_vector_0x298_Reallocate(long long* a1, long long a2);  // 141456130
extern "C" __declspec(noreturn) void std_vector_Xlen_56540();

extern "C" void sub_141457830(long long* a1, unsigned long long a2) {
    if (a2 > (unsigned long long)((a1[2] - a1[0]) / 0x298)) {
        if (a2 > 0x62B2E43DAFCEA6ULL)
            std_vector_Xlen_56540();
        std_vector_0x298_Reallocate(a1, (long long)a2);
    }
}
