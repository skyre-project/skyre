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

namespace {
// holds the shape reference at +0x10 for one scope: its destructor drops the reference and destroys the shape on the last one
struct ShapeRelease14018f5a0 {
    BSOcclusionShape* obj;
    explicit ShapeRelease14018f5a0(BSOcclusionShape* p) : obj(p) {}
    ~ShapeRelease14018f5a0() {
        if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
            obj->DeleteThis();
    }
};
}

// sub_14018f5a0  name: ExtraOcclusionShape::~ExtraOcclusionShape  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraOcclusionShape())
// sub_14018f5a0: release the shape, reset the vptr to BSExtraData, free the block when bit 0 is set.
// body: MUDCRAB (skyrim_shared/extradata/ExtraOcclusionShape_18f5a0.cpp)
ExtraOcclusionShape* ExtraOcclusionShape::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14018f5a0);
    {
        // the reference is dropped when this scope ends
        ShapeRelease14018f5a0 shapeRef(this->shape);  // src: GUESS (medium)
    }
    *(void**)this = BSExtraData_vftable;
    // bit 0 set: also free the object's memory
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
