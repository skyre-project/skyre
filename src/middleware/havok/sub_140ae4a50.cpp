// name: hkbPoseMatchingGenerator::~hkbPoseMatchingGenerator  // src: EXE (RTTI: slot 0 of hkbPoseMatchingGenerator's vtable, the deleting destructor)
// Destroys the pose matching generator and, if the flags say so, frees its memory.
#include "types/hkbPoseMatchingGenerator.h"
#include "havok_object.h"

extern "C" void hkbPoseMatchingGenerator_dtor_04280(hkbPoseMatchingGenerator* self);  // 140b04280: the destructor proper

extern "C" hkbPoseMatchingGenerator* sub_140ae4a50(hkbPoseMatchingGenerator* self, unsigned flags) throw(...) {
    hkbPoseMatchingGenerator_dtor_04280(self);
    return havok::FreeDestroyed(self, flags);
}
