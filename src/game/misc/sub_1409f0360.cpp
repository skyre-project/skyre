// name: `anonymous namespace'::SingleSimpleArgument<float>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunctionArguments; 2 of 2 other sourced functions in this slot have the name)
#include "deleting_destructor.h"
#include "types/SingleSimpleArgument.h"

extern "C" SingleSimpleArgument* sub_1409f0360(SingleSimpleArgument* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    return DeletingDestructor<script::IFunctionArguments>(self, flags, 0x18);
}
