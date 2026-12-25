// name: GFxDisplayList::GetCharacterByName  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.608, 4 matched callees agree; declared GFxASCharacter * GFxDisplayList::GetCharacterByName(GASStringContext *,GASString const &))
// Finds the movie clip, button or text field with this name on a stage. The last one that was found is tried first. Up to version 6 of SWF
// upper and lower case are the same.
#include "gfx_character.h"
#include "gfx_display_list.h"

static __forceinline const gfx::ActionStringNode* LowerCaseOf(gfx::ActionStringNode* const* name) {
    if (!(*name)->lowerCase)
        GASString_ResolveLowercase_Impl(*name);
    return (*name)->lowerCase;
}

template <class IsWanted>
static __forceinline gfx::StageCharacter* FindCharacter(gfx::DisplayList* list, IsWanted isWanted) {
    if (list->cached && isWanted(list->cached))
        return list->cached;
    gfx::StageCharacter* found = nullptr;
    const size_t count = list->size;
    for (size_t i = 0; i < count; ++i) {
        gfx::StageCharacter* character = list->items[i];
        if (character && (character->flags & gfx::kIsASCharacter) && isWanted(character)) {
            found = character;
            break;
        }
    }
    list->cached = found;
    return found;
}

extern "C" gfx::StageCharacter* sub_140d3ab60(gfx::DisplayList* self, const gfx::StringContext* strings, gfx::ActionStringNode* const* name) {
    if ((*name)->size == 0)
        return nullptr;
    if (gfx::IsCaseSensitive(strings)) {
        return FindCharacter(self, [=](gfx::StageCharacter* character) { return gfx::HandleOf((gfx::Character*)character)->path == *name; });
    }
    LowerCaseOf(name);
    return FindCharacter(self, [=](gfx::StageCharacter* character) {
        return LowerCaseOf(&gfx::HandleOf((gfx::Character*)character)->path) == (*name)->lowerCase;
    });
}
