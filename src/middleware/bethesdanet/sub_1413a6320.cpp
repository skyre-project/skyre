// name: bnet::Callback::MoveToHeap  // src: GUESS (confidence: medium) (allocates a callback with the same functional, operation and user data)
// Makes the callback that stays with a request, from the one the caller gave.
#include "bnet_callback.h"

extern "C" char vtbl_141b03368[];  // the vtables of the callback's base class and of the callback
extern "C" char vtbl_141b03380[];
extern "C" void bnet_DeleteObject_a6b50(void* callback);  // 1413a6b50: deletes the callback

extern "C" bnet::OwnedPointer* sub_1413a6320(bnet::OwnedPointer* result, const bnet::Callback<bnet::OwnedPointer>* callback) {
    result->object = bnet::MakeCallback(callback, vtbl_141b03368, vtbl_141b03380);
    result->deleter = bnet_DeleteObject_a6b50;
    return result;
}
