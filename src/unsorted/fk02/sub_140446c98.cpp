// name: ActorValueInfo::~ActorValueInfo`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESDescription() override)
// sub_140446c98: adjustor thunk (-0x30) forwarding to sub_140446cb0
#include "types/ActorValueInfo.h"
#include "skd_derived.h"

extern "C" ActorValueInfo* sub_140446c98(TESDescription* self, char deleteFlags /* src: GUESS (high) */) {
    return (ActorValueInfo*)SKD_DERIVED(ActorValueInfo, self)->DeletingDtor(deleteFlags);
}
