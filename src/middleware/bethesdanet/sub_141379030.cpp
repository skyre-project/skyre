// name: bnet::DownloadRequest::`scalar deleting destructor'_141379030  // src: GUESS (confidence: medium) (Scalar deleting-style teardown: vtable reset, callback on member, base cleanups, optional sized free)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scalar deleting-style teardown: vtable reset, callback on member, base cleanups, optional sized free.
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141afb810[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_141379030(Struct_141328320* self, unsigned flags) noexcept {
    try {
        self->unk00 = bnet_DownloadRequest_Base_vftable;
        void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (function)
            function(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
        if (flags & 1)
            ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    } catch (...) {
        throw;
    }
    return (char*)self;
}
