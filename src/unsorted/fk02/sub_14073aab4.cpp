// name: Character::~Character`adjustor{56}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// sub_14073aab4: [thunk] adjustor{-0x38} to sub_14073abc0
#include "types/Actor.h"
#include "types/Character.h"
#include "skd_derived.h"

extern "C" Actor* sub_14073aab4(IAnimationGraphManagerHolder* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (Actor*)SKD_DERIVED(Character, subobject)->DeletingDtor(deleteFlags);
}
