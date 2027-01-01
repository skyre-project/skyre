// name: bnet::Mods::UpdateContentStatusOnlyRequest::`scalar deleting destructor'  // src: GUESS (confidence: low) (vtable set, optional fn-ptr call on +0x23028, clear field, member teardown, conditional free(this,0x23040), return this)
// sub_14136e980: vtable set, optional fn-ptr call on +0x23028, clear field, member teardown, conditional free(this,0x23040), return this.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14136e980(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_HttpRequest_void_t_vftable;
    void (*fp)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fp)
        fp(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    return self;
}
