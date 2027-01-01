// name: bnet::Mods::GetMinimalContentRequest::Base::`scalar deleting destructor'_141358320  // src: GUESS (confidence: medium) (sets the vtable 141af4d10, destroys the object and by the flag frees 0x23040 bytes; class named after the one behind it, GetMinimalContentRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141358320: deleting-style dtor body; sets vptr, runs callback at +0x23030, tears down member at +0x21fb8, optionally calls sub_1415a743c(this, 0x23040).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af4d10[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_141358320(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Mods_GetMinimalContentRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    return (char*)self;
}
