// name: bnet::Mods::UpdateContentStatusRequest::`scalar deleting destructor'_141366200  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af7ae0: destroys the object and by the flag frees it; class from error text of UpdateContentRequest, url /ugcmods/v2/content/)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af30b0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141366200(Struct_141328320* self, int flags) {
    self->unk00 = bnet_Mods_ContentRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->unk23030);
    if (fn)
        fn(self->unk23028);
    self->unk23028 = 0;
    bnet_TextBuffers_Clear((void**)&self->unk21FB8);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x23040);
    return self;
}
