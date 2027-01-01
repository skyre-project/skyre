// name: bnet::MOTD::MakeMessagesCallback  // src: GUESS (confidence: low) (allocates a 0x4D0 CallbackImpl, stores vtbl_141ad1748 (RTTI ?$CallbackImpl@$00V?$UniquePtr@VMessages@MOTD@bnet@@@bnet@@VHttpResponseInfo@2@@detail@bnet))
// Makes the callback that stays with a request, from the one the caller gave.
#include "bnet_callback.h"
#include "global_names.h"

// the vtables of the callback's base class and of the callback
extern "C" char DAT_141ad1748[];
extern "C" char DAT_141ad1768[];
extern "C" void bnet_DeleteObject_7f1c0(void* callback);  // 14127f1c0: deletes the callback

extern "C" bnet::OwnedPointer* sub_14127e8b0(bnet::OwnedPointer* result, const bnet::Callback<bnet::OwnedPointer>* callback) {
    result->object = bnet::MakeCallback(callback, bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_MOTD_Messages_bnet_HttpResponseInfo_vftable, bnet_Callback_bnet_UniquePtr_bnet_MOTD_Messages_bnet_HttpResponseInfo_vftable);
    result->deleter = bnet_DeleteObject_7f1c0;
    return result;
}
