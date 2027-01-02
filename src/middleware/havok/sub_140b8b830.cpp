// name: hkpConstraintConstructionKit::constrainToAngularDof  // src: GUESS (confidence: high) (the library declares it; adds command 12, e_constrainToAngularW, and the size of two rows)
// Lets the bodies turn around one axis only: adds the command and the room for the two angular rows the solver needs for that.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_object.h"
#include "types/hkpGenericConstraintDataScheme.h"

struct ConstructionKit {  // hkpConstraintConstructionKit
    void* constraint;                        // 00
    hkpGenericConstraintDataScheme* scheme;  // 08
};
static_assert(sizeof(ConstructionKit) == 0x10, "hkpConstraintConstructionKit layout");

static __forceinline void AddAngularRow(hkpConstraintInfo& info) {
    constexpr int kSchemaBytes = 0x30;
    info.sizeOfSchemas += kSchemaBytes;
    ++info.numSolverResults;
    ++info.numSolverElemTemps;
}

extern "C" void sub_140b8b830(const ConstructionKit* self, int axis) {
    constexpr int kConstrainToAngularW = 12;  // hkpGenericConstraintDataScheme::CommandIds
    havok::PushBack(self->scheme->commands, kConstrainToAngularW);
    havok::PushBack(self->scheme->commands, axis);
    AddAngularRow(self->scheme->info);
    AddAngularRow(self->scheme->info);
}
