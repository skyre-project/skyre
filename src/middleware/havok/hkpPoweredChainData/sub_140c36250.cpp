// name: hkpPoweredChainData::getConstraintInfo  // src: LE_MAP (?getConstraintInfo@hkpPoweredChainData@@ in matching code, , matched by vtable slot 0x12 of hkpPoweredChainData)
// sub_140c36250: describes the constraint chain to the solver: the chain's atoms (its bridge atoms) and, for its
// constraints, the solver results (6 per constraint) and the schema size (a 0x20 header plus the chain
// schema rounded up to 16 bytes).
// Virtual (slot 18 of hkpPoweredChainData, vtable 141a11e48; hkpConstraintData::getConstraintInfo); reached when a powered chain is added to a
// Havok world (powered ragdoll chains; not used by vanilla Skyrim content as far as known).
#include "types/hkpBridgeAtoms.h"
#include "types/hkpConstraintData__ConstraintInfo.h"
#include "types/hkpPoweredChainData.h"

namespace {
const int kSchemaHeaderSize = 0x20;
const int kChainSchemaBase = 0x44;  // chain schema before the per-constraint part
const int kSchemaPerConstraint = 0x534;
const int kSolverResultsPerConstraint = 6;
int RoundUp16(int bytes) { return (bytes + 15) & ~15; }
}  // namespace

extern "C" void sub_140c36250(const hkpPoweredChainData* self, hkpConstraintData__ConstraintInfo* infoOut) {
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
