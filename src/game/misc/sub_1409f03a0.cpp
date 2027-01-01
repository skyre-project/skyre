// name: `anonymous namespace'::SingleSimpleArgument<bool>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunctionArguments; 2 of 2 other sourced functions in this slot have the name)
#include "deleting_destructor.h"
#include "types/SingleSimpleArgument.h"
#include <stdint.h>


extern "C" SingleSimpleArgument* sub_1409f03a0(SingleSimpleArgument* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (low) */) {
    return DeletingDestructor<script::IFunctionArguments>(self, flags, 0x18);
}
