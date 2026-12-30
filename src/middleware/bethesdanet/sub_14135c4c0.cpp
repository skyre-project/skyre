// name: bnet::Mods::GetUploadStatusRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af58c8, releases the kept answer and destroys the base request; class named after the one behind it, GetUploadStatusRequest)
// Destructor: vtable store, optional callback release, member dtor at +0x21fb8, tail-call base dtor.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141af58c8[];

namespace {
struct MemberGuard {
    void** p;
    ~MemberGuard() { bnet_TextBuffers_Clear(p); }
};
}

extern "C" void sub_14135c4c0(Struct_141328320* self) {
    self->unk00 = bnet_Mods_GetUploadStatusRequest_Base_vftable;
    {
        MemberGuard g = {(void**)&self->jsonWriter};
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = 0;
    }
    bnet_Request_dtor_283c0((char*)self);
}
