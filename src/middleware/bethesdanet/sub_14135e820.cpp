// name: bnet::Mods::ListAuthoredContentRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af6068: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// sub_14135e820: vtable set, callback fire+clear, member teardown, optional delete(this,0x23040) when flags&1; returns this.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af5fe0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14135e820(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Mods_ListContentRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    return self;
}
