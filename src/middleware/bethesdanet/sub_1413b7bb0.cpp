// name: bnet::Account::CheckDisplayNameRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b05cc0, releases the kept answer and destroys the base request; class named after the one behind it, CheckDisplayNameRequest)
// sub_1413b7bb0: destructor -- vtable store, optional callback, member dtor at +0x21fb8, tail-call base dtor.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141b05cc0[];

namespace {
struct MemberGuard {
    char* p;
    ~MemberGuard() { bnet_TextBuffers_Clear((void**)p); }
};
}

extern "C" void sub_1413b7bb0(Struct_141328320* self) noexcept {
    self->unk00 = bnet_Account_CheckDisplayNameRequest_Base_vftable;
    void (*cb)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (cb) {
        cb(self->callback);
    }
    self->callback = 0;
    {
        MemberGuard g{(char*)&self->jsonWriter};
    }
    bnet_Request_dtor_283c0((char*)self);
}
