// name: GFxDisplayList::UnloadEntryAtIndex  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.677, 3 matched callees agree; declared bool GFxDisplayList::UnloadEntryAtIndex(unsigned __int64))
// Takes a character off the stage. One that cannot go yet stays in the list below all others, with a negative depth. Returns whether it
// is gone.
#include "gfx_display_list.h"

extern "C" void GArrayBase_GArrayData_RemoveAt_3b270(gfx::DisplayList* list, size_t index);  // 140d3b270: RemoveAt
extern "C" size_t sub_140d3aa50(const gfx::DisplayList* list, int depth);  // the place for this depth
extern "C" void GArray_GPtr_GFxCharacter_InsertAt(gfx::DisplayList* list, size_t index, gfx::StageCharacter* const* character);  // 140d3ae40: InsertAt

extern "C" bool sub_140d3bc30(gfx::DisplayList* self, size_t index) {
    gfx::StageCharacter* character = self->items[index];
    if (character->flags & gfx::kIsMarkedForRemove)
        return false;

    bool isGone = true;
    if (!character) {
        GArrayBase_GArrayData_RemoveAt_3b270(self, index);
    } else if (character->OnUnloading()) {
        character->OnEventUnload();
        GArrayBase_GArrayData_RemoveAt_3b270(self, index);
    } else {
        isGone = false;
        gfx::StageCharacter* waiting = self->items[index];
        if (waiting->depth >= 0) {
            const int hiddenDepth = ~waiting->depth;
            waiting->AddRef();
            GArrayBase_GArrayData_RemoveAt_3b270(self, index);
            waiting->depth = hiddenDepth;
            GArray_GPtr_GFxCharacter_InsertAt(self, sub_140d3aa50(self, hiddenDepth), &waiting);
            gfx::ReleaseLocal(waiting);
        }
    }
    self->cached = nullptr;
    return isGone;
}
