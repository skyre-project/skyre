// name: bnet::Mods::UploadPartRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af9e28: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141370300: vptr set, optional callback on [+0x23028], member teardown, conditional free (a2&1).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af9da0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c

extern "C" char* sub_141370300(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Mods_UploadPartRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        operator_delete_sized((char*)self, 0x23040);
    return (char*)self;
}
