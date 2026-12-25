// name: `anonymous namespace'::TrapHitArguments::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409f0ed0: call sub_141496cd0(a1); if (a2 & 1) sub_1415a743c(a1, 0x18); return a1
#include "types/_A0x025735f6__TrapHitArguments.h"
extern "C" void BSScript_IFunctionArguments_dtor(void* a);  // 141496cd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" _A0x025735f6__TrapHitArguments* sub_1409f0ed0(_A0x025735f6__TrapHitArguments* self /* src: GUESS (medium) */, char releaseFlag /* src: GUESS (low) */) {
    BSScript_IFunctionArguments_dtor(self);  // src: GUESS (low)
    // bit 0 of the flag selects the 0x18-byte release call
    if ((releaseFlag & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
