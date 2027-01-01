// name: bnet::detail::MakeCallbackImpl  // src: GUESS (confidence: low) (same shape as sub_14127e8b0: allocates a 0x4D0 CallbackImpl and returns {obj, thunk})
// Makes the callback that stays with a request, from the one the caller gave.
#include "bnet_callback.h"
#include "global_names.h"

// the vtables of the callback's base class and of the callback
extern "C" char DAT_141b00480[];
extern "C" char DAT_141b00498[];
extern "C" void bnet_DeleteObject_8bad0(void* callback);  // 14138bad0: deletes the callback

extern "C" bnet::OwnedPointer* sub_14138ac90(bnet::OwnedPointer* result, const bnet::Callback<bnet::OwnedPointer>* callback) {
    result->object = bnet::MakeCallback(callback, DAT_141b00480, bnet_Callback_NotificationListSystemResult_vftable);
    result->deleter = bnet_DeleteObject_8bad0;
    return result;
}
