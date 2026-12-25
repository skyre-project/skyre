// name: Character::~Character`adjustor{184}'  // src: COMMONLIB (vtable slot 0x0: virtual ~ActorValueOwner())
// Adjustor thunk subtracting 0xB8 from `this` and tail-calling sub_14073abc0.
#include "types/Actor.h"
#include "types/Character.h"
#include "skd_derived.h"

extern "C" Actor* sub_14073aacc(ActorValueOwner* a1, char a2) {
    return (Actor*)SKD_DERIVED(Character, a1)->DeletingDtor(a2);
}
