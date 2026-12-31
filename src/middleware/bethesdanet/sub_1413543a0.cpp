// name: bnet::Mods::BundleRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af3fe8, releases the kept answer and destroys the base request; class as in its named functions)
// Destructor-style thunk: vtable set, optional callback release, member cleanup, tail-call base dtor.
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141af3fe8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1413543a0(Struct_141328320* self) noexcept {
    try {
        self->unk00 = bnet_Mods_BundleRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    } catch (...) {
        throw;
    }
    bnet_Request_dtor_283c0((char*)self);
}
