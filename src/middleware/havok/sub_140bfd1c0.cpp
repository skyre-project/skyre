// name: hkaMirroredSkeleton::~hkaMirroredSkeleton  // src: EXE (RTTI: slot 0 of hkaMirroredSkeleton's vtable, the deleting destructor)
// Destroys the mirrored skeleton and, if the flags say so, frees its memory.
#include "types/hkaMirroredSkeleton.h"
#include "havok_object.h"

extern "C" void hkaMirroredSkeleton_dtor_fbec0(hkaMirroredSkeleton* self);  // 140bfbec0: hkaMirroredSkeleton::~hkaMirroredSkeleton

extern "C" hkaMirroredSkeleton* sub_140bfd1c0(hkaMirroredSkeleton* self, unsigned flags) throw(...) {
    hkaMirroredSkeleton_dtor_fbec0(self);
    return havok::FreeDestroyed(self, flags);
}
