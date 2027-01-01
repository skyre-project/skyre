// name: bnet::Callback::CopyToHeap_1412aea90  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// Makes the callback that stays with a request, from the one the caller gave.
#include "bnet_callback.h"
#include "global_names.h"

// the vtables of the callback's base class and of the callback
extern "C" char DAT_141ad83d0[];
extern "C" char DAT_141ad83f0[];
extern "C" void bnet_DeleteObject_a8fa0(void* callback);  // 1412a8fa0: deletes the callback

extern "C" bnet::OwnedPointer* sub_1412aea90(const bnet::Callback<bnet::OwnedPointer>* self, bnet::OwnedPointer* result) {
    result->object = bnet::MakeCallback(self, bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Wallet_Balance_bnet_HttpResponseInfo_vftable, bnet_Callback_bnet_UniquePtr_bnet_Wallet_Balance_bnet_HttpResponseInfo_vftable);
    result->deleter = bnet_DeleteObject_a8fa0;
    return result;
}
