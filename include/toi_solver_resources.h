// toi_solver_resources.h -- what Havok's continuous simulation needs of the constraint solver's resources: one velocity
// accumulator per entity and, in a table beside them, the frame its inertia is diagonal in. An entity's `solverData` is
// the byte offset of its accumulator. Layouts from the code that uses them (src: GUESS (confidence: medium)).
#pragma once
#include <intrin.h>
#include "types/hkpEntity.h"

struct VelocityAccumulator {
    __m128 unk00;               // 00
    __m128 linearVelocity;      // 10
    __m128 angularVelocity;     // 20  in the frame of the inertia
    unsigned char unk30[0x50];
};
static_assert(sizeof(VelocityAccumulator) == 0x80, "VelocityAccumulator layout");

struct InertiaFrame {
    __m128 columns[3];
};

struct ToiSolverResources {     // the start of hkpConstraintSolverResources
    unsigned char unk00[0x18];
    char* accumulators;         // 18
    unsigned char unk20[0x10];
    InertiaFrame* frames;       // 30

    __forceinline VelocityAccumulator* Accumulator(const hkpEntity* entity) const {
        return (VelocityAccumulator*)(accumulators + entity->solverData);
    }
    __forceinline InertiaFrame* Frame(const hkpEntity* entity) const {
        return &frames[entity->solverData / sizeof(VelocityAccumulator)];
    }
};
