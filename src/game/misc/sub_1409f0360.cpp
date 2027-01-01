// name: `anonymous namespace'::SingleSimpleArgument<float>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunctionArguments; 2 of 2 other sourced functions in this slot have the name)
// sub_1409f0360: call sub_141496cd0(this); if (flag & 1) sub_1415a743c(this, 0x18); return this
#include "types/SingleSimpleArgument.h"
extern "C" void BSScript_IFunctionArguments_dtor(void* a);  // 141496cd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" SingleSimpleArgument* sub_1409f0360(SingleSimpleArgument* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    BSScript_IFunctionArguments_dtor(self);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18u);
    return self;  // src: GUESS (low)
}
