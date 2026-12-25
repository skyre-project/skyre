// name: Actor::~Actor`adjustor{224}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IPostAnimationChannelUpdateFunctor())
// sub_1406bbd44: adjustor thunk (-0xE0) to sub_1406bc4e0
#include "types/Actor.h"
#include "skd_derived.h"

extern "C" Actor* sub_1406bbd44(IPostAnimationChannelUpdateFunctor* a1, char a2) {
    return (Actor*)SKD_DERIVED(Actor, a1)->DeletingDtor(a2);
}
