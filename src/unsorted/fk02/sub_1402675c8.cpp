// name: BGSTalkingActivator::~BGSTalkingActivator`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BGSOpenCloseForm())
// sub_1402675c8: adjustor thunk (-0x88) to deleting destructor sub_1402675e0
#include "types/BGSTalkingActivator.h"
#include "skd_derived.h"

extern "C" BGSTalkingActivator* sub_1402675c8(BGSOpenCloseForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSTalkingActivator*)SKD_DERIVED(BGSTalkingActivator, subobject)->DeletingDtor(deleteFlags);
}
