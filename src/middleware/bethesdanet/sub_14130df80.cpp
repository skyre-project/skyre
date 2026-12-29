// name: bnet::Callback::MoveToHeap  // src: GUESS (confidence: medium) (allocates a callback with the same functional, operation and user data)
// Makes the callback that stays with a request, from the one the caller gave.
#include "bnet_callback.h"
#include "global_names.h"

extern "C" char DAT_141ae91a8[];  // vtables of the callback's base class and of the callback
extern "C" char DAT_141ae91c0[];
extern "C" void bnet_DeleteObject_0b720(void* callback);  // 14130b720: deletes the callback

extern "C" bnet::OwnedPointer* sub_14130df80(const bnet::Callback<bnet::OwnedPointer>* callback, bnet::OwnedPointer* result) {
    result->object = bnet::MakeCallback(callback, bnet_detail_CallbackImpl_1_SessionAuthResult_vftable, bnet_Callback_SessionAuthResult_vftable);
    result->deleter = bnet_DeleteObject_0b720;
    return result;
}
