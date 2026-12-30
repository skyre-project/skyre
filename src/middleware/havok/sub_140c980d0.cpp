// name: hkpGsk::exitAndExportCacheImpl  // src: HAVOK_SDK (called from a matched function 0.852; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpGsk::exitAndExportCacheImpl(hkpGskCache &)const)
#include "types/hkpGskCache.h"
#include <intrin.h>

namespace {
// Struct_140c980d0_a2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c980d0_a2 {
    unsigned short unk00;               // 00
    unsigned short unk02;               // 02
    unsigned short unk04;               // 04
};
}

namespace {
// Struct_140c980d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c980d0_p {
    unsigned char _pad_0[0x2C];
    unsigned short unk2C;  // 2C
    unsigned char _pad_2E[0xE];
    unsigned short unk3C;  // 3C
    unsigned char _pad_3E[0xE];
    unsigned short unk4C;  // 4C
    unsigned char _pad_4E[0x9E];
    unsigned short unkEC;  // EC
    unsigned char _pad_EE[0xE];
    unsigned short unkFC;  // FC
    unsigned char _pad_FE[0xE];
    unsigned short unk10C;  // 10C
};
static_assert(sizeof(Struct_140c980d0_p) == 0x10E, "Struct_140c980d0_p layout");
}
// sub_140c980d0: for each of two groups (counts keyCounts[0], keyCounts[1]; 16-bit keys at stride 0x10 starting at
// +0x2c / +0xec) pick the three largest keys (descending) and write them as packed u16 to cache; the
// second group's results are appended after the first group's (indexed by keyCounts[0]). Returns keyCounts[0].
extern "C" long long sub_140c980d0(int* keyCounts /* src: GUESS (medium) */, hkpGskCache* cache /* src: GUESS (low) */) {
    Struct_140c980d0_p* p = (Struct_140c980d0_p*)keyCounts;
    cache->dimA = ((char*)p)[0];
    cache->dimB = ((char*)p)[4];

    unsigned top = p->unk2C;
    int n = keyCounts[0];
    if (n >= 2) {
        unsigned mid = p->unk3C;
        int swaps = 0;
        if ((unsigned short)mid > (unsigned short)top) {
            swaps = 1;
            unsigned t = mid;
            mid = top;
            top = t;
            _ReadWriteBarrier();
        }
        if (n > 2) {
            unsigned low = p->unk4C;
            if ((unsigned short)low > (unsigned short)top) {
                swaps++;
                unsigned t = low;
                low = top;
                top = t;
                _ReadWriteBarrier();
            }
            if (swaps == 1) {
                unsigned t = low;
                low = mid;
                mid = t;
                _ReadWriteBarrier();
            }
            cache->vertices[2] = low;
        }
        cache->vertices[1] = mid;
    }
    cache->vertices[0] = top;

    int m = keyCounts[1];
    top = p->unkEC;
    if (m >= 2) {
        int swaps = 0;
        unsigned mid = p->unkFC;
        if ((unsigned short)mid > (unsigned short)top) {
            swaps = 1;
            unsigned t = mid;
            mid = top;
            top = t;
            _ReadWriteBarrier();
        }
        if (m > 2) {
            unsigned low = p->unk10C;
            if ((unsigned short)low > (unsigned short)top) {
                swaps++;
                unsigned t = low;
                low = top;
                top = t;
                _ReadWriteBarrier();
            }
            if (swaps == 1) {
                unsigned t = low;
                low = mid;
                mid = t;
                _ReadWriteBarrier();
            }
            ((Struct_140c980d0_a2*)(&((unsigned short*)cache)[keyCounts[0]]))->unk04 = low;
        }
        ((Struct_140c980d0_a2*)(&((unsigned short*)cache)[keyCounts[0]]))->unk02 = mid;
    }
    ((Struct_140c980d0_a2*)(&((unsigned short*)cache)[keyCounts[0]]))->unk00 = top;
    return keyCounts[0];
}
