// name: bnet::Mods::CollectionMediaRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af2438: destroys the object and by the flag frees it; class from error text of MediaUploadStatusRequest, url /ugcmods/v2/collection)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14134bb50: ctor-style teardown of a 0x23040-byte object; optional delete when bit0 of a2 is set; returns this.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af23b0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14134bb50(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Mods_CollectionMediaRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x23040);
    return self;
}
