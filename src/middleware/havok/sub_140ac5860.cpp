// name: hkMap0x10::remove_ByKey_140ac5860  // src: GUESS (confidence: high) (finds the key and removes its slot; returns 0 (HK_SUCCESS) or 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac5860: if ((int)sub_140ac4c50(a1,a2) > *(int*)(a1+0xC)) return 1; else sub_140ac58a0(a1,v); return 0;
#include "types/_hk.h"

extern "C" long long hkMapBase_int_findKey(void* self, long long key);  // 140ac4c50
extern "C" void hkMapBase_remove_c58a0(void* self, long long slot);  // 140ac58a0

extern "C" long long sub_140ac5860(clib::hkMapOf* self /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */) {
    long long iterator = hkMapBase_int_findKey(self, key);
    if ((int)iterator > self->hashMod)
        return 1;
    hkMapBase_remove_c58a0(self, iterator);
    return 0;
}
