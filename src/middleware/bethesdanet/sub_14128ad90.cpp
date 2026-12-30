// name: bnet::MakeEventCallback_14128ad90  // src: GUESS (confidence: medium) (allocate 0x6d8-byte bnet callback, init it via bnet::detail::CallbackImpl::CallbackImpl, store vtable and thunk into a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14128ad90: allocate 0x6d8-byte bnet callback, init it via sub_14128b080, store vtable and thunk into a1.
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char DAT_141addbf8[];
extern "C" void bnet_detail_CallbackImpl_ctor(void* self, void* arg);  // 14128b080
extern "C" void* bnet_DeleteObject_8ae50(void* p);  // 14128ae50

extern "C" void* sub_14128ad90(void** outSlot /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    void** memory = (void**)g_bnet_ModDetails_dtor_pItem(0x6d8);
    bnet_detail_CallbackImpl_ctor(memory, other);
    *outSlot = memory;
    *memory = bnet_Callback_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
    outSlot[1] = (void*)bnet_DeleteObject_8ae50;
    return outSlot;
}
