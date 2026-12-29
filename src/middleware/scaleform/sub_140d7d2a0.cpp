// name: GFxMovieDef::`scalar deleting destructor'  // src: GUESS (confidence: medium) (puts back the vtables of GFxResource and of a state bag, the bases of GFxMovieDef)
// Destroys an object that is a resource and a bag of states, and frees its memory if the flags ask for it.
#include "gfx_object.h"
#include "global_names.h"  // global names

namespace {
struct MovieDefObject {
    const void* vtbl;                   // 00
    int refCount;                       // 08
    void* library;                      // 10
    const void* stateBagVtbl;           // 18
};
static_assert(offsetof(MovieDefObject, stateBagVtbl) == 0x18 && sizeof(MovieDefObject) == 0x20, "GFxMovieDef layout");
}  // namespace

extern "C" char DAT_141a2a6e0[];  // vtable of GFxStateBag
extern "C" char DAT_141a2b938[];  // vtable of GFxResource

extern "C" MovieDefObject* sub_140d7d2a0(MovieDefObject* self, unsigned flags) {
    self->stateBagVtbl = GFxStateBag_vftable;
    self->vtbl = GFxResource_vftable;
    gfx::FinishDelete(self, flags, sizeof(MovieDefObject));
    return self;
}
