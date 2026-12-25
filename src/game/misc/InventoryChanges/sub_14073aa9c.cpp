// name: Character::~Character`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
// sub_14073aa9c -- adjustor thunk: this -= 0x20, tail-forwards (this, dl) to sub_14073abc0.
#include "types/Actor.h"
#include "types/BSHandleRefObject.h"
struct Character;
extern "C" void* Character_dtor(Character* obj /* src: GUESS (medium) */, char dl /* src: GUESS (medium) */);  // 14073abc0

extern "C" Actor* sub_14073aa9c(BSHandleRefObject* self, char dl /* src: GUESS (medium) */) {
    // Adjustor: 'self' points at the secondary base; step back to the primary object.
    return (Actor*)Character_dtor((Character*)((char*)self - 0x20), dl);
}
