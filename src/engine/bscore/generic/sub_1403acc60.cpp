// name: `anonymous namespace'::SceneActionResultsCallBack::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of REFREventCallbacks::IEventCallback; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
#include "types/_A0x77e528f2__SceneActionResultsCallBack.h"
extern "C" void REFREventCallbacks_IEventCallback_dtor(void* a);  // 1402fe850
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Destroys the object; the caller's flag says whether its memory is freed too.
extern "C" _A0x77e528f2__SceneActionResultsCallBack* sub_1403acc60(_A0x77e528f2__SceneActionResultsCallBack* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (high) */) {
    REFREventCallbacks_IEventCallback_dtor(self);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
