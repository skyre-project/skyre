// name: GFxMovieRoot::SetFocusTo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.729; declared void GFxMovieRoot::SetFocusTo(GFxASCharacter *,unsigned int))
// Gives the focus of one controller to a character, or to none. The character that has it may refuse to let it go.
#include "gfx_focus.h"

enum FocusMovedType { kMovedByScript = 2 };  // src: GUESS (confidence: medium)

extern "C" void GFxMovieRoot_TransferFocus(GFxMovieRoot* self, gfx::FocusedCharacter* newFocus, unsigned controller, int movedType);  // 140d53960: TransferFocus

extern "C" void sub_140d51d10(GFxMovieRoot* self, gfx::FocusedCharacter* character, unsigned controller) {
    const gfx::LockedPointer<gfx::FocusedCharacter> focused(&gfx::FocusGroupOf(self, controller).LastFocused);
    if (focused.object == character)
        return;
    if (!focused.object || !focused.object->parent || focused.object->OnLosingKeyboardFocus(character, controller, kMovedByScript)) {
        GFxMovieRoot_TransferFocus(self, character, controller, kMovedByScript);
        if (character)
            character->OnGettingKeyboardFocus(controller);
    }
}
