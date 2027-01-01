// bhkSpringDamperConstraintMotor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkSpringDamperConstraintMotor.h
#include "types/bhkSpringDamperConstraintMotor.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// sub_1410d0660  name: bhkSpringDamperConstraintMotor::~bhkSpringDamperConstraintMotor  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkSpringDamperConstraintMotor, by order between named slots)
// sub_1410d0660: hkBaseObject scalar deleting dtor (vtable reset, TLS allocator free or sub_141177a80 fallback)
bhkSpringDamperConstraintMotor* bhkSpringDamperConstraintMotor::DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410d0660);
    // reset vtable to the base hkBaseObject before any free
    *(void**)this = hkBaseObject_vftable;
    havok::FinishDelete(this, flags, 0x28);
    return this;
}
