// name: hkMap0x10::remove_ByKey_140ac56d0  // src: GUESS (confidence: high) (finds the key and removes its slot; returns 0 (HK_SUCCESS) or 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac56d0: calls sub_140ac4c00(this); if (int)result > this->[+0xc] returns 1, else calls sub_140ac5710(this, result) and returns 0.
#include "types/_hk.h"

extern "C" unsigned long long hkMapBase_void_const_findKey(void* self, long long);  // 140ac4c00
extern "C" void hkMapBase_void_const_remove_Slot(void* self, unsigned long long v);  // 140ac5710

extern "C" int sub_140ac56d0(clib::hkMapOf* self /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */) {
    unsigned long long innerIndex = hkMapBase_void_const_findKey(self, key);
    if ((int)innerIndex > self->hashMod)
        return 1;
    hkMapBase_void_const_remove_Slot(self, innerIndex);
    return 0;
}
