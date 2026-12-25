// name: hkpBallSocketChainData::getConstraintInfo  // src: HAVOK_SDK (pure virtual hkpConstraintData::getConstraintInfo, slot 18 of vtable 0x1419f5b68 .?AVhkpBallSocketChainData@@ by SDK declaration order)
// sub_140b76cf0: fills the ConstraintInfo record {maxSizeOfSchema, sizeOfSchemas, numSolverResults,
// numSolverElemTemps, atoms, sizeOfAllAtoms} for a ball-socket chain of m_infos.getSize() (+0x38) links:
// 3 solver results per link, schema size 0x134 per link + 0x33 rounded down to 16, plus 0x20.
// Was a trap stub returning 0: the caller (constraint add -> sub_140b82800) then read an uninitialised record
// and crashed in 34 pilot cells (chains hanging in dungeons).
#include "types/hkpBallSocketChainData.h"
#include <stdint.h>

namespace {
struct ConstraintInfo {
    int32_t maxSizeOfSchema;            // +0x00
    int32_t sizeOfSchemas;              // +0x04
    int32_t numSolverResults;           // +0x08
    int32_t numSolverElemTemps;         // +0x0c
    void* atoms;                        // +0x10
    uint32_t sizeOfAllAtoms;            // +0x18
};
static_assert(sizeof(ConstraintInfo) == 0x20, "ConstraintInfo layout");
}

extern "C" void sub_140b76cf0(hkpBallSocketChainData* self, ConstraintInfo* info) {
    // retail order: the base init (sizeOfSchemas = 0x20, atoms, sizeOfAllAtoms, zeros), then the chain sizes
    info->sizeOfSchemas = 0x20;
    info->atoms = &self->atoms;
    info->sizeOfAllAtoms = 0x18;
    info->numSolverResults = 0;
    info->numSolverElemTemps = 0;
    info->maxSizeOfSchema = 0;
    uint32_t n = self->infos.size;
    info->numSolverResults = n * 3;
    info->numSolverElemTemps = n * 3;
    info->sizeOfSchemas = ((n * 0x134 + 0x33) & 0xFFFFFFF0u) + 0x20;
}
