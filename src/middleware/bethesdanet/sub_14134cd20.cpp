// name: bnet::Mods::ContentMediaRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af28b8: destroys the object and by the flag frees it; class from error text of MediaUploadStatusRequest, url /ugcmods/v2/content)
// sub_14134cd20: scalar deleting dtor (vtable reset, callback, member dtors, optional free of 0x23040 bytes)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af2830[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_14134cd20(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Mods_ContentMediaRequest_Base_vftable;
    void (*cb)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (cb)
        cb(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    return (char*)self;
}
