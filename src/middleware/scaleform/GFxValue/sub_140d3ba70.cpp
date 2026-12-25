// name: GFxDisplayList::UnloadAll  // src: GUESS (confidence: medium) (takes away every character that agrees, the others wait)
// Tells all characters of a list that they go. Those with nothing left to do are taken out at once; the others move to the negative depths
// and stay until their last script has run. Returns whether the list is empty now.
#include "gfx_array.h"
#include "gfx_display_list.h"

extern "C" void GArrayBase_GArrayData_RemoveAt_3b270(gfx::DisplayList* list, size_t index);  // 140d3b270: RemoveAt
extern "C" void GArrayDataBase_GFxDisplayList_DisplayEntry_Resize(gfx::DisplayList* list, size_t size);  // 140d3b7b0: Resize

// Puts a character into the list, which takes a reference to it.
static __forceinline void InsertAt(gfx::DisplayList* list, size_t index, gfx::StageCharacter* character) {
    GArrayDataBase_GFxDisplayList_DisplayEntry_Resize(list, list->size + 1);
    if (index < list->size - 1)
        crt_memmove(&list->items[index + 1], &list->items[index], (list->size - index - 1) * sizeof(list->items[0]));
    list->items[index] = character;
    character->AddRef();
}

static __forceinline void MoveToUnloadQueue(gfx::DisplayList* list, size_t index) {
    gfx::StageCharacter* character = list->items[index];
    if (character->depth < 0)
        return;  // it is there already
    const int queueDepth = ~character->depth;
    character->AddRef();
    GArrayBase_GArrayData_RemoveAt_3b270(list, index);
    character->depth = queueDepth;
    InsertAt(list, gfx::FindDepth(list, queueDepth), character);
    gfx::ReleaseLocal(character);
}

extern "C" bool sub_140d3ba70(gfx::DisplayList* self) {
    bool isEmpty = true;
    self->cached = nullptr;
    size_t i = 0;
    while (i < self->size) {
        gfx::StageCharacter* character = self->items[i];
        bool isGone = false;
        if (!(character->flags & gfx::kIsMarkedForRemove)) {
            isGone = character->OnUnloading();
            if (isGone) {
                character->OnEventUnload();
                GArrayBase_GArrayData_RemoveAt_3b270(self, i);
            } else {
                MoveToUnloadQueue(self, i);
            }
            self->cached = nullptr;
        }
        if (!isGone) {
            isEmpty = false;
            ++i;
        }
    }
    return isEmpty;
}
