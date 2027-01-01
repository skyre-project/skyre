// name: `anonymous namespace'::SinglePackageArgument::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "types/_A0x025735f6__SinglePackageArgument.h"
extern "C" void BSScript_IFunctionArguments_dtor(void* obj /* src: GUESS (low) */);  // 141496cd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x025735f6__SinglePackageArgument* sub_1409f0d10(_A0x025735f6__SinglePackageArgument* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    BSScript_IFunctionArguments_dtor(self);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18u);  // flag bit 0: free the 0x18-byte object
    return self;  // src: GUESS (low)
}
