// name: Hazard::~Hazard`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
// sub_1407ef6b4: adjustor thunk (-0x20) forwarding to scalar deleting destructor sub_1407ef6e0
#include "types/Hazard.h"
#include "skd_derived.h"

extern "C" Hazard* sub_1407ef6b4(BSHandleRefObject* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (Hazard*)SKD_DERIVED(Hazard, subobject)->DeletingDtor(deleteFlags);
}
