// name: bnet::Mods::UploadPartRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af9da0, releases the kept answer and destroys the base request; class as in its named functions)
// Destructor: resets vptr, releases callback slot at +0x23028, runs member dtor at +0x21fb8, tail-calls base dtor.
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141af9da0[];

namespace {
struct MemberGuard {
    void** p;
    ~MemberGuard() { bnet_TextBuffers_Clear(p); }
};
}

extern "C" void sub_141370220(Struct_141328320* self /* src: GUESS (medium) */) noexcept {
    self->unk00 = bnet_Mods_UploadPartRequest_Base_vftable;
    void (*f)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (f)
        f(self->callback);
    self->callback = 0;
    {
        MemberGuard g{(void**)&self->jsonWriter};
    }
    bnet_Request_dtor_283c0((char*)self);
}
