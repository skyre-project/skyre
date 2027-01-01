// name: bnet::Mods::LookupContentRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af4900: destroys the object and by the flag frees it; class from url /ugcmods/v1/content lookup)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141af4878[];

// Vtable-set teardown: call stored fn-ptr, clear slot, member cleanup, optional sized free.
extern "C" char* sub_141356ca0(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Mods_LookupContentRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if ((flags & 1) != 0)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x23040u);
    return (char*)self;
}
