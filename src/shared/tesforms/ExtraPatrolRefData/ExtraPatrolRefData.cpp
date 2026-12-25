// ExtraPatrolRefData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraPatrolRefData.h
#include "types/ExtraPatrolRefData.h"
extern "C" bool PatrolRefData_Compare(PatrolRefData* data, PatrolRefData* other);  // 1404a12d0

// sub_140186180  name: ExtraPatrolRefData::IsNotEqual  // src: COMMONLIB (ExtraPatrolRefData::IsNotEqual, vtable slot 2)
// sub_140186180: compares the patrol data of two extra-data entries: both present -> the patrol data comparison; one
// missing -> "different" only when the right one is missing (two missing count as different too; retail does this).
// Virtual (slot 2 of ExtraPatrolRefData, vtable 1417ea3f8); runs when extra data lists of references are compared (save / reference copies).
bool ExtraPatrolRefData::IsNotEqual(const ExtraPatrolRefData* other) {
    SKD_FN(140186180);
    PatrolRefData* mine = this->patrolData;
    PatrolRefData* theirs = other->patrolData;
    if (mine == nullptr)
        return theirs == nullptr;
    if (theirs == nullptr)
        return true;
    return PatrolRefData_Compare(mine, theirs);
}
