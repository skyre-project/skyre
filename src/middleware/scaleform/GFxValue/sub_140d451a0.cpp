// name: GFxMovieRoot::CheckMouseCursorType  // src: GUESS (confidence: medium) (if another character than before is under the mouse, its cursor is asked for and passed to ChangeMouseCursorType)
// Changes the mouse cursor when the mouse has come to another character, or when the one that it was on has died.
#include "gfx_weak_ptr.h"
#include "types/GFxMovieRoot.h"

namespace {
struct Character;
}  // namespace

extern "C" void GFxMovieRoot_ChangeMouseCursorType(GFxMovieRoot* self, unsigned mouseIndex, unsigned cursorType);  // 140d44cc0: ChangeMouseCursorType

static __forceinline unsigned CursorTypeOf(Character* character) {
    return (*(unsigned (**)(Character*))(*(char**)character + 0x2B8))(character);
}

extern "C" void sub_140d451a0(GFxMovieRoot* self, unsigned mouseIndex, Character* topmostCharacter) {
    constexpr unsigned kArrow = 0;
    GFxMouseState& state = self->mouseStates[mouseIndex];
    bool hasChanged;
    {
        const gfx::LockedPointer<Character> topmost(&state.TopmostEntity);
        const gfx::LockedPointer<Character> previous(&state.PrevTopmostEntity);
        hasChanged = topmost.object != previous.object || (!topmost.object && !state.TopmostEntityIsNull) || (!previous.object && !state.PrevTopmostEntityWasNull);
    }
    if (hasChanged)
        GFxMovieRoot_ChangeMouseCursorType(self, mouseIndex, topmostCharacter ? CursorTypeOf(topmostCharacter) : kArrow);
}
