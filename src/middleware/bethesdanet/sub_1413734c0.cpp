// name: bnet::Mods::PurchaseRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141afa7b8: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413734c0: ctor-style cleanup; sets vtbl, runs callback at +0x23030, sub-dtors, optional sub_1415a743c(this,0x23040)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141afa730[];

extern "C" char* sub_1413734c0(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Mods_PurchaseRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, int))operator_delete_sized)((char*)self, 0x23040);
    return (char*)self;
}
