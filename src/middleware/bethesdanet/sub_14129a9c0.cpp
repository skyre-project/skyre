// name: bnet::Callback::CopyToHeap_14129a9c0  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// Makes the callback that stays with a request, from the one the caller gave.
#include "bnet_callback.h"
#include "global_names.h"

// the vtables of the callback's base class and of the callback
extern "C" char DAT_141ad4838[];
extern "C" char DAT_141ad4858[];
extern "C" void bnet_DeleteObject_990d0(void* callback);  // 1412990d0: deletes the callback

extern "C" bnet::OwnedPointer* sub_14129a9c0(const bnet::Callback<bnet::OwnedPointer>* self, bnet::OwnedPointer* result) {
    result->object = bnet::MakeCallback(self, bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_ReleaseNote_bnet_HttpResponseInfo_vftable, bnet_Callback_bnet_UniquePtr_bnet_Mods_ReleaseNote_bnet_HttpResponseInfo_vftable);
    result->deleter = bnet_DeleteObject_990d0;
    return result;
}
