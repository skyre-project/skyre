// name: bnet::detail::MakeCallbackImpl  // src: GUESS (confidence: low) (allocates a 0x4D0 CallbackImpl, stores vtbl_141ad5680 (RTTI ?$CallbackImpl@$00V?$UniquePtr@VSearchCuratedListsResponse@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@detail@bnet); same shape as sub_14127e8b0 (the hand comment's 'bnet::MOTD' is the shape source, not this function))
// Makes the callback that stays with a request, from the one the caller gave.
#include "bnet_callback.h"
#include "global_names.h"

// the vtables of the callback's base class and of the callback
extern "C" char DAT_141ad5680[];
extern "C" char DAT_141ad56a0[];
extern "C" void bnet_DeleteObject_9d5d0(void* callback);  // 14129d5d0: deletes the callback

extern "C" bnet::OwnedPointer* sub_14129d240(bnet::OwnedPointer* result, const bnet::Callback<bnet::OwnedPointer>* callback) {
    result->object = bnet::MakeCallback(callback, bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_SearchCuratedListsResponse_bnet_HttpResponseInfo_vftable, bnet_Callback_bnet_UniquePtr_bnet_Mods_SearchCuratedListsResponse_bnet_HttpResponseInfo_vftable);
    result->deleter = bnet_DeleteObject_9d5d0;
    return result;
}
