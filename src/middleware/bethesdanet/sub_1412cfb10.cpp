// name: bnet::detail::MakeCallbackImpl  // src: GUESS (confidence: low) (allocates a 0x4D0 CallbackImpl, stores vtbl_141ae17e8 (RTTI ?$CallbackImpl@$00V?$UniquePtr@VMultipartUploadSession@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@detail@bnet); same shape as sub_14127e8b0 (the hand comment's 'bnet::MOTD' is the shape source, not this function))
// Makes the callback that stays with a request, from the one the caller gave.
#include "bnet_callback.h"
#include "global_names.h"

// the vtables of the callback's base class and of the callback
extern "C" char DAT_141ae17e8[];
extern "C" char DAT_141ae1808[];
extern "C" void bnet_DeleteObject_d05c0(void* callback);  // 1412d05c0: deletes the callback

extern "C" bnet::OwnedPointer* sub_1412cfb10(bnet::OwnedPointer* result, const bnet::Callback<bnet::OwnedPointer>* callback) {
    result->object = bnet::MakeCallback(callback, bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_MultipartUploadSession_bnet_HttpResponseInfo_vftable, bnet_Callback_bnet_UniquePtr_bnet_Mods_MultipartUploadSession_bnet_HttpResponseInfo_vftable);
    result->deleter = bnet_DeleteObject_d05c0;
    return result;
}
