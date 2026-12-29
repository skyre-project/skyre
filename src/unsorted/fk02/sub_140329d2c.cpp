// name: BGSSoundCategory::~BGSSoundCategory`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_140329d2c: adjustor thunk (-0x20) to sub_140329d50
#include "types/BGSSoundCategory.h"
#include "skd_derived.h"

extern "C" BGSSoundCategory* sub_140329d2c(TESFullName* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSSoundCategory*)SKD_DERIVED(BGSSoundCategory, subobject)->DeletingDtor(deleteFlags);
}
