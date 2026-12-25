// name: GFxDisplayList::RemoveDisplayObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.652, 1 matched callees agree; declared void GFxDisplayList::RemoveDisplayObject(int,GFxResourceId))
// Takes a character with this depth off the stage: the first one that was made from the definition `id`, or just the first one.
#include "gfx_display_list.h"

extern "C" bool GFxDisplayList_UnloadEntryAtIndex(gfx::DisplayList* list, size_t index);  // 140d3bc30: UnloadEntryAtIndex

extern "C" void sub_140d3b3c0(gfx::DisplayList* self, int depth, const int* id) {
    constexpr int kInvalidId = 0x40000;  // GFxResourceId::InvalidId
    const size_t size = self->size;
    size_t index = gfx::FindDepth(self, depth);
    if (index >= size)
        return;

    gfx::StageCharacter* first = self->items[index];
    if (first)
        first->AddRef();
    if (first->depth == depth) {
        self->cached = nullptr;
        const int wantedId = *id;
        if (wantedId != kInvalidId) {
            while (index < size && self->items[index]->depth == depth && self->items[index]->id != wantedId)
                ++index;
        }
        if (index < size && self->items[index]->depth == depth)
            GFxDisplayList_UnloadEntryAtIndex(self, index);
    }
    GRefCountNTSImpl_Release((gfx::ImageDesc*)first);
}
