// name: hkpSimpleContactConstraintData::allocateContactPoint  // src: GUESS (confidence: high) (the library declares it; adds a contact point and returns its id)
// Adds a contact point and the work it means for the solver. Returns the point's id; the caller fills in the point and its properties.
#include "havok_contact_atom.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpSimpleContactConstraintData.h"

extern "C" hkpSimpleContactConstraintAtom* hkpSimpleContactConstraintAtomUtil_expandOne(hkpSimpleContactConstraintAtom* atom, bool* isReallocated);  // 140b8c8b0: expandOne
extern "C" void hkpConstraintInstance_ReplaceModifierNode(hkpConstraintInstance* constraint, hkpSimpleContactConstraintAtom* oldAtom, hkpSimpleContactConstraintAtom* newAtom, unsigned short atomSize);  // 140b832e0
extern "C" int hkpDynamicsCpIdMgr_newId(hkpDynamicsCpIdMgr* idManager, int point);  // 140b8d890: hkpDynamicsCpIdMgr::newId

static __forceinline int Max(int a, int b) { return a > b ? a : b; }

extern "C" int sub_140b8cd10(hkpSimpleContactConstraintData* self, hkpConstraintOwner* owner, hkContactPoint** pointOut, havok::ContactPointProperties** propertiesOut) {
    constexpr unsigned short kPointAdded = 4;
    self->atom->info.flags |= kPointAdded;

    hkpSimpleContactConstraintAtom* const oldAtom = self->atom;
    const int point = oldAtom->numContactPoints;
    bool isReallocated = false;
    hkpSimpleContactConstraintAtom* const atom = hkpSimpleContactConstraintAtomUtil_expandOne(oldAtom, &isReallocated);
    self->atom = atom;

    havok::ContactPointProperties* const properties = havok::PropertiesOf(atom, point);
    properties->solverResults = 0;
    properties->flags = havok::kContactIsNew;
    if (point > 0) {
        // Two neighbours are solved as a pair, unless the first one is the second of a pair already or has a limited impulse.
        const auto* previous = (const havok::ContactPointProperties*)((const char*)properties - atom->contactPointPropertiesStriding);
        if (!(previous->flags & havok::kContactUsesSolverPath2) && previous->maxImpulse == 0)
            properties->flags = havok::kContactIsNew | havok::kContactUsesSolverPath2;
    }
    *pointOut = havok::ContactPoints(atom) + point;
    *propertiesOut = properties;

    const int numPoints = point + 1;
    const hkpConstraintInfo cost = havok::CostOfLastPoint(numPoints);
    if (hkConstraintInternal* internal = self->constraint->internal) {
        const int largestSchema = 0x70 * (numPoints / 2) + 0x30 * (numPoints % 2 + 4);
        hkpConstraintInfo& total = owner->constraintInfo;
        total.maxSizeOfSchema = Max(Max(total.maxSizeOfSchema, largestSchema), cost.sizeOfSchemas);
        total.sizeOfSchemas += cost.sizeOfSchemas;
        total.numSolverResults += cost.numSolverResults;
        total.numSolverElemTemps += cost.numSolverElemTemps;
        internal->numSolverResults += (unsigned short)cost.numSolverResults;
        internal->numSolverElemTemps += (unsigned short)cost.numSolverElemTemps;
        internal->sizeOfSchemas += (unsigned short)cost.sizeOfSchemas;
        total.maxSizeOfSchema = Max(total.maxSizeOfSchema, internal->sizeOfSchemas);
    }
    if (isReallocated) {
        hkpConstraintInstance_ReplaceModifierNode(self->constraint, oldAtom, self->atom, atom->sizeOfAllAtoms);
        self->atomSize = atom->sizeOfAllAtoms;
    }
    return hkpDynamicsCpIdMgr_newId(&self->idMgrA, point);
}
