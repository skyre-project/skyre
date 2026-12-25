// name: `anonymous namespace'::StageItemFinishedCallback::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of REFREventCallbacks::IEventCallback; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1403e1370: scalar deleting destructor (dtor; if (flags&1) sized delete 0x18); returns this
#include "types/_A0xa5eef477__StageItemFinishedCallback.h"
extern "C" void REFREventCallbacks_IEventCallback_dtor(void* a);  // 1402fe850
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0xa5eef477__StageItemFinishedCallback* sub_1403e1370(_A0xa5eef477__StageItemFinishedCallback* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (medium) */) {
    REFREventCallbacks_IEventCallback_dtor(self);  // src: GUESS (low)
    // bit 0 of flags requests freeing the object (sized delete, size 0x18)
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
