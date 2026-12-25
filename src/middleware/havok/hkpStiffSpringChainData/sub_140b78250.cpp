// name: hkpStiffSpringChainData::getConstraintInfo  // src: LE_MAP (?getConstraintInfo@hkpStiffSpringChainData@@ in matching code, , matched by vtable slot 0x12 of hkpStiffSpringChainData)
// sub_140b78250: describes the constraint chain to the solver: the chain's atoms (its bridge atoms) and, for its
// constraints, the solver results (1 per constraint) and the schema size (a 0x20 header plus the chain
// schema rounded up to 16 bytes).
// Virtual (slot 18 of hkpStiffSpringChainData, vtable 1419f5c10; hkpConstraintData::getConstraintInfo); reached when a stiff spring chain is added to a
// Havok world (ropes / chains of bodies; not used by vanilla Skyrim content as far as known).
#include "types/hkpBridgeAtoms.h"
#include "types/hkpConstraintData__ConstraintInfo.h"
#include "types/hkpStiffSpringChainData.h"

namespace {
const int kSchemaHeaderSize = 0x20;
const int kChainSchemaBase = 0x24;  // chain schema before the per-constraint part
const int kSchemaPerConstraint = 0x50;
const int kSolverResultsPerConstraint = 1;
int RoundUp16(int bytes) { return (bytes + 15) & ~15; }
}  // namespace

extern "C" void sub_140b78250(const hkpStiffSpringChainData* self, hkpConstraintData__ConstraintInfo* infoOut) {
    infoOut->sizeOfSchemas = kSchemaHeaderSize;
    infoOut->atoms = const_cast<hkpBridgeConstraintAtom*>(&self->atoms.bridgeAtom);
    infoOut->numSolverResults = 0;
    infoOut->numSolverElemTemps = 0;
    infoOut->maxSizeOfSchema = 0;
    infoOut->sizeOfAllAtoms = sizeof(hkpBridgeAtoms);
    int count = self->infos.size;
    infoOut->numSolverResults = count * kSolverResultsPerConstraint;
    infoOut->numSolverElemTemps = count * kSolverResultsPerConstraint;
    infoOut->sizeOfSchemas = RoundUp16(count * kSchemaPerConstraint + kChainSchemaBase) + kSchemaHeaderSize;
}
