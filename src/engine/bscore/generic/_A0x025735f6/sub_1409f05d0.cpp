// name: `anonymous namespace'::ContainerEventArguments::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Calls sub_141496cd0(this); if (flags & 1) sub_1415a743c(this, 0x30) (sized free); returns this.
#include "types/_A0x025735f6__ContainerEventArguments.h"
extern "C" void BSScript_IFunctionArguments_dtor(void* a);  // 141496cd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x025735f6__ContainerEventArguments* sub_1409f05d0(_A0x025735f6__ContainerEventArguments* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    BSScript_IFunctionArguments_dtor(self);  // src: GUESS (low)
    // bit 0 requests freeing the 0x30-byte object after teardown
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x30);
    return self;  // src: GUESS (low)
}
