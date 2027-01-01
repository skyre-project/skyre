// name: bnet::Mods::MediaUploadRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af7628, releases the kept answer and destroys the base request; class named after the one behind it, MediaUploadRequest)
// Derived-class destructor body: vtable store, optional callback, member dtor at +0x21fb8, tail-call base dtor.
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af7628[];

namespace {
struct MemberDtorGuard {
    char* self;
    ~MemberDtorGuard() { bnet_TextBuffers_Clear((void**)(self + 0x21fb8)); }
};
}

extern "C" void sub_141364770(bnet::JsonRequest* self) noexcept {
    bnet::SetVtbl(self, bnet_Mods_MediaUploadRequest_Base_vftable);
    {
        MemberDtorGuard g = {(char*)self};
        void (*fn)(void*) = self->callback.deleter;
        if (fn)
            fn(self->callback.object);
        self->callback.object = 0;
    }
    bnet_Request_dtor_283c0(self);
}
