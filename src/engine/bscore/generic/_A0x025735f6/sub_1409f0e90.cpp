// name: `anonymous namespace'::TrackedStatsEventFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Tears down the sub-object at +8 and the base, then frees self when bit0 of flags is set (scalar deleting destructor).
#include "types/_A0x025735f6__TrackedStatsEventFunctor.h"
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_IFunctionArguments_dtor(void* a);  // 141496cd0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" _A0x025735f6__TrackedStatsEventFunctor* sub_1409f0e90(_A0x025735f6__TrackedStatsEventFunctor* self /* src: GUESS (high) */, int flags /* src: GUESS (high) */) {
    BSFixedString_Release(&self->statName);
    BSScript_IFunctionArguments_dtor(self);  // src: GUESS (low)
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x20);
    return self;  // src: GUESS (low)
}
