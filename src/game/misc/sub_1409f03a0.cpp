// name: `anonymous namespace'::SingleSimpleArgument<bool>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunctionArguments; 2 of 2 other sourced functions in this slot have the name)
// sub_1409f03a0: call sub_141496cd0(self); if (flags & 1) sub_1415a743c(self, 0x18); return self. (src: GUESS (low))
#include "types/SingleSimpleArgument.h"
#include <stdint.h>

extern "C" void BSScript_IFunctionArguments_dtor(void* a);  // 141496cd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" SingleSimpleArgument* sub_1409f03a0(SingleSimpleArgument* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (low) */) {
    BSScript_IFunctionArguments_dtor(self);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18u);
    return self;  // src: GUESS (low)
}
