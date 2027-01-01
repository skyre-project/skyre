// name: bnet::Account::RecoverUsernameRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b06a60: destroys the object and by the flag frees it; class from url /accounts/recover/username)
// sub_1413bb690: vtable set, run+clear callback at +0x23030, cleanup calls, optional sub_1415a743c(self, 0x23040) when a2 bit0 set; returns self.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized(char* self, unsigned int size);  // 1415a743c

extern "C" char* sub_1413bb690(Struct_141328320* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    self->unk00 = bnet_HttpRequest_void_t_vftable;
    void (*v)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (v)
        v(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        operator_delete_sized((char*)self, 0x23040);
    return (char*)self;
}
