// name: hkbPoseMatchingGeneratorInternalState::~hkbPoseMatchingGeneratorInternalState  // src: EXE (RTTI: slot 0 of hkbPoseMatchingGeneratorInternalState's vtable, the deleting destructor)
// Destroys the pose matching generator internal state and, if the flags say so, frees its memory.
#include "types/hkbPoseMatchingGeneratorInternalState.h"
#include "havok_object.h"

extern "C" hkbPoseMatchingGeneratorInternalState* sub_140ae4ad0(hkbPoseMatchingGeneratorInternalState* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
