// name: bnet::Callback::MoveToHeap  // src: GUESS (confidence: medium) (allocates a callback with the same functional, operation and user data)
// Makes the callback that stays with a request, from the one the caller gave.
#include "bnet_b_message_callback.h"

extern "C" char DAT_141ae7ae8[];  // vtables of the callback's base class and of the callback
extern "C" char DAT_141ae7b00[];
extern "C" void bnet_DeleteObject_029b0(void* callback);  // 1413029b0: deletes the callback

extern "C" bnet::OwnedPointer* sub_141302780(bnet::OwnedPointer* result, const bnet::MessageCallback* callback) {
    result->object = bnet::MakeCallback(callback, DAT_141ae7ae8, DAT_141ae7b00);
    result->deleter = bnet_DeleteObject_029b0;
    return result;
}
