// ExtraCellWaterType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraCellWaterType.h
#include "types/ExtraCellWaterType.h"
#include "types/BSExtraData.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017c5b0  name: ExtraCellWaterType::~ExtraCellWaterType  // src: COMMONLIB (vtable slot 0x0: ~ExtraCellWaterType() override)
// Destroys the object; the caller's flag says whether its memory is freed too.
void** ExtraCellWaterType::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14017c5b0);
    ExtraCellWaterType* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    // bit 0 requests freeing the 0x18-byte block
    if ((freeFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return ((void**)self);  // src: GUESS (low)
}
