// name: `anonymous namespace'::AmiiboTouchArguments::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunctionArguments; 2 of 2 other sourced functions in this slot have the name)
// sub_1409f04a0: call sub_141496cd0(this); if (flags & 1) sub_1415a743c(this, 0x20); return this.
#include "types/_A0x025735f6__AmiiboTouchArguments.h"
extern "C" void BSScript_IFunctionArguments_dtor(void* a);  // 141496cd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x025735f6__AmiiboTouchArguments* sub_1409f04a0(_A0x025735f6__AmiiboTouchArguments* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    BSScript_IFunctionArguments_dtor(self);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;  // src: GUESS (low)
}
