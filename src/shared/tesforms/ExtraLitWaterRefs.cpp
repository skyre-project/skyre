// ExtraLitWaterRefs: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraLitWaterRefs.h
#include "types/ExtraLitWaterRefs.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e9f78[];
extern "C" char DAT_1417e5f20[];
extern "C" void BSSimpleList_Clear_7f6b0(long long* list, void (*cb)(long long, void*), void* arg);  // 14017f6b0

// sub_14017d0a0  name: ExtraLitWaterRefs::~ExtraLitWaterRefs  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraLitWaterRefs())
// sub_14017d0a0: calls sub_1401841f0(this); if (flags & 1) sub_1415a743c(this, 0x20); returns this.
ExtraLitWaterRefs* ExtraLitWaterRefs::DeletingDtor(int flags /* src: GUESS (medium) */) {
    SKD_FN(14017d0a0);
    this->Destruct();  // base-class destructor (known name: ExtraLitWaterRefs::ExtraLitWaterRefs, src: GUESS (low))
    // bit 0 = scalar-deleting variant: free the 0x20-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_1401841f0  name: ExtraLitWaterRefs::~ExtraLitWaterRefs  // src: EXE (stores the vtables ExtraLitWaterRefs -> BSExtraData into its object in this order (RTTI))
// ExtraLitWaterRefs ctor: set vtbl, init list at +0x10, reset vtbl to BSExtraData, return its vtbl.
void* ExtraLitWaterRefs::Destruct() {
    SKD_FN(1401841f0);
    try {
        *((void**)this) = ExtraLitWaterRefs_vftable;
        BSSimpleList_Clear_7f6b0((long long*)((char*)this + 0x10), 0, 0);
        *((void**)this) = BSExtraData_vftable;
    } catch (...) {
        throw;
    }
    return BSExtraData_vftable;
}
