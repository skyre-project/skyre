// name: bnet::Callback::MoveToHeap_14128cb20  // src: EXE (RTTI: vtable slot 4 of bnet::Callback<bnet::Telemetry::EventResponse,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14128cb20: allocate 0x6d8-byte Callback object, construct it from a1, store vtable and invoker into a2, return a2.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141addbf8[];
extern "C" void bnet_detail_CallbackImpl_ctor(void*, void*);  // 14128b080
extern "C" void* bnet_DeleteObject_8ae50(void* p);  // 14128ae50

extern "C" void* sub_14128cb20(void* other /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    void** memory = (void**)g_bnet_ModDetails_dtor_pItem(0x6d8);
    bnet_detail_CallbackImpl_ctor(memory, other);
    *memory = bnet_Callback_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
    out[1] = (void*)bnet_DeleteObject_8ae50;
    *out = memory;
    return out;
}
