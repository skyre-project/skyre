#include "global_names.h"
// name: bnet::Catalog::ListContentsRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b18628: destroys the object and by the flag frees it; class named after the one behind it, ListContentsRequest)
// sub_141442240: vtable-set, flush callback slot, member teardown, optional free (a2&1).

namespace {
// Struct_141442240_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141442240_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char textBuffers[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callback;                     // 23028  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];        // 23030  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141442240_a1) == 0x23038, "Struct_141442240_a1 layout");
}
extern "C" char DAT_141b18628[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141442240(Struct_141442240_a1* self, unsigned flags) noexcept {
    *(void**)self = bnet_Catalog_ListContentsRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))self->callbackDeleter;
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    return self;
}
