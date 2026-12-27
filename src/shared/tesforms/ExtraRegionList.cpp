// ExtraRegionList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraRegionList.h
#include "types/ExtraRegionList.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017d950  name: ExtraRegionList::~ExtraRegionList  // src: COMMONLIB (vtable slot 0x0: ~ExtraRegionList() override)
void** ExtraRegionList::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017d950);
    ExtraRegionList* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    // bit 0 of flags requests the delete; the 0x18 is the object size passed to the free routine
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return ((void**)self);  // src: GUESS (low)
}
