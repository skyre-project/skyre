// ExtraCellAcousticSpace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraCellAcousticSpace.h
#include "types/ExtraCellAcousticSpace.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017c4a0  name: ExtraCellAcousticSpace::~ExtraCellAcousticSpace  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraCellAcousticSpace())
// BSExtraData scalar deleting destructor (sets vtable, optionally frees 0x18-byte object)
void** ExtraCellAcousticSpace::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14017c4a0);
    ExtraCellAcousticSpace* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    // bit 0 requests freeing the 0x18-byte object after the vtable reset
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return ((void**)self);  // src: GUESS (low)
}
