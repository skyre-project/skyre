// name: bnet::NewEventCallback  // src: GUESS (confidence: medium) (allocate 0x6d8-byte Callback<EventResponse,HttpResponseInfo>, construct it, set vptr, return it)
// sub_14128b030: allocate 0x6d8-byte Callback<EventResponse,HttpResponseInfo>, construct it, set vptr, return it
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" char DAT_141addbf8[];
extern "C" void bnet_detail_CallbackImpl_ctor(void* self, void* other);  // 14128b080

extern "C" void* sub_14128b030(void* other /* src: GUESS (medium) */) {
    void* v2 = ((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x6d8);
    bnet_detail_CallbackImpl_ctor(v2, other);
    *(void**)v2 = bnet_Callback_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
    return v2;
}
