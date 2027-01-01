// ahkpBreakableConstraintData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ahkpBreakableConstraintData.h
#include "types/hkMemoryAllocator.h"
#include "types/ahkpBreakableConstraintData.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void* hkpBreakableConstraintData_dtor_76080(hkpBreakableConstraintData*);  // 140b76080

// sub_1410bc700  name: ahkpBreakableConstraintData::~ahkpBreakableConstraintData  // src: FNV_XBOX_PDB (vtable slot 0x0 of ahkpBreakableConstraintData, by order between named slots)
// Conditional release/dispatch thunk: flag-driven teardown via TLS-held manager vtable (returns self).
ahkpBreakableConstraintData* ahkpBreakableConstraintData::DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410bc700);
    hkpBreakableConstraintData_dtor_76080(this);
    havok::FinishDelete(this, flags, 0x48);
    return this;
}
