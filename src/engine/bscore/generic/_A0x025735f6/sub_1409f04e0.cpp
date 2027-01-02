// name: `anonymous namespace'::AnimationEventArguments::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "deleting_destructor.h"
#include "types/_A0x025735f6__AnimationEventArguments.h"
extern "C" void BSFixedString_Release(void* str) throw(...);  // 140eb1100

extern "C" _A0x025735f6__AnimationEventArguments* sub_1409f04e0(_A0x025735f6__AnimationEventArguments* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */) {
    BSFixedString_Release(&self->eventName);
    return DeletingDestructor<script::IFunctionArguments>(self, flags, sizeof(*self));
}
