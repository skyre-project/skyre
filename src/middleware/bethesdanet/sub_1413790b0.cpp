// name: bnet::DownloadRequest::`scalar deleting destructor'_1413790b0  // src: GUESS (confidence: medium) (vtable-store + fn-ptr callback teardown, conditional free thunk; returns this)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413790b0: vtable-store + fn-ptr callback teardown, conditional free thunk; returns this
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c

extern "C" void* sub_1413790b0(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_HttpRequest_void_t_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        operator_delete_sized((char*)self, 0x23040);
    return self;
}
