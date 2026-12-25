// name: GFxMovieRoot::CheckMouseCursorType  // src: GUESS (confidence: medium) (if another character than before is under the mouse, its cursor is asked for and passed to ChangeMouseCursorType)
// Changes the mouse cursor when the mouse has come to another character, or when the one that it was on has died.
#include "gfx_weak_ptr.h"

namespace {
struct Character;
struct MouseState {  // GFxMouseState
    enum Flags : unsigned char {
        kTopmostEntityIsNull = 0x1,  // null on purpose: there was nothing under the mouse
        kPreviousTopmostEntityWasNull = 0x2,
    };
    gfx::WeakPtrProxy* topmostEntity;          // 00
    gfx::WeakPtrProxy* previousTopmostEntity;  // 08
    char unk10[0x1C];                          // 10
    unsigned char flags;                       // 2C
    char pad2D[3];                             // 2D
};
static_assert(sizeof(MouseState) == 0x30 && offsetof(MouseState, flags) == 0x2C, "GFxMouseState layout");
struct MovieRoot {  // GFxMovieRoot
    char unk000[0x9A8];                 // 000
    MouseState mouseStates[1];          // 9A8  one for every mouse
};
static_assert(offsetof(MovieRoot, mouseStates) == 0x9A8, "GFxMovieRoot layout");
}  // namespace

extern "C" void GFxMovieRoot_ChangeMouseCursorType(MovieRoot* self, unsigned mouseIndex, unsigned cursorType);  // 140d44cc0: ChangeMouseCursorType

static __forceinline unsigned CursorTypeOf(Character* character) {
    return (*(unsigned (**)(Character*))(*(char**)character + 0x2B8))(character);
}

extern "C" void sub_140d451a0(MovieRoot* self, unsigned mouseIndex, Character* topmostCharacter) {
    constexpr unsigned kArrow = 0;
    MouseState& state = self->mouseStates[mouseIndex];
    char* topmost = gfx::LockWeakPtr(&state.topmostEntity);
    char* previous = gfx::LockWeakPtr(&state.previousTopmostEntity);
    const bool isSame = topmost == previous && (topmost || (state.flags & MouseState::kTopmostEntityIsNull)) &&
                        (previous || (state.flags & MouseState::kPreviousTopmostEntityWasNull));
    gfx::ReleaseLocal(previous);
    gfx::ReleaseLocal(topmost);
    if (!isSame)
        GFxMovieRoot_ChangeMouseCursorType(self, mouseIndex, topmostCharacter ? CursorTypeOf(topmostCharacter) : kArrow);
}
