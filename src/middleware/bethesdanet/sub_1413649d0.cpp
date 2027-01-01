#include "global_names.h"
// name: bnet::Mods::MediaUploadRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af7628: destroys the object and by the flag frees it; class named after the one behind it, MediaUploadRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413649d0: object teardown; sets vtable, runs+clears callback at +0x23028/+0x23030, cleans members, optional sub_1415a743c(this,0x23040) when flag bit0 set.

namespace {
// Struct_1413649d0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413649d0_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char textBuffers[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callback;                     // 23028  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];        // 23030  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413649d0_a1) == 0x23038, "Struct_1413649d0_a1 layout");
}
extern "C" char DAT_141af7628[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413649d0(Struct_1413649d0_a1* self, unsigned flags) noexcept {
    *(void**)self = bnet_Mods_MediaUploadRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))self->callbackDeleter;
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    return self;
}
