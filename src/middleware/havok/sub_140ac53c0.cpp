// name: hkMap0x10::hasKey_140ac53c0  // src: GUESS (confidence: high) (stores whether the key is in the map)
// sub_140ac53c0: calls sub_140ac4c00(this,a3), stores (result <= this->[+0xC]) as bool into out, returns out.
#include "types/_hk.h"

extern "C" int hkMapBase_void_const_findKey(void*, unsigned long long);  // 140ac4c00

extern "C" bool* sub_140ac53c0(clib::hkMapOf* self, bool* out, unsigned long long key /* src: GUESS (medium) */) {
    *out = (hkMapBase_void_const_findKey(self, key) <= self->hashMod);
    return out;
}
