// name: `anonymous namespace'::LOSEventArguments::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409f09a0: call sub_141496cd0(a1); if (a2 & 1) call sub_1415a743c(a1, 0x20); return a1.
#include "types/_A0x025735f6__LOSEventArguments.h"
extern "C" void BSScript_IFunctionArguments_dtor(void* a);  // 141496cd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x025735f6__LOSEventArguments* sub_1409f09a0(_A0x025735f6__LOSEventArguments* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */) {
    BSScript_IFunctionArguments_dtor(self);  // src: GUESS (low)
    // bit 0 set: free the object (0x20 is its size)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;  // src: GUESS (low)
}
