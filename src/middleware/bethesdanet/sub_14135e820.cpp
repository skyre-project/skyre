// name: bnet::Mods::ListAuthoredContentRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af6068: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// sub_14135e820: vtable set, callback fire+clear, member teardown, optional delete(this,0x23040) when flags&1; returns this.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af5fe0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14135e820(Struct_141328320* self, char flags) {
    self->unk00 = bnet_Mods_ListContentRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->unk23030);
    if (fn)
        fn(self->unk23028);
    self->unk23028 = 0;
    bnet_TextBuffers_Clear((void**)&self->unk21FB8);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    return self;
}
