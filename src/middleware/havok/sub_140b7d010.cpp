// name: hkpSimpleContactConstraintData::freeContactPoint  // src: HAVOK_SDK (called from a matched function 0.763, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkpSimpleContactConstraintData::freeContactPoint(hkpConstraintOwner &,unsigned short))
// Removes a contact point: its id becomes free, the points behind it move down by one (their ids follow), and the solver's work gets smaller.
// Returns how many points are left.
#include "havok_contact_atom.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpSimpleContactConstraintData.h"

extern "C" void hkpSimpleContactConstraintAtomUtil_removeAt(hkpSimpleContactConstraintAtom* atom, int point);  // 140b7e2b0: removes a point from the atom
extern "C" hkpSimpleContactConstraintAtom* hkpSimpleContactConstraintAtomUtil_optimizeCapacity(hkpSimpleContactConstraintAtom* atom, int numFree, bool* isReallocated);  // 140b8c9b0: optimizeCapacity
extern "C" void hkpConstraintInstance_ReplaceModifierNode(hkpConstraintInstance* constraint, hkpSimpleContactConstraintAtom* oldAtom, hkpSimpleContactConstraintAtom* newAtom, unsigned short atomSize);  // 140b832e0

extern "C" int sub_140b7d010(hkpSimpleContactConstraintData* self, hkpConstraintOwner* owner, unsigned short id) {
    constexpr unsigned char kFreeId = 0xFF;
    auto& pointOfId = self->idMgrA.values;
    const int point = pointOfId.items[id];
    pointOfId.items[id] = kFreeId;

    hkpSimpleContactConstraintAtom* const oldAtom = self->atom;
    bool isReallocated = false;
    const int numPoints = oldAtom->numContactPoints;
    const hkpConstraintInfo cost = havok::CostOfLastPoint(numPoints);
    hkpSimpleContactConstraintAtomUtil_removeAt(oldAtom, point);
    // The point that is here now has another one in front of it.
    havok::PropertiesOf(oldAtom, (short)point)->flags &= ~havok::kContactUsesSolverPath2;
    hkpSimpleContactConstraintAtom* const atom = hkpSimpleContactConstraintAtomUtil_optimizeCapacity(self->atom, 1, &isReallocated);
    self->atom = atom;

    for (int i = pointOfId.size - 1; i >= 0; --i) {
        unsigned char& other = pointOfId.items[i];
        if (other != kFreeId && other > point) --other;
    }

    if (hkConstraintInternal* internal = self->constraint->internal) {
        owner->constraintInfo.sizeOfSchemas -= cost.sizeOfSchemas;
        owner->constraintInfo.numSolverResults -= cost.numSolverResults;
        owner->constraintInfo.numSolverElemTemps -= cost.numSolverElemTemps;
        internal->numSolverResults -= (unsigned short)cost.numSolverResults;
        internal->numSolverElemTemps -= (unsigned short)cost.numSolverElemTemps;
        internal->sizeOfSchemas -= (unsigned short)cost.sizeOfSchemas;
    }
    if (isReallocated) {
        hkpConstraintInstance_ReplaceModifierNode(self->constraint, oldAtom, self->atom, self->atom->sizeOfAllAtoms);
        self->atomSize = self->atom->sizeOfAllAtoms;
    }

    constexpr unsigned short kPointsChanged = 5;
    atom->info.flags |= kPointsChanged;
    return numPoints - 1;
}
