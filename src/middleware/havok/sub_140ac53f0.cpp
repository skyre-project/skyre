// name: hkMap0x10::hasKey_140ac53f0  // src: GUESS (confidence: high) (stores whether the key is in the map)
// sub_140ac53f0: *out = (sub_140ac4c50(self, arg) <= self->field_0xc); return out;
#include "types/_hk.h"

extern "C" int hkMapBase_int_findKey(void* self, void* arg);  // 140ac4c50

struct Opaque_140ac53f0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" bool* sub_140ac53f0(clib::hkMapOf* self /* src: GUESS (medium) */, bool* out /* src: GUESS (medium) */, Opaque_140ac53f0_a3* key /* src: GUESS (medium) */) {
    *out = hkMapBase_int_findKey(self, key) <= self->hashMod;
    return out;
}
