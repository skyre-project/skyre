// name: GArray<GPtr<GFxCharacter>>::InsertAt  // src: GUESS (confidence: high) (one item more, the ones from the index on move up, the new one gets a reference)
// Inserts a reference to a character into the array.
#include "gfx_array.h"

namespace {
struct Character {  // GFxCharacter
    const void* vtbl;                   // 00
    int refCount;                       // 08
};
}  // namespace

extern "C" void GArrayDataBase_GFxDisplayList_DisplayEntry_Resize(gfx::ArrayData* self, size_t size);  // 140d3b7b0: Resize

extern "C" void sub_140d3ae40(gfx::ArrayData* self, size_t index, Character* const* character) {
    GArrayDataBase_GFxDisplayList_DisplayEntry_Resize(self, self->size + 1);
    if (index < self->size - 1) {
        auto** place = (Character**)self->items + index;
        crt_memmove(place + 1, place, (self->size - index - 1) * sizeof(Character*));
    }
    Character*& place = ((Character**)self->items)[index];
    place = *character;
    if (place)
        ++place->refCount;
}
