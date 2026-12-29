// bhkSphereRepShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkSphereRepShape.h
#include "types/bhkSphereRepShape.h"
#include "types/bhkShape.h"
#include "types/bhkSerializable.h"
#include "global_names.h"  // global names
extern "C" void bhkSphereRepShape_dtor_83b90(bhkSphereRepShape*);  // 141083b90
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141827e28[];
extern "C" int DAT_1433378c8;

// sub_1402f9620  name: bhkSphereRepShape::~bhkSphereRepShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkSphereRepShape, by order between named slots)
// sub_1402f9620: call sub_141083b90; if (flags & 1) sub_1415a743c(this, 0x28); return this
bhkSphereRepShape* bhkSphereRepShape::DeletingDtor_1402f9620(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402f9620);
    bhkSphereRepShape_dtor_83b90(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_141083b90  name: bhkSphereRepShape::~bhkSphereRepShape  // src: LE_MAP (??1bhkSphereRepShape@@UAE@XZ, matched by the vtables it references: bhkSphereRepShape)
// sub_141083b90: bhkSphereRepShape dtor (vtbl store, base dtor, instance count--, tail call)
void** bhkSphereRepShape::DeletingDtor_141083b90(long long unused /* src: GUESS (low) */) {
    SKD_FN(141083b90);
    long long uninitArg;  // src: GUESS (low) (never assigned before the tail call)
    // Install the bhkSphereRepShape vtable (offset 0) before the base dtor runs.
    (*(void**)this) = bhkSphereRepShape_vftable;
    try {
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --bhkSphereRepShape_iCount;
    return this->DeletingDtor_141082e30(uninitArg);
}
