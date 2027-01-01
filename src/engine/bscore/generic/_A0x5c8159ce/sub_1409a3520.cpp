// name: `anonymous namespace'::FavoriteWeaponHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<WeaponAttack::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1409a3520: call sub_1409a4a70; if (a2 & 1) sub_1415a743c(a1, 0x20); return a1
#include "types/_A0x5c8159ce__FavoriteWeaponHandler.h"
extern "C" void FavoriteWeaponHandler_dtor(long long);  // 1409a4a70
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" _A0x5c8159ce__FavoriteWeaponHandler* sub_1409a3520(_A0x5c8159ce__FavoriteWeaponHandler* self /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) {
    FavoriteWeaponHandler_dtor((long long)self);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;  // src: GUESS (low)
}
