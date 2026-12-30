// name: bnet::Mods::GetContentStatsRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af3bc0, releases the kept answer and destroys the base request; class named after the one behind it, GetContentStatsRequest)
// sub_141352f40: dtor-style thunk; vtable set, optional cleanup callback at +0x23030, member dtor at +0x21fb8, tail-call base dtor.
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141af3bc0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_141352f40(Struct_141328320* self) {
    try {
        self->unk00 = bnet_Mods_GetContentStatsRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        return bnet_Request_dtor_283c0((char*)self);
    } catch (...) {
        throw;
    }
}
