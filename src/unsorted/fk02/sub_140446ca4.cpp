// name: ActorValueInfo::~ActorValueInfo`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESIcon() override)
// sub_140446ca4: adjustor thunk (-0x40) to sub_140446cb0
#include "types/ActorValueInfo.h"
#include "skd_derived.h"

extern "C" ActorValueInfo* sub_140446ca4(TESIcon* self, char deleteFlags /* src: GUESS (high) */) {
    return (ActorValueInfo*)SKD_DERIVED(ActorValueInfo, self)->DeletingDtor(deleteFlags);
}
