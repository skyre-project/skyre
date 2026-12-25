// name: GFxDisplayList::SwapDepths  // src: GUESS (confidence: high) (declared in GFxDlist.h with these four arguments)
// Moves a character of a display list to another depth. If there is a character already, the two change places. The result is false if there
// is no character at the first depth.
#include "gfx_display_list.h"

extern "C" long long GFxDisplayList_FindDisplayIndex(gfx::DisplayList* list, int depth);  // 140d3ada0: GetDisplayIndex: -1 if there is none
extern "C" void GArrayBase_GArrayData_RemoveAt_3b270(gfx::DisplayList* list, size_t index);  // 140d3b270: RemoveAt

namespace {
struct CharacterReference {  // GPtr<GFxCharacter>
    gfx::StageCharacter* character;
    explicit CharacterReference(gfx::StageCharacter* other) : character(other) {
        if (character)
            character->AddRef();
    }
    ~CharacterReference() { gfx::ReleaseLocal(character); }
};
}  // namespace

static __forceinline void SetCharacter(gfx::StageCharacter** place, gfx::StageCharacter* character) {
    gfx::ReleaseLocal(*place);
    *place = character;
    if (character)
        character->AddRef();
}

static __forceinline void SetDepth(gfx::StageCharacter* character, int depth, unsigned frame) {
    if (!character)
        return;
    character->depth = depth;
    character->createFrame = (int)frame + 1;
}

extern "C" bool sub_140d3b870(gfx::DisplayList* list, int depth1, int depth2, unsigned frame) {
    if (depth1 == depth2)
        return true;
    const size_t from = (size_t)GFxDisplayList_FindDisplayIndex(list, depth1);
    if (from == (size_t)-1)
        return false;
    size_t to = gfx::FindDepth(list, depth2);
    list->cached = nullptr;

    if (to < list->size && list->items[to]->depth == depth2) {
        gfx::StageCharacter** items = list->items;
        {
            const CharacterReference first(items[from]);
            SetCharacter(&items[from], items[to]);
            SetCharacter(&items[to], first.character);
        }
        SetDepth(list->items[from], depth1, frame);
    } else {
        const CharacterReference moved(list->items[from]);
        GArrayBase_GArrayData_RemoveAt_3b270(list, from);
        if (from < to)
            --to;  // the characters behind it have moved up
        gfx::InsertCharacter(list, to, moved.character);
    }
    SetDepth(list->items[to], depth2, frame);
    return true;
}
