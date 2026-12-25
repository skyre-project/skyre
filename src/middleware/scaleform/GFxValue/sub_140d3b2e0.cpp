// name: GFxDisplayList::RemoveCharacter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.709, 1 matched callees agree; declared bool GFxDisplayList::RemoveCharacter(GFxCharacter *))
// Takes this character out of the list. Returns false if it is not in it.
#include "gfx_display_list.h"

extern "C" void GArrayBase_GArrayData_RemoveAt_3b270(gfx::DisplayList* list, size_t index);  // 140d3b270: RemoveAt

extern "C" bool sub_140d3b2e0(gfx::DisplayList* self, gfx::StageCharacter* character) {
    const int depth = character->depth;
    for (size_t i = gfx::FindDepth(self, depth); i < self->size; ++i) {
        const gfx::StageCharacter* item = self->items[i];
        if (item == character) {
            GArrayBase_GArrayData_RemoveAt_3b270(self, i);
            self->cached = nullptr;
            return true;
        }
        if (!item || item->depth != depth)
            return false;
    }
    return false;
}
