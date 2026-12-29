#include "types/Struct_14020b8d0_a0.h"
#include "types/Struct_14020c050_base.h"
#include "types/Struct_140428120.h"
// name: BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>::FreeLoadRequest  // src: GUESS (confidence: medium) (puts a request block back into the lock-free ring of free ones; called when an entry's load ended)
// sub_14042c8e0 -- return `item` to the lock-free slot table that starts at `base`: if item lies inside [base, base+0x2000),
// pre-process it (sub_140eb1100(item+8)), take a ticket from the counter at base+0x3000 and CAS the item into slot[ticket]
// at base+0x2000, spinning with Sleep(0) (Sleep(1) after 10000 tries) until the slot is free.
#include <intrin.h>
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void sub_14042c8e0(unsigned long long base /* src: GUESS (medium) */, unsigned long long item /* src: GUESS (medium) */) {
    if (item != 0 && item >= base && item < base + 0x2000) {
        BSFixedString_Release((void*)&((Struct_140428120*)item)->unk08);
        unsigned tries = 0;  // src: GUESS (medium)
        unsigned ticket = _InterlockedExchangeAdd((long*)&((Struct_14020b8d0_a0*)base)->unk3000, 1);  // src: GUESS (medium) ticket from counter
        unsigned long long slot = base + (unsigned long long)ticket * 8;  // src: GUESS (medium)
        bool ok = _InterlockedCompareExchange64((long long*)&((Struct_14020c050_base*)slot)->unk2000, item, 0) == 0;  // src: GUESS (medium)
        while (!ok) {
            if (tries < 10000) {
                tries = tries + 1;
                Sleep(0);
            } else {
                Sleep(1);
            }
            ok = _InterlockedCompareExchange64((long long*)&((Struct_14020c050_base*)slot)->unk2000, item, 0) == 0;
        }
        _mm_mfence();
    }
}
