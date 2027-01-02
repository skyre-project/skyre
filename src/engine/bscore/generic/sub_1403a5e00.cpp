// name: `anonymous namespace'::SceneResultsCallBack::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of REFREventCallbacks::IEventCallback; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1403a5e00: scalar deleting destructor (base dtor, optional sized free of 0x18 bytes, returns this)
#include "types/_A0x77e528f2__SceneActionResultsCallBack.h"
#include "types/_A0x01a9fa1f__SceneResultsCallBack.h"
extern "C" void REFREventCallbacks_IEventCallback_dtor(void* a);  // 1402fe850
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Destroys the object; the caller's flag says whether its memory is freed too.
extern "C" _A0x77e528f2__SceneActionResultsCallBack* sub_1403a5e00(_A0x77e528f2__SceneActionResultsCallBack* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (high) */) {
    REFREventCallbacks_IEventCallback_dtor(self);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
