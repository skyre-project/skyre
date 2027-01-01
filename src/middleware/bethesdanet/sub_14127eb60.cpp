// name: bnet::detail::MakeCallbackImpl  // src: GUESS (confidence: low) (allocates a 0x4D0 CallbackImpl, stores vtbl_141ad1548 (RTTI ?$CallbackImpl@$00V?$shared_ptr@VFileChunk@bnet@@@std@@VHttpResponseInfo@bnet@@@detail@bnet); same shape as sub_14127e8b0 (the hand comment's 'bnet::MOTD' is the shape source, not this function))
// Makes the callback that stays with a request, from the one the caller gave.
#include "bnet_callback.h"
#include "global_names.h"

// the vtables of the callback's base class and of the callback
extern "C" char DAT_141ad1548[];
extern "C" char DAT_141ad1568[];
extern "C" void bnet_DeleteObject_7f200(void* callback);  // 14127f200: deletes the callback

extern "C" bnet::OwnedPointer* sub_14127eb60(bnet::OwnedPointer* result, const bnet::Callback<bnet::OwnedPointer>* callback) {
    result->object = bnet::MakeCallback(callback, bnet_detail_CallbackImpl_1_std_shared_ptr_bnet_FileChunk_bnet_HttpResponseInfo_vftable, bnet_Callback_std_shared_ptr_bnet_FileChunk_bnet_HttpResponseInfo_vftable);
    result->deleter = bnet_DeleteObject_7f200;
    return result;
}
