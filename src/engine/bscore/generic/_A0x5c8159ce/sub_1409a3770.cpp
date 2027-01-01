// name: `anonymous namespace'::FavoriteSpellHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<SpellAttack::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1409a3770: calls sub_1409a4a00, optionally sub_1415a743c if (a2 & 1), returns a1.
#include "types/_A0x5c8159ce__FavoriteSpellHandler.h"
extern "C" void* FavoriteSpellHandler_dtor(void*, char);  // 1409a4a00
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" _A0x5c8159ce__FavoriteSpellHandler* sub_1409a3770(_A0x5c8159ce__FavoriteSpellHandler* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    FavoriteSpellHandler_dtor(self, flags);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
