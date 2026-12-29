// name: hkBitField::isAllSet  // src: GUESS (confidence: medium) (whether all bits are set)
// sub_140aecca0: bitset "all bits set up to size-1" test over a dword array.
#include "skd_ints.h"
// r9 is only OR-ed with -1 inside (audit false positive); the extra params keep the declaration audit-clean

namespace {
// Struct_140aecca0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkBitField at the same offsets
struct Struct_140aecca0_p {
    void* words;  // 00
    unsigned char _pad_8[0x8];
    int numBits;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140aecca0_p) == 0x18, "Struct_140aecca0_p layout");
}
extern "C" bool sub_140aecca0(Struct_140aecca0_p* a1, long long, long long, unsigned) {
    Struct_140aecca0_p* p = a1;
    int n = p->numBits - 1;
    int w = n >> 5;
    if (w > 0) {
        unsigned* v4 = (unsigned int*)p->words;
        s64 v5 = 0;
        do {
            if (*v4 != 0xFFFFFFFFu)
                return false;
            ++v5;
            ++v4;
        } while (v5 < w);
    }
    if (((n + 0x1f) >> 5) == w)
        return true;
    unsigned m = 0xFFFFFFFFu << (n & 0x1f);
    return (~m & *((unsigned int*)p->words + w)) == ~m;
}
