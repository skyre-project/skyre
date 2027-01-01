// bhkPositionConstraintMotor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkPositionConstraintMotor.h
#include "types/bhkPositionConstraintMotor.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// sub_1410cff20  name: bhkPositionConstraintMotor::~bhkPositionConstraintMotor  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkPositionConstraintMotor, by order between named slots)
// hkBaseObject-style dtor: set vptr, then free inline or hand off to the TLS allocator by flags/size.
bhkPositionConstraintMotor* bhkPositionConstraintMotor::DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410cff20);
    (*(void**)this) = hkBaseObject_vftable;
    havok::FinishDelete(this, flags, 0x30);
    return this;
}
