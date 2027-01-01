// name: bnet::DownloadRequest::`scalar deleting destructor'_141378f30  // src: GUESS (confidence: medium) (sets the vtable, releases the answer, destroys the base request and by the flag frees the object)
#include "types/Struct_141328320.h"
#include <stddef.h>
#include "global_names.h"
extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_141378f30(Struct_141328320* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    try {
        self->unk00 = bnet_HttpRequest_void_t_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
        if (flags & 1)
            ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x23040u);
    } catch (...) {
        throw;
    }
    return self;
}
