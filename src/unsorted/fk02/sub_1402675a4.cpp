// name: BGSTalkingActivator::~BGSTalkingActivator`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_1402675a4: adjustor thunk (-0x30) to sub_1402675e0
#include "types/BGSTalkingActivator.h"
#include "skd_derived.h"

extern "C" BGSTalkingActivator* sub_1402675a4(TESFullName* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSTalkingActivator*)SKD_DERIVED(BGSTalkingActivator, subobject)->DeletingDtor(deleteFlags);
}
