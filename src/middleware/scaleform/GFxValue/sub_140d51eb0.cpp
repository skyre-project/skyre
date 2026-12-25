// name: GFxMovieRoot::SetKeyboardFocusTo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.681, 2 matched callees agree; declared void GFxMovieRoot::SetKeyboardFocusTo(GFxASCharacter *,unsigned int))
// Moves the keyboard focus of a controller to another character (or to none), as the keyboard does it: with a rectangle around it, unless
// it is a text field or the character or one of its parents does not want that.
#include "gfx_focus.h"

namespace {
struct Character {  // GFxASCharacter
    const void** vtbl;                  // 00
    char unk08[0x28];                   // 08
    Character* parent;                  // 30

    __forceinline bool IsFocusRectEnabled() { return ((bool (*)(Character*))vtbl[0x04])(this); }
    __forceinline int GetType() { return ((int (*)(Character*))vtbl[0x2C])(this); }
};
struct StateBag {  // GFxStateBag
    const void** vtbl;  // 00
    __forceinline void* GetStateAddRef(int type) { return ((void* (*)(StateBag*, int))vtbl[0x03])(this, type); }
};
constexpr size_t kStateBag = 0x10;  // in the movie's root
constexpr int kImeManagerState = 0x1B;  // GFxState::State_IMEManager
constexpr int kTextField = 4;
}  // namespace

extern "C" void GFxMovieRoot_SetFocusTo(GFxMovieRoot* self, Character* character, unsigned controller);  // 140d51d10: SetFocusTo
extern "C" Character* GFxIMEManager_HandleFocus(void* imeManager, GFxMovieRoot* root, char* oldFocus, Character* newFocus, void*);  // 140dd4cc0: HandleFocus

extern "C" void sub_140d51eb0(GFxMovieRoot* self, Character* character, unsigned controller) {
    void* imeManager = ((StateBag*)((char*)self + kStateBag))->GetStateAddRef(kImeManagerState);
    if (imeManager) {
        char* oldFocus = gfx::LockWeakPtr(&gfx::FocusGroupOf(self, controller).lastFocused);
        character = GFxIMEManager_HandleFocus(imeManager, self, oldFocus, character, nullptr);
        gfx::ReleaseLocal(oldFocus);
    }

    gfx::FocusGroup& group = gfx::FocusGroupOf(self, controller);
    group.isFocusRectShown = !character || character->GetType() != kTextField;
    group.lastFocusKey = 0;
    GFxMovieRoot_SetFocusTo(self, character, controller);
    if (group.isFocusRectShown) {
        while (character && character->IsFocusRectEnabled())
            character = character->parent;
        group.isFocusRectShown = character == nullptr;
    }
    gfx::ReleaseShared(imeManager);
}
