// name: bnet::Messages::ListRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141afc710, releases the kept answer and destroys the base request; class as in its named functions)
// sub_14137d0f0: derived-class dtor body (vptr reset, cleanup callback, member dtor, tail-call base dtor)
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141afc710[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_14137d0f0(Struct_141328320* self) {
    try {
        self->unk00 = bnet_Messages_ListRequest_Base_vftable;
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
