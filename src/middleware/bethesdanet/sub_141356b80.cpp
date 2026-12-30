// name: bnet::Mods::LookupContentRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af4878, releases the kept answer and destroys the base request; class named after the one behind it, LookupContentRequest)
// sub_141356b80: destructor – vptr store, callback release at +0x23028/+0x23030, member dtor +0x21fb8, base dtor tail-call.
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141af4878[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
namespace {
struct MemberGuard {
    void** p;
    ~MemberGuard() { bnet_TextBuffers_Clear(p); }
};
}
extern "C" void sub_141356b80(Struct_141328320* self) {
    {
        MemberGuard g{(void**)&self->jsonWriter};
        self->unk00 = bnet_Mods_LookupContentRequest_Base_vftable;
        void (*f)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (f)
            f(self->callback);
        self->callback = 0;
    }
    bnet_Request_dtor_283c0((char*)self);
}
