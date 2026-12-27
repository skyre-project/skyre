// ExtraProcessMiddleLow: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraProcessMiddleLow.h
#include "types/ExtraProcessMiddleLow.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_1402d3960  name: ExtraProcessMiddleLow::~ExtraProcessMiddleLow  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraProcessMiddleLow())
void* ExtraProcessMiddleLow::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402d3960);
    ExtraProcessMiddleLow* self /* src: GUESS (high) */ = this;
    *(void**)self = BSExtraData_vftable;
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
