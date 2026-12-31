// name: GFxMovieRoot::TransferFocus  // src: LE_MAP (?TransferFocus@GFxMovieRoot@@QAEXPAVGFxASCharacter@@IW4GFxFocusMovedType@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// Gives the keyboard focus of one controller to another character or, with null, to none. Both characters and the listeners of
// ActionScript's Selection are told.
#include "gfx_character.h"
#include "gfx_focus.h"

namespace {
struct Level {  // GFxMovieRoot::LevelInfo
    int number;                         // 00
    void* movie;                        // 08  GFxSprite
};

}  // namespace

extern "C" void GASSelection_BroadcastOnSetFocus(void* environment, gfx::FocusedCharacter* oldFocus, gfx::FocusedCharacter* newFocus, unsigned controller);  // 140dc40f0

static __forceinline void* GetLevelMovie(const GFxMovieRoot* root, int number) {
    const auto* const& levels = (const Level* const&)root->MovieLevels;
    for (unsigned i = 0; i < root->MovieLevels_Size; ++i) {
        if (levels[i].number == number)
            return levels[i].movie;
    }
    return nullptr;
}

extern "C" void sub_140d53960(GFxMovieRoot* root, gfx::FocusedCharacter* newFocus, unsigned controller, int movedType) {
    gfx::FocusGroup& group = gfx::FocusGroupOf(root, controller);
    const gfx::LockedPointer<gfx::FocusedCharacter> oldFocus(&group.LastFocused);
    if (oldFocus.object != newFocus) {
        if (oldFocus.object && oldFocus.object->parent)
            oldFocus.object->OnFocus(gfx::kKillFocus, newFocus, controller, movedType);
        gfx::SetWeakPtr(&group.LastFocused, newFocus);
        if (newFocus)
            newFocus->OnFocus(gfx::kSetFocus, oldFocus.object, controller, movedType);
        GASSelection_BroadcastOnSetFocus(gfx::EnvironmentOf(GetLevelMovie(root, 0)), oldFocus.object, newFocus, controller);
    }
}
