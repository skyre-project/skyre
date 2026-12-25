// name: Character::~Character`adjustor{224}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IPostAnimationChannelUpdateFunctor())
// sub_14073aafc: adjustor thunk (-0xE0) to sub_14073abc0
#include "types/Actor.h"
#include "types/Character.h"
#include "skd_derived.h"

extern "C" Actor* sub_14073aafc(IPostAnimationChannelUpdateFunctor* a1, char a2) {
    return (Actor*)SKD_DERIVED(Character, a1)->DeletingDtor(a2);
}
