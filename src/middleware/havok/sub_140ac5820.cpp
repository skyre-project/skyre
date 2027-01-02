// name: hkMap0x10::remove_ByKeyAndValue_140ac5820  // src: GUESS (confidence: medium) (finds the slot with the key and the value and removes it; returns 0 (HK_SUCCESS) or 1)
// sub_140ac5820: if sub_140ac4ce0(a1) > a1->[0xC] return 1; else sub_140ac58a0(a1, v) and return 0
#include "types/_hk.h"

extern "C" long long hkMultiMap_int_findPair(void* self, long long, long long);  // 140ac4ce0
extern "C" void hkMapBase_remove_c58a0(void* self, long long v);  // 140ac58a0

extern "C" int sub_140ac5820(clib::hkMapOf* self /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */, long long value /* src: GUESS (low) */) {
    long long v = hkMultiMap_int_findPair(self, key, value);
    if ((int)v > self->hashMod)
        return 1;
    hkMapBase_remove_c58a0(self, v);
    return 0;
}
