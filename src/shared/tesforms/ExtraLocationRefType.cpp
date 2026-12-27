// ExtraLocationRefType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraLocationRefType.h
#include "types/ExtraLocationRefType.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017d110  name: ExtraLocationRefType::~ExtraLocationRefType  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraLocationRefType())
void* ExtraLocationRefType::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017d110);
    ExtraLocationRefType* self /* src: GUESS (high) */ = this;
    *(void**)self = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
