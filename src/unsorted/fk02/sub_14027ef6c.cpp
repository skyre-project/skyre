// name: TESObjectARMO::~TESObjectARMO`adjustor{176}'  // src: COMMONLIB (vtable slot 0x0: ~TESBipedModelForm() override)
// sub_14027ef6c: adjustor thunk (-0xb0) to scalar deleting destructor sub_14027ef80
#include "types/TESObjectARMO.h"
#include "skd_derived.h"

extern "C" TESObjectARMO* sub_14027ef6c(TESBipedModelForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectARMO*)SKD_DERIVED(TESObjectARMO, subobject)->DeletingDtor(deleteFlags);
}
