// name: bnet::Mods::MediaUploadRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af7628, releases the kept answer and destroys the base request; class named after the one behind it, MediaUploadRequest)
// Derived-class destructor body: vtable store, optional callback, member dtor at +0x21fb8, tail-call base dtor.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141af7628[];

namespace {
struct MemberDtorGuard {
    char* self;
    ~MemberDtorGuard() { bnet_TextBuffers_Clear((void**)(self + 0x21fb8)); }
};
}

extern "C" void sub_141364770(Struct_141328320* self) noexcept {
    self->unk00 = bnet_Mods_MediaUploadRequest_Base_vftable;
    {
        MemberDtorGuard g = {(char*)self};
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = 0;
    }
    bnet_Request_dtor_283c0((char*)self);
}
