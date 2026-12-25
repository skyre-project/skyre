// name: GFxTextKeyMap::`scalar deleting destructor'  // src: GUESS (confidence: medium) (a GFxState of 0x30 bytes with one array, next to GFxTextClipboard's functions)
// Frees the array of the state object and, if the flags ask for it, the object itself.
#include "gfx_object.h"
#include "global_names.h"  // global names

namespace {
struct TextKeyMap {
    const void* vtbl;                   // 00
    int refCount;                       // 08
    int pad0C;                          // 0C
    unsigned type;                      // 10
    void* entries;                      // 18
    size_t count;                       // 20
    size_t capacity;                    // 28
};
static_assert(offsetof(TextKeyMap, entries) == 0x18 && sizeof(TextKeyMap) == 0x30, "GFxTextKeyMap layout");
}  // namespace

extern "C" char DAT_141a9a998[];  // vtable of GFxState

extern "C" TextKeyMap* sub_140d8ec90(TextKeyMap* self, unsigned flags) {
    gfx::Free(self->entries);
    self->vtbl = GFxState_vftable;
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, sizeof(TextKeyMap));
    return self;
}
