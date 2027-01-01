// name: `anonymous namespace'::PerkFragmentArguments::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409f0b20: scalar deleting destructor (base dtor, optional sized free of 0x20 bytes, returns this)
#include "types/_A0x025735f6__PerkFragmentArguments.h"
extern "C" void sub_1409ed350(_A0x025735f6__PerkFragmentArguments*);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x025735f6__PerkFragmentArguments* sub_1409f0b20(_A0x025735f6__PerkFragmentArguments* self /* src: GUESS (medium) */, unsigned deleteFlags /* src: GUESS (medium) */) {
    sub_1409ed350(self);  // src: GUESS (low)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;  // src: GUESS (low)
}
