// name: hkMap0x10::remove_ByKeyAndValue_140ac5690  // src: GUESS (confidence: medium) (finds the slot with the key and the value and removes it; returns 0 (HK_SUCCESS) or 1)
// sub_140ac5690: query index via sub_140ac4ca0; if index > self->+0xC return 1, else sub_140ac5710(self, index) and return 0.
#include "types/_hk.h"

extern "C" long long hkMultiMap_void_const_findPair(void* self, long long, long long);  // 140ac4ca0
extern "C" void hkMapBase_void_const_remove_Slot(void* self, long long idx);  // 140ac5710

extern "C" int sub_140ac5690(clib::hkMapOf* self /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */, long long value /* src: GUESS (low) */) {
    long long v = hkMultiMap_void_const_findPair(self, key, value);
    if ((int)v > self->hashMod)
        return 1;
    hkMapBase_void_const_remove_Slot(self, v);
    return 0;
}
