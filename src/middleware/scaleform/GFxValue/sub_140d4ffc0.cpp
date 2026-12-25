// name: GFxMovieRoot::RemoveTopmostLevelCharacter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.787; declared void GFxMovieRoot::RemoveTopmostLevelCharacter(GFxCharacter *))
// Takes a character off the list of those that are drawn above everything else in their level.
#include "gfx_array.h"
#include "gfx_object.h"
#include "types/GFxMovieRoot.h"

struct GFxCharacter;

extern "C" void GArrayDataBase_GFxASCharacter_ResizeNoConstruct(gfx::ArrayData* self, size_t size);  // 140d50ec0: Resize, which releases what falls away

extern "C" void sub_140d4ffc0(GFxMovieRoot* self, GFxCharacter* character) {
    auto* topmost = (gfx::ArrayData*)&self->TopmostLevelCharacters;
    const size_t count = topmost->size;
    for (size_t i = 0; i < count; ++i) {
        if (((GFxCharacter**)topmost->items)[i] != character)
            continue;
        if (topmost->size == 1) {
            GArrayDataBase_GFxASCharacter_ResizeNoConstruct(topmost, 0);
        } else {
            gfx::RemoveItem<GFxCharacter*>(topmost, i, [](GFxCharacter** place) { gfx::ReleaseLocal(*place); });
        }
        return;
    }
}
