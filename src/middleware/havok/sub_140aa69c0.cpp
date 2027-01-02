// name: hkMapBase<unsigned long long,unsigned long long>::hasKey  // src: GUESS (confidence: high) (stores whether the key is in the map)
// sub_140aa69c0: stores (sub_140aa6700(this,a3) <= this->[+0xC]) into *out, returns out
#include "types/_hk.h"

extern "C" int hkMapBase_findKey(void* self, unsigned long long key);  // 140aa6700

extern "C" bool* sub_140aa69c0(clib::hkMapOf* self, bool* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    *out = (int)hkMapBase_findKey(self, key) <= self->hashMod;
    return out;
}
