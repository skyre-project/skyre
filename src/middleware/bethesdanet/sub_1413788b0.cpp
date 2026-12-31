// name: bnet::DownloadRequest::~DownloadRequest_1413788b0  // src: GUESS (confidence: medium) (Destructor: vtable store, optional callback at +0x23030, member dtor at +0x21fb8, tail-call base dtor)
// Destructor: vtable store, optional callback at +0x23030, member dtor at +0x21fb8, tail-call base dtor.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141af2038[];

extern "C" void sub_1413788b0(Struct_141328320* self) noexcept {
    try {
        self->unk00 = bnet_HttpRequest_void_t_vftable;
        void (*f)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (f)
            f(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    } catch (...) {
        throw;
    }
    return bnet_Request_dtor_283c0((char*)self);
}
