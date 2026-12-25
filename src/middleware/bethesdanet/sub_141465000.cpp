// name: bnet::Callback::MoveToHeap  // src: GUESS (confidence: medium) (allocates a callback with the same functional, operation and user data)
// Makes the callback that stays with a request, from the one the caller gave.
#include "bnet_b_message_callback.h"

extern "C" char vtbl_141b1ca60[];  // the vtables of the callback's base class and of the callback
extern "C" char vtbl_141b1ca78[];
extern "C" void bnet_DeleteObject_5cbb0(void* callback);  // 14145cbb0: deletes the callback

extern "C" bnet::OwnedPointer* sub_141465000(const bnet::MessageCallback* callback, bnet::OwnedPointer* result) {
    result->object = bnet::MakeCallback(callback, vtbl_141b1ca60, vtbl_141b1ca78);
    result->deleter = bnet_DeleteObject_5cbb0;
    return result;
}
