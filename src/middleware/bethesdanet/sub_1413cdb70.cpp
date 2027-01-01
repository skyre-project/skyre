// name: bnet::Entitlements::ListRequest::Base::`scalar deleting destructor'_1413cdb70  // src: GUESS (confidence: medium) (sets the vtable 141b09e98, destroys the object and by the flag frees 0x23040 bytes; class named after the one behind it, Entitlements::ListRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413cdb70: vtable set, run+clear callback at +0x23028/+0x23030, teardown sub-objects, optional free if a2&1.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b09e98[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_1413cdb70(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Entitlements_ListRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x23040);
    return (char*)self;
}
