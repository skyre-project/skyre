// name: TESSoulGem::~TESSoulGem`adjustor{120}'  // src: COMMONLIB (vtable slot 0x0: ~TESIcon() override)
// sub_14028f18c: adjustor thunk (-0x78) to sub_14028f1e0
#include "types/TESSoulGem.h"
#include "skd_derived.h"

extern "C" TESSoulGem* sub_14028f18c(TESIcon* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESSoulGem*)SKD_DERIVED(TESSoulGem, subobject)->DeletingDtor(deleteFlags);
}
