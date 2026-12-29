// name: bnet::Entitlements::ConsumeRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b0a968, releases the kept answer and destroys the base request; class named after the one behind it, ConsumeRequest)
// sub_1413d0e00: class dtor; vtbl store, optional callback at +0x23030, clear +0x23028, destroy member at +0x21fb8, tail-call base dtor.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b0a968[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

namespace {
struct Guard {
    char* p;
    __forceinline ~Guard() { bnet_TextBuffers_Clear((void**)p); }
};
}

extern "C" void sub_1413d0e00(Struct_141328320* self) {
    self->unk00 = bnet_Entitlements_ConsumeRequest_Base_vftable;
    {
        Guard g = {(char*)&self->unk21FB8};
        void (*fn)(void*) = *(void (**)(void*))(&self->unk23030);
        if (fn)
            fn(self->unk23028);
        self->unk23028 = 0;
    }
    return bnet_Request_dtor_283c0((char*)self);
}
