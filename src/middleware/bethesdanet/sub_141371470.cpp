// name: bnet::Mods::VerifiedCreatorCheckRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141afa0d0: destroys the object and by the flag frees it; class named after the one behind it, VerifiedCreatorCheckRequest)
// sub_141371470: deleting-dtor body (vtbl set, hook call, member teardown, optional sized delete)
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141afa0d0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_141371470(Struct_14134b620* self, unsigned flags) noexcept {
    self->unk00 = bnet_Mods_VerifiedCreatorCheckRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, int))operator_delete_sized)((char*)self, 0x23040);
    return (char*)self;
}
