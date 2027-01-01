// name: hkaSkeletonMapper::~hkaSkeletonMapper  // src: EXE (RTTI: slot 0 of hkaSkeletonMapper's vtable, the deleting destructor)
// Destroys the skeleton mapper and, if the flags say so, frees its memory.
#include "types/hkaSkeletonMapper.h"
#include "havok_object.h"

extern "C" void hkaSkeletonMapper_dtor_eca60(hkaSkeletonMapper* self);  // 140beca60: hkaSkeletonMapper::~hkaSkeletonMapper

extern "C" hkaSkeletonMapper* sub_140bef700(hkaSkeletonMapper* self, unsigned flags) throw(...) {
    hkaSkeletonMapper_dtor_eca60(self);
    return havok::FreeDestroyed(self, flags);
}
