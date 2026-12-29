// bhkHeightFieldShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkHeightFieldShape.h
#include "types/bhkHeightFieldShape.h"
#include "types/bhkShape.h"
#include "types/bhkSerializable.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void** bhkShape_dtor_82e30(bhkShape* self);  // 141082e30
extern "C" char DAT_141a8d0d8[];
extern "C" int DAT_14333acb0;

// sub_1410b1b30  name: bhkHeightFieldShape::~bhkHeightFieldShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkHeightFieldShape, by order between named slots)
// sub_1410b1b30: call sub_1410ec530(p); if (flags & 1) sub_1415a743c(p, 0x28); return p
bhkHeightFieldShape* bhkHeightFieldShape::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1410b1b30);
    this->Destruct_1410ec530();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1410ec530  name: bhkSerializable::~bhkSerializable  // src: GUESS (confidence: medium) (resets vtable, calls Unk_30, then tail-calls base dtor)
void** bhkHeightFieldShape::Destruct_1410ec530() {
    SKD_FN(1410ec530);
    try {
        *((void**)this) = bhkHeightFieldShape_vftable;
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --g_bhkPlaneShape_count_2;
    return bhkShape_dtor_82e30(this);
}
