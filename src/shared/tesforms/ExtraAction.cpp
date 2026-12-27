// ExtraAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraAction.h
#include "types/ExtraAction.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char vtbl_1417ed2f0[];

// sub_14018ece0  name: ExtraAction::~ExtraAction  // src: COMMONLIB (vtable slot 0x0: ~ExtraAction() override)
void** ExtraAction::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14018ece0);
    ExtraAction* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    // bit 0 of flags: free the object after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return ((void**)self);  // src: GUESS (low)
}

// sub_1401811f0  name: ExtraAction::ExtraAction  // src: GUESS (confidence: medium) (ctor writes vptr and fields at +0x8..+0x18)
// sub_1401811f0 -- ExtraAction ctor: +0x10 = 1, vptr, +8 = 0, +0x18 = 0.
ExtraAction* ExtraAction::Construct_1401811f0() {
    SKD_FN(1401811f0);
    this->action = 1;
    *(void**)this = vtbl_1417ed2f0;
    this->next = nullptr;
    this->actionRef = nullptr;
    return this;
}
