// name: `anonymous namespace'::AnimationEventArguments::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409f04e0: calls sub_140eb1100(this+0x10), sub_141496cd0(this), optionally sub_1415a743c(this,0x20); returns this.
#include "types/_A0x025735f6__AnimationEventArguments.h"
extern "C" void BSFixedString_Release(void* str) throw(...);  // 140eb1100
extern "C" void BSScript_IFunctionArguments_dtor(void* a) throw(...);  // 141496cd0
extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c

extern "C" _A0x025735f6__AnimationEventArguments* sub_1409f04e0(_A0x025735f6__AnimationEventArguments* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */) {
    BSFixedString_Release(&self->unk10);
    BSScript_IFunctionArguments_dtor(self);  // src: GUESS (low)
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x20);
    return self;  // src: GUESS (low)
}
