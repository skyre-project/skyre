// name: GFxMovieRoot::ResetFocusForChar  // src: GUESS (confidence: medium) (in every focus group that has the character as its focus, drops it)
// A character goes away: takes the focus from it in every focus group that has it, for each controller of the group.
#include "gfx_focus.h"

extern "C" void GFxMovieRoot_SetFocusTo(GFxMovieRoot* self, gfx::FocusedCharacter* character, unsigned controller);  // 140d51d10

static __forceinline unsigned ControllersOfGroup(const GFxMovieRoot* self, unsigned group) {
    constexpr int kMaxControllers = 16;
    unsigned controllers = 0;
    for (int i = 0; i < kMaxControllers; ++i)
        controllers |= self->FocusGroupIndexes[i] == group ? 1u << i : 0;
    return controllers;
}
static __forceinline bool HasFocus(gfx::FocusGroup& group, const void* character) {
    return gfx::LockedPointer<gfx::FocusedCharacter>(&group.LastFocused).object == character;
}
static __forceinline unsigned GetControllerCount(GFxMovieRoot* self) {
    constexpr size_t kGetControllerCount = 0x1D8 / sizeof(void*);
    return ((unsigned (*)(GFxMovieRoot*))(*(const void***)self)[kGetControllerCount])(self);
}

extern "C" void sub_140d50680(GFxMovieRoot* self, const void* character) {
    for (unsigned i = 0; i < self->FocusGroupsCnt; ++i) {
        gfx::FocusGroup& group = self->FocusGroups[i];
        if (!HasFocus(group, character))
            continue;
        const gfx::LockedPointer<gfx::FocusedCharacter> focused(&group.LastFocused);
        if (focused.object) {
            unsigned controllers = ControllersOfGroup(self, i);
            const unsigned numControllers = GetControllerCount(self);
            for (unsigned controller = 0; controllers != 0 && controller < numControllers; ++controller, controllers >>= 1)
                GFxMovieRoot_SetFocusTo(self, nullptr, controller);
        }
        gfx::SetWeakPtr(&group.LastFocused, nullptr);
    }
}
