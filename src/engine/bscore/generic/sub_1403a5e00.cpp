// name: `anonymous namespace'::SceneResultsCallBack::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of REFREventCallbacks::IEventCallback; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1403a5e00: scalar deleting destructor (base dtor, optional sized free of 0x18 bytes, returns this)
#include "types/_A0x01a9fa1f__SceneResultsCallBack.h"
extern "C" void REFREventCallbacks_IEventCallback_dtor(void* a);  // 1402fe850
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x01a9fa1f__SceneResultsCallBack* sub_1403a5e00(_A0x01a9fa1f__SceneResultsCallBack* self /* src: GUESS (high) */, char freeMemory /* src: GUESS (medium) */) {
    REFREventCallbacks_IEventCallback_dtor(self);  // src: GUESS (low)
    if ((freeMemory & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
