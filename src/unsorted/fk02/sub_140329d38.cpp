// name: BGSSoundCategory::~BGSSoundCategory`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSISoundCategory())
// Adjustor thunk (-0x30) to sub_140329d50
#include "types/BGSSoundCategory.h"
#include "skd_derived.h"

extern "C" BGSSoundCategory* sub_140329d38(BSISoundCategory* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSSoundCategory*)SKD_DERIVED(BGSSoundCategory, subobject)->DeletingDtor(deleteFlags);
}
