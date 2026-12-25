// name: `anonymous namespace'::TopicResultCallBack::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of REFREventCallbacks::IEventCallback; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1403f4650: call sub_1402fe850(a1); if (a2 & 1) sub_1415a743c(a1, 0x10); return a1.
#include "types/_A0x7174c251__TopicResultCallBack.h"
extern "C" void REFREventCallbacks_IEventCallback_dtor(void* a);  // 1402fe850
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x7174c251__TopicResultCallBack* sub_1403f4650(_A0x7174c251__TopicResultCallBack* self /* src: GUESS (low) */, int flags /* src: GUESS (medium) */) {
    REFREventCallbacks_IEventCallback_dtor(self);  // src: GUESS (low)
    // bit 0 of flags selects the extra call with argument 0x10
    if (flags & 1)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
