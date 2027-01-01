// name: bnet::Mods::ContentRequest::Base::`scalar deleting destructor'_14134fed0  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af30b0: destroys the object and by the flag frees it; class from base of the content requests)
// locals: src: GUESS (confidence: medium) (named from their use)
// Destructor-like teardown: resets vtable, releases callback and members at +0x21fb8, conditionally frees (size 0x23040).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af30b0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14134fed0(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Mods_ContentRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    return self;
}
