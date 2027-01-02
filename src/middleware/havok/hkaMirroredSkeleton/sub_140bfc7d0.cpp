// name: hkaMirroredSkeleton::getAnnotationNamePair  // src: HAVOK_SDK (declared in hkaMirroredSkeleton.h; the paired name, or the name itself)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkaMirroredSkeleton.h"

extern "C" int hkCachedHashMap_get_b5920(void* map, void* unused, void** out);  // 140ab5920

extern "C" long long sub_140bfc7d0(hkaMirroredSkeleton* self, long long lookupKey /* src: GUESS (high) */) {
    void* pairedName;
    int r = hkCachedHashMap_get_b5920(&self->annotationNameMap, (void*)lookupKey, &pairedName);
    return r == 0 ? (long long)pairedName : lookupKey;
}
