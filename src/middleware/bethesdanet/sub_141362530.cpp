// name: bnet::Mods::SetContentOrderRequest::`scalar deleting destructor'  // src: GUESS (confidence: low) (vtable set, optional callback at +0x23030, member teardown, conditional free(this, 0x23040))
// sub_141362530: vtable set, optional callback at +0x23030, member teardown, conditional free(this, 0x23040).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141362530(Struct_141328320* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    self->unk00 = bnet_HttpRequest_void_t_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x23040);
    return self;
}
