// name: TESSoulGem::~TESSoulGem`adjustor{184}'  // src: COMMONLIB (vtable slot 0x0: ~BGSMessageIcon() override)
// sub_14028f1bc: adjustor thunk (-0xB8) to sub_14028f1e0
#include "types/TESSoulGem.h"
#include "skd_derived.h"

extern "C" TESSoulGem* sub_14028f1bc(BGSMessageIcon* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESSoulGem*)SKD_DERIVED(TESSoulGem, subobject)->DeletingDtor(deleteFlags);
}
