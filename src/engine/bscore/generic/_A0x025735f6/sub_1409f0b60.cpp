// name: `anonymous namespace'::PlayerBowShotArguments::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSScript::IFunctionArguments; 2 of 2 other sourced functions in this slot have the name)
#include "deleting_destructor.h"
#include "types/_A0x025735f6__PlayerBowShotArguments.h"

extern "C" _A0x025735f6__PlayerBowShotArguments* sub_1409f0b60(_A0x025735f6__PlayerBowShotArguments* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */) {
    return DeletingDestructor<script::IFunctionArguments>(self, flags, sizeof(*self));
}
