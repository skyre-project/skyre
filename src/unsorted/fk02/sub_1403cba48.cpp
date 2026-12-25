// name: TESActorBase::~TESActorBase`adjustor{232}'  // src: COMMONLIB (vtable slot 0x0: virtual ~ActorValueOwner())
// Adjustor thunk (-0xE8) to sub_1403cbc60
#include "types/TESActorBase.h"
#include "skd_derived.h"

extern "C" TESActorBase* sub_1403cba48(ActorValueOwner* self, char flags) {
    return (TESActorBase*)SKD_DERIVED(TESActorBase, self)->DeletingDtor(flags);
}
