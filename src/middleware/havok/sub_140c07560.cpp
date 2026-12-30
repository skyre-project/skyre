// name: hkArrayBase<hkpAgentNnSector *>::_spliceInto  // src: HAVOK_SDK (between matched neighbours of the same object 0.615; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkArrayBase<hkpAgentNnSector *>::_spliceInto(hkMemoryAllocator &,int,int,hkpAgentNnSector * const *,int))
// sub_140c07560 -- array replace-range: grow capacity if needed, memmove the tail, and copy f new 8-byte elements in at index c.
#include "types/hkMemoryAllocator.h"

namespace {
// Struct_140c07560_a_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c07560_a_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140c07560_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c07560_a {
    unsigned char _pad_0[0x8];
    int newsize;                          // 08  src: GUESS (low)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c07560_a) == 0x10, "Struct_140c07560_a layout");
}
extern "C" void hkArrayUtil_reserve(void*, void*, int, int);  // 140aa36f0
extern "C" void hkMemUtil_MemMove(void*, void*, int);  // 140aaaa10
extern "C" void sub_140c07560(Struct_140c07560_a* a, hkMemoryAllocator* b, int c, int d, long long* e, int f) {
    int size = ((long long*)a)[1];
    long long cnt = f;
    unsigned cap = a->capacityAndFlags & 0x3fffffff;
    long long ic = c;
    int newsize = (size - d) + f;
    if ((int)cap < newsize && (int)cap < newsize) {
        int dbl = (int)cap * 2;
        int want = newsize;
        if (newsize < dbl) want = dbl;
        hkArrayUtil_reserve(b, a, want, 8);
    }
    hkMemUtil_MemMove((char*)&((Struct_140c07560_a_el*)(((long long*)a)[0]))[(cnt + ic)], (char*)&((Struct_140c07560_a_el*)(((long long*)a)[0]))[(ic + d)], ((size - c) - d) * 8);
    long long* p = (long long*)&((Struct_140c07560_a_el*)(((long long*)a)[0]))[ic];
    if (cnt > 0) {
        long long delta = (char*)e - (char*)p;
        do {
            *p = *(long long*)((char*)p + delta);
            ++p;
            --cnt;
        } while (cnt);
    }
    a->newsize = newsize;
}
