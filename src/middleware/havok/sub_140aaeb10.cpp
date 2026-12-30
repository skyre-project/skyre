// name: hkStringBuf::lowerCase  // src: HAVOK_SDK (declared in hkStringBuf.h; ASCII letters in place)
// lowercase a char-array string in place (length at +8 includes the terminator)
#include "types/hkStringBuf.h"

namespace {
// Struct_140aaeb10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aaeb10_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140aaeb10_a1) == 0x10, "Struct_140aaeb10_a1 layout");
}
extern "C" void sub_140aaeb10(hkStringBuf* builder /* src: GUESS (high) */) {
    int n = builder->string.size - 1;
    int i = 0;
    long long j = 0;
    if (n > 0) {
        do {
            char* p = (char*)builder->string.data;
            char c = p[j];
            if ((unsigned char)(c - 0x41) <= 0x19u)
                c += 0x20;
            p[j] = c;
            ++i;
            ++j;
            n = builder->string.size - 1;
        } while (i < n);
    }
}
