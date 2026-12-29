// name: bnet::Mods::ListContentRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af5fe0: destroys the object and by the flag frees it; class from base of the content list requests)
// sub_14135e7a0: object teardown (vtable reset, optional callback, sub-object release, optional free via sub_1415a743c)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af5fe0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14135e7a0(Struct_141328320* self, char flags /* src: GUESS (medium) */) {
    self->unk00 = bnet_Mods_ListContentRequest_Base_vftable;
    void (*f)(void*) = *(void (**)(void*))(&self->unk23030);
    if (f)
        f(self->unk23028);
    self->unk23028 = 0;
    bnet_TextBuffers_Clear((void**)&self->unk21FB8);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    return self;
}
