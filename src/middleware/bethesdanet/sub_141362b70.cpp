// name: bnet::Mods::SetMediaOrderRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af6e30: destroys the object and by the flag frees it; class as in its named functions)
// sub_141362b70: vtable store, optional callback, member teardown, conditional thunk call; returns this
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141362b70(Struct_141328320* self, unsigned flag) noexcept {
    self->unk00 = bnet_HttpRequest_void_t_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flag & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x23040);
    return self;
}
