// name: GFxMovieRoot::RemoveSticky  // src: GUESS (confidence: low) (takes a character off the array at +25C8; the same shape as RemoveTopmostLevelCharacter)
// Takes a character off the list at +25C8. The list gives its memory back when it gets empty.
#include "gfx_array.h"
#include "types/GFxMovieRoot.h"

struct GFxASCharacter;

static __forceinline void ClearArray(gfx::ArrayData* array) {
    constexpr size_t kCapacityMask = ~(size_t)1;  // the lowest bit is a flag
    if (array->capacity & kCapacityMask) {
        if (array->items) {
            gfx::Free(array->items);
            array->items = nullptr;
        }
        array->capacity = 0;
    }
    array->size = 0;
}

extern "C" void sub_140d4ff00(GFxMovieRoot* self, GFxASCharacter* character) {
    auto* list = (gfx::ArrayData*)&self->PreDisplayList;
    const size_t count = list->size;
    auto** characters = (GFxASCharacter**)list->items;
    for (size_t i = 0; i < count; ++i) {
        if (characters[i] != character)
            continue;
        if (count == 1) {
            ClearArray(list);
        } else {
            crt_memmove(&characters[i], &characters[i + 1], (count - i - 1) * sizeof(GFxASCharacter*));
            --list->size;
        }
        return;
    }
}
