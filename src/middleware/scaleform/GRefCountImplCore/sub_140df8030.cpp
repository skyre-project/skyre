// name: GFxLoadStates::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of vtable 141a3c2c0; nine states that a loading movie keeps)
// Drops the nine states, the last one first, and frees the object if the flags ask for it.
#include "gfx_object.h"

namespace {
struct LoadStates {
    const void* vtbl;                   // 00
    int refCount;                       // 08
    void* states[9];                    // 10
};
static_assert(offsetof(LoadStates, states) == 0x10 && sizeof(LoadStates) == 0x58, "GFxLoadStates layout");
}  // namespace

extern "C" LoadStates* sub_140df8030(LoadStates* self, unsigned flags) {
    for (int i = 8; i >= 0; --i)
        gfx::ReleaseShared(self->states[i]);
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, sizeof(LoadStates));
    return self;
}
