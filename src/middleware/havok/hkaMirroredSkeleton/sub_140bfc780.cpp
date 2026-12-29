// name: hkaMirroredSkeleton::setAnnotationNamePair  // src: HAVOK_SDK (declared in hkaMirroredSkeleton.h; enters both names in the name table, each with the other)
// sub_140bfc780: calls sub_140ab5b10 on (self+0x38) with (a2,a3), then again with (a3,a2) as a tail call.

namespace {
// Struct_140bfc780_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkaMirroredSkeleton, field names from there)
struct Struct_140bfc780_a1 {
    unsigned char _pad_0[0x38];
    unsigned char annotationNameMap[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bfc780_a1) == 0x40, "Struct_140bfc780_a1 layout");
}
struct Tab140ab5b10;
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);

extern "C" void sub_140bfc780(Struct_140bfc780_a1* self, void* namei, void* namej) {
    Tab140ab5b10* t = (Tab140ab5b10*)&self->annotationNameMap;
    hkCachedHashMap_insert_b5b10(t, (const char*)namei, namej);
    hkCachedHashMap_insert_b5b10(t, (const char*)namej, namei);
}
