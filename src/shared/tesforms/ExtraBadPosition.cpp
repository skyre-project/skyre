// ExtraBadPosition: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraBadPosition.h
#include "types/ExtraBadPosition.h"
#include "types/BSExtraData.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017c370  name: ExtraBadPosition::~ExtraBadPosition  // src: COMMONLIB (vtable slot 0x0: ~ExtraBadPosition() override)
void** ExtraBadPosition::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017c370);
    ExtraBadPosition* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return ((void**)self);  // src: GUESS (low)
}
