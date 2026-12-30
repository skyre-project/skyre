// name: `anonymous namespace'::ActivateChoiceMenuCallbackFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IMessageBoxCallback; the LE vtable of the class has the same number of slots and this function there; 17 of 17 other sourced functions in this slot have the name)
// sub_140769490: IMessageBoxCallback scalar deleting destructor (vftable store, conditional sized free, returns this).
#include "types/ActivateChoiceMenuCallbackFunctor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418eec28[];

// Sets the vftable, then frees the 0x18-byte object only when the delete flag is set.
extern "C" ActivateChoiceMenuCallbackFunctor* sub_140769490(ActivateChoiceMenuCallbackFunctor* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (high) */) {
    *((void**)self) = IMessageBoxCallback_vftable;
    if (flags & 1) {
        operator_delete_sized(self, 0x18);
    }
    return self;  // src: GUESS (low)
}
