// name: bnet::Account::SimpleRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b06038, releases the kept answer and destroys the base request; class from base of the link and linkable requests)
// sub_1413b87d0: destructor. Clears vtable, releases owned callback target, runs member dtor, tail-calls base dtor.
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141b06038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1413b87d0(Struct_141328320* self) noexcept {
    struct MemberGuard {
        char* p;
        ~MemberGuard() { bnet_TextBuffers_Clear((void**)p); }
    };
    self->unk00 = bnet_HttpRequest_bool_vftable;
    void (*fp)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fp) {
        fp(self->callback);
    }
    self->callback = 0;
    {
        MemberGuard g = {(char*)&self->jsonWriter};
        (void)g;
    }
    bnet_Request_dtor_283c0((char*)self);
}
