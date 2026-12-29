// name: GFxFontLib::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of vtable 141a3ebd8, a GFxState whose name is not known)
// Releases every resource of the state's array and frees the array; frees the object itself if the flags ask for it.
#include "types/GFxFontLib.h"
#include "gfx_object.h"
#include "global_names.h"  // global names

namespace {
struct ResourceArray {
    void** items;                       // 00
    size_t count;                       // 08
};
static_assert(sizeof(ResourceArray) == 0x10, "layout");
}  // namespace

extern "C" char DAT_141a3ebd8[], DAT_141a9a998[];  // vtables of the class and of its base GFxState

extern "C" GFxFontLib* sub_140e2e9f0(GFxFontLib* self, unsigned flags) {
    auto* array = (ResourceArray*)self->pImpl;
    self->__vftable = GFxFontLib_vftable;
    if (array) {
        for (size_t i = array->count; i != 0; --i)
            gfx::ReleaseResource(array->items[i - 1]);
        gfx::Free(array->items);
        gfx::Free(array);
    }
    self->__vftable = GFxState_vftable;
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, 0x20);
    return self;
}
