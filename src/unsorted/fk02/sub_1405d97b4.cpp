// name: ExtraMagicCaster::~ExtraMagicCaster`adjustor{16}'  // src: COMMONLIB (vtable slot 0x0: virtual ~MagicCaster())
// sub_1405d97b4: [thunk]: -0x10 this-adjuster to sub_1405d97d0
#include "types/BSExtraData.h"
#include "types/ExtraMagicCaster.h"
#include "skd_derived.h"

extern "C" BSExtraData* sub_1405d97b4(MagicCaster* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSExtraData*)SKD_DERIVED(ExtraMagicCaster, subobject)->DeletingDtor(deleteFlags);
}
