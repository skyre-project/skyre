#include "types/Struct_140428120.h"
// name: ReturnItemToSlotTable  // src: GUESS (confidence: medium) (ticket counter at base+0x6000 claims a slot by interlocked add, then CAS-stores item into slot with )
// sub_140fd47d0 -- return `item` to the lock-free slot table that starts at `base` (0x4000-byte window; ticket counter at
// base+0x6000, slots at base+0x4000): same protocol as sub_14042c8e0 with a larger table.
#include <intrin.h>

namespace {
// Struct_140fd47d0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fd47d0_a0 {
    unsigned char _pad_0[0x6000];
    unsigned char writeIndex[0x8];  // 6000  src: GUESS (medium)
};
}

namespace {
// Struct_140fd47d0_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140fd47d0_base {
    unsigned char _pad_0[0x4000];
    unsigned char freeSlots[0x8];  // 4000  src: GUESS (medium)
};
}
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void sub_140fd47d0(unsigned long long base /* src: GUESS (high) */, unsigned long long item /* src: GUESS (high) */) {
    if (item != 0 && item >= base && item < base + 0x4000) {
        BSFixedString_Release((void*)&((Struct_140428120*)item)->name);
        unsigned tries = 0;  // src: GUESS (high)
        unsigned ticket = _InterlockedExchangeAdd((long*)&((Struct_140fd47d0_a0*)base)->writeIndex[0], 1);  // src: GUESS (high)
        unsigned long long slot = base + (unsigned long long)ticket * 8;  // src: GUESS (high)
        bool ok = _InterlockedCompareExchange64((long long*)&((Struct_140fd47d0_base*)slot)->freeSlots[0], item, 0) == 0;  // src: GUESS (medium)
        // retry the CAS on the claimed slot; yield briefly, then sleep longer after 10000 failed tries
        while (!ok) {
            if (tries < 10000) {
                tries = tries + 1;
                Sleep(0);
            } else {
                Sleep(1);
            }
            ok = _InterlockedCompareExchange64((long long*)&((Struct_140fd47d0_base*)slot)->freeSlots[0], item, 0) == 0;
        }
        _mm_mfence();
    }
}
