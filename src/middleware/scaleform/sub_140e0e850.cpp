// name: GVClass_141a3ccb8::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of vtable 141a3ccb8, a class whose name is not known)
// Destroys an object with two members, and frees its memory if the flags ask for it.
#include "gfx_object.h"

namespace {
// Struct_140e0e850_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0e850_self {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x18];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e0e850_self) == 0x48, "Struct_140e0e850_self layout");
}

extern "C" void GArray_ReleaseAndFree_28(void* member);  // 140e0e3e0
extern "C" void GArray_DestroyAndFree(void* member);  // 140e0e370

extern "C" char* sub_140e0e850(Struct_140e0e850_self* self, unsigned flags) {
    GArray_ReleaseAndFree_28(&self->unk40);
    GArray_DestroyAndFree(&self->unk28);
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, 0x50);
    return (char*)self;
}
