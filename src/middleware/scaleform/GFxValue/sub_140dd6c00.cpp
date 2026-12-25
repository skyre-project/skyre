// name: GASButtonObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASButtonObject's vtable 141a38d00 in the GFx 3.3.94 library)
// Drops the block that the object shares with others, destroys the object and frees its memory if the flags ask for it.
#include "gfx_action_object.h"
#include "gfx_object.h"

namespace {
struct SharedBlock {
    int refCount;  // 00
};

struct Object_141a38d00 {
    gfx::ActionObject object;           // 00
    char unk28[0x40];                   // 28
    SharedBlock* shared;                // 68
};
static_assert(offsetof(Object_141a38d00, shared) == 0x68 && sizeof(Object_141a38d00) == 0x70, "layout");
}  // namespace

extern "C" Object_141a38d00* sub_140dd6c00(Object_141a38d00* self, unsigned flags) {
    if (self->shared && --self->shared->refCount == 0)
        gfx::Free(self->shared);
    GASObject_dtor(self);  // ~GASObject
    gfx::FinishDelete(self, flags, sizeof(Object_141a38d00));
    return self;
}
