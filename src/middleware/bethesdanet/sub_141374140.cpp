// name: bnet::Mods::UpdateFirstPartyEntitlementsRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141afa9d8: destroys the object and by the flag frees it; class from url /ugcmods/v2/update_first_party_entitlements)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

// Cleanup for object at a1: set vptr, release +0x23028 via vfunc +0x23030, run member cleanups, optional free(size 0x23040).
extern "C" char* sub_141374140(Struct_14134b620* self, unsigned flags) noexcept {
    self->unk00 = bnet_HttpRequest_void_t_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if ((flags & 1) != 0)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x23040u);
    return (char*)self;
}
