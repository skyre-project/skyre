// name: `anonymous namespace'::PlayerBowShotArguments::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunctionArguments; 2 of 2 other sourced functions in this slot have the name)
// sub_1409f0b60: calls sub_141496cd0(a1); if (a2 & 1) sub_1415a743c(a1, 0x18); returns a1.
#include "types/_A0x025735f6__PlayerBowShotArguments.h"
extern "C" void BSScript_IFunctionArguments_dtor(void* a);  // 141496cd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x025735f6__PlayerBowShotArguments* sub_1409f0b60(_A0x025735f6__PlayerBowShotArguments* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */) {
    BSScript_IFunctionArguments_dtor(self);  // src: GUESS (low)
    // flag bit 0 set: this is the deleting variant, so free the 0x18-byte block
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
