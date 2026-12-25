// name: TESSoulGem::~TESSoulGem`adjustor{232}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// sub_14028f1d4: adjustor thunk (-0xE8) to sub_14028f1e0
#include "types/TESSoulGem.h"
#include "skd_derived.h"

extern "C" TESSoulGem* sub_14028f1d4(BGSKeywordForm* a1, char a2) {
    return (TESSoulGem*)SKD_DERIVED(TESSoulGem, a1)->DeletingDtor(a2);
}
