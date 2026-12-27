// ExtraOcclusionShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraOcclusionShape.h
#include "types/BSOcclusionShape.h"
#include "types/ExtraOcclusionShape.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char vtbl_1417ed4b0[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_140184e80  name: ExtraOcclusionShape::ExtraOcclusionShape  // src: FO4_PDB (ExtraOcclusionShape::ExtraOcclusionShape, confidence: high; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.78; callees same 0, other 0)
// sub_140184e80: ExtraOcclusionShape ctor -- vptr, zero +8 and +0x10; returns this.
ExtraOcclusionShape* ExtraOcclusionShape::Construct() {
    SKD_FN(140184e80);
    *(void**)this = vtbl_1417ed4b0;
    this->next = nullptr;
    this->shape = nullptr;
    return this;  // src: GUESS (low)
}

// sub_14018f5a0  name: ExtraOcclusionShape::~ExtraOcclusionShape  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraOcclusionShape())
ExtraOcclusionShape* ExtraOcclusionShape::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14018f5a0);
    try {
        // release the refcounted object held at +0x10; destroy it on last reference
        BSOcclusionShape* refObj = this->shape;  // src: GUESS (medium)
        if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            refObj->DeleteThis();
        *(void**)this = BSExtraData_vftable;
        // bit 0 set: also free the object's memory
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x18);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
