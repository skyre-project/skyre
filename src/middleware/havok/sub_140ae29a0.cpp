// name: hkbComputeRotationToTargetModifierInternalState::~hkbComputeRotationToTargetModifierInternalState  // src: EXE (RTTI: slot 0 of hkbComputeRotationToTargetModifierInternalState's vtable, the deleting destructor)
// Destroys the compute rotation to target modifier internal state and, if the flags say so, frees its memory.
#include "types/hkbComputeRotationToTargetModifierInternalState.h"
#include "havok_object.h"

extern "C" hkbComputeRotationToTargetModifierInternalState* sub_140ae29a0(hkbComputeRotationToTargetModifierInternalState* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
