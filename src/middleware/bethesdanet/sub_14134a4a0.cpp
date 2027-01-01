// name: bnet::Mods::UploadByIdRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af20c0: destroys the object and by the flag frees it; class from url /ugcmods/v2/upload/)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14134a4a0: vtable-set teardown; optional callback on +0x23028/+0x23030, sub-teardowns, conditional sized free (flag bit0).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_14134a4a0(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_HttpRequest_void_t_vftable;
    typedef void (*Fn)(void*);
    Fn function = *(Fn*)&self->callbackDeleter;
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x23040);
    return (char*)self;
}
