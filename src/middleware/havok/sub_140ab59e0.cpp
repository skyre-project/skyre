// name: hkCachedHashMap<hkStringMapOperations>::getNext  // src: GUESS (confidence: high) (the next used slot (0x18 bytes, key not -1) after an index)
// locals: src: GUESS (confidence: medium) (named from their use)
// next index after a2 whose 24-byte entry key (first qword) is not -1 (entries at +0, count/capacity at +0xc)
#include "types/Struct_140ab59a0.h"

namespace {
// Struct_140ab59e0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ab59e0_unk00_el {
    unsigned char key[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140ab59e0_unk00_el) == 0x18, "Struct_140ab59e0_unk00_el layout");
}
extern "C" long long sub_140ab59e0(Struct_140ab59a0* self, int iterator /* src: GUESS (medium) */) {
    int r = iterator + 1;
    int n = self->hashMask;
    if (r <= n) {
        long long position = r;
        long long* p = (long long*)((Struct_140ab59e0_unk00_el*)self->entries)[r].key;
        do {
            if (*p != -1LL)
                break;
            ++r;
            ++position;
            p += 3;
        } while (position <= (long long)n);
    }
    return r;
}
