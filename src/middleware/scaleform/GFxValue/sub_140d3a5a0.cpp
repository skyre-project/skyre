// name: GFxDisplayList::AddDisplayObject  // src: GUESS (confidence: high) (puts a character with its place info into the sorted list)
// Puts a character on the stage with everything that a tag or a script has said about it: depth, colours, matrix, filters.
#include "gfx_new_character.h"

namespace {
constexpr unsigned kReplaceDepth = 1;  // the character that is at this depth now goes away. src: GUESS (confidence: medium)
}

extern "C" gfx::ArrayData* GArray_GFxFilterDesc_ctor(gfx::ArrayData* self, const gfx::ArrayData* other);  // 140d301c0: the copy constructor of an array of filters
extern "C" size_t sub_140d3aa50(const gfx::DisplayList* list, int depth);  // the place for this depth
extern "C" bool GFxDisplayList_UnloadEntryAtIndex(gfx::DisplayList* list, size_t index);  // 140d3bc30: UnloadEntryAtIndex

static __forceinline void SetPlace(gfx::StageCharacter* character, const gfx::PlaceInfo* place) {
    character->colorTransform = place->colorTransform;
    character->UpdateAlphaFlag();
    character->matrix = place->matrix;
    character->ratio = place->ratio;
    character->clipDepth = place->clipDepth;
    character->SetBlendMode(place->blendMode);
    gfx::ArrayData filters;
    character->SetFilters(GArray_GFxFilterDesc_ctor(&filters, &place->filters));
}

extern "C" void sub_140d3a5a0(gfx::DisplayList* self, const gfx::PlaceInfo* place, gfx::StageCharacter* character, unsigned flags) {
    const int depth = place->depth;
    size_t index = gfx::FindDepth(self, depth);
    self->cached = nullptr;
    if ((flags & kReplaceDepth) && index < self->size && self->items[index]->depth == depth) {
        GFxDisplayList_UnloadEntryAtIndex(self, index);
        index = sub_140d3aa50(self, depth);
    }
    character->AddRef();
    character->depth = depth;
    SetPlace(character, place);
    gfx::InsertCharacter(self, index, character);
    character->OnEventLoad();
    gfx::ReleaseLocal(character);
}
