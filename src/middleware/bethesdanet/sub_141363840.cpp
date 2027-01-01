#include "global_names.h"
// name: bnet::Mods::MediaUploadInitiateRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af7248: destroys the object and by the flag frees it; class named after the one behind it, MediaUploadInitiateRequest)
// sub_141363840: destructor body; vtable reset, optional callback, sub-dtors, conditional free (size 0x23040)

namespace {
// Struct_141363840_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141363840_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callback;                     // 23028  src: GUESS (medium)
    void* callbackDeleter;                     // 23030  src: GUESS (medium)
};
static_assert(sizeof(Struct_141363840_self) == 0x23038, "Struct_141363840_self layout");
}
extern "C" char DAT_141af7248[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141363840(Struct_141363840_self* self, unsigned flags) noexcept {
    self->vtbl = bnet_Mods_MediaUploadInitiateRequest_Base_vftable;
    void (*releaseFn)(void*) = (void (*)(void*))self->callbackDeleter;
    if (releaseFn)
        releaseFn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    return self;
}
