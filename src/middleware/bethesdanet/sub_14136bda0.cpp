// name: bnet::Mods::ReviewContentRequest::`scalar deleting destructor'_14136bda0  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af8db8: destroys the object and by the flag frees it; class as in its named functions)
// sub_14136bda0: scalar-deleting-style teardown; resets vptr, releases members, optionally frees self (flags&1).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14136bda0(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_HttpRequest_void_t_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x23040u);
    return self;
}
