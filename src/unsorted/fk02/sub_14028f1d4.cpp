// name: TESSoulGem::~TESSoulGem`adjustor{232}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// sub_14028f1d4: adjustor thunk (-0xE8) to sub_14028f1e0
#include "types/TESSoulGem.h"
#include "skd_derived.h"

extern "C" TESSoulGem* sub_14028f1d4(BGSKeywordForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESSoulGem*)SKD_DERIVED(TESSoulGem, subobject)->DeletingDtor(deleteFlags);
}
