// name: ActorValueInfo::~ActorValueInfo`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x20) to sub_140446cb0
#include "types/ActorValueInfo.h"
#include "skd_derived.h"

extern "C" ActorValueInfo* sub_140446c8c(TESFullName* self, char deleteFlags /* src: GUESS (high) */) {
    return (ActorValueInfo*)SKD_DERIVED(ActorValueInfo, self)->DeletingDtor(deleteFlags);
}
