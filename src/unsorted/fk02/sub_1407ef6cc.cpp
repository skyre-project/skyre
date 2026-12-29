// name: Hazard::~Hazard`adjustor{56}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// sub_1407ef6cc: adjustor thunk (-0x38) to scalar deleting destructor sub_1407ef6e0
#include "types/Hazard.h"
#include "skd_derived.h"

extern "C" Hazard* sub_1407ef6cc(IAnimationGraphManagerHolder* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (Hazard*)SKD_DERIVED(Hazard, subobject)->DeletingDtor(deleteFlags);
}
