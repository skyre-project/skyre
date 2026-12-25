// name: GVClass_141a3e078::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of vtable 141a3e078, a class whose name is not known)
// Frees the object's block and the object itself, the latter only if the flags ask for it.
#include "gfx_object.h"

namespace {
struct Object_141a3e078 {
    const void* vtbl;                   // 00
    char unk08[0x20];                   // 08
    void* block;                        // 28
    char unk30[0x28];                   // 30
};
static_assert(offsetof(Object_141a3e078, block) == 0x28 && sizeof(Object_141a3e078) == 0x58, "layout");
}  // namespace

extern "C" Object_141a3e078* sub_140e185d0(Object_141a3e078* self, unsigned flags) {
    gfx::Free(self->block);
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, sizeof(Object_141a3e078));
    return self;
}
