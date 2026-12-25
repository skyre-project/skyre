// name: Character::~Character`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk (-0x30) to sub_14073abc0
#include "types/Actor.h"
#include "types/Character.h"
#include "skd_derived.h"

extern "C" Actor* sub_14073aaa8(BSTEventSinkT<BSAnimationGraphEvent>* a1, char a2) {
    return (Actor*)SKD_DERIVED(Character, a1)->DeletingDtor(a2);
}
