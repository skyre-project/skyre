// name: hkaMirroredSkeleton::getAnnotationNamePair  // src: HAVOK_SDK (declared in hkaMirroredSkeleton.h; the paired name, or the name itself)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140bfc7d0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkaMirroredSkeleton, field names from there)
struct Struct_140bfc7d0_a1 {
    unsigned char _pad_0[0x38];
    unsigned char annotationNameMap[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bfc7d0_a1) == 0x40, "Struct_140bfc7d0_a1 layout");
}
extern "C" int hkCachedHashMap_get_b5920(void* map, void* unused, void** out);  // 140ab5920

extern "C" long long sub_140bfc7d0(Struct_140bfc7d0_a1* self, long long lookupKey /* src: GUESS (high) */) {
    void* pairedName;
    int r = hkCachedHashMap_get_b5920(&self->annotationNameMap, (void*)lookupKey, &pairedName);
    return r == 0 ? (long long)pairedName : lookupKey;
}
