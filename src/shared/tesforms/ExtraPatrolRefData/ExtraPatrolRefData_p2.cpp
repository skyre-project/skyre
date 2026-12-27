// ExtraPatrolRefData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraPatrolRefData.h
#include "types/ExtraPatrolRefData.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417ea3f8[];
extern "C" char DAT_1417e5f20[];
extern "C" unsigned int PatrolRefData_dtor(void* a);  // 1404a1270

// sub_14017d550  name: ExtraPatrolRefData::~ExtraPatrolRefData  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraPatrolRefData())
// sub_14017d550: conditional sized release of self (calls sub_1401860c0, then sub_1415a743c(self, 0x18) if flags&1); returns self. (src: GUESS (low))
long long ExtraPatrolRefData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017d550);
    ExtraPatrolRefData* self /* src: GUESS (high) */ = this;
    self->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18u);
    return ((long long)self);  // src: GUESS (low)
}

// sub_1401860c0  name: ExtraPatrolRefData::~ExtraPatrolRefData  // src: EXE (stores the vtables ExtraPatrolRefData -> BSExtraData into its object in this order (RTTI))
// ExtraPatrolRefData dtor-like: reset vptrs, release owned ref data at +0x10, return BSExtraData vtable.
void** ExtraPatrolRefData::Destruct() {
    SKD_FN(1401860c0);
    ExtraPatrolRefData* self /* src: GUESS (high) */ = this;
    char* owned = (char*)self->patrolData;  // src: GUESS (medium) ref data at +0x10
    (*(void**)self) = ExtraPatrolRefData_vftable;
    if (owned) {
        PatrolRefData_dtor(owned);
        operator_delete_sized(owned, 0x28);
    }
    self->patrolData = 0;
    (*(void**)self) = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}
