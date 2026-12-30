// name: hkaMirroredSkeleton::setAnnotationPair  // src: HAVOK_SDK (declared in hkaMirroredSkeleton.h; enters both annotation texts in the name table, each with the other)
#include <stdint.h>

namespace {
// Struct_140bfc720_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bfc720_a2 {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bfc720_a2) == 0x10, "Struct_140bfc720_a2 layout");
}

namespace {
// Struct_140bfc720_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bfc720_a3 {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bfc720_a3) == 0x10, "Struct_140bfc720_a3 layout");
}

namespace {
// Struct_140bfc720_self: a record only this function uses, as far as it is known; src: SHAPE (the class is hkaMirroredSkeleton, field names from there)
struct Struct_140bfc720_self {
    unsigned char _pad_0[0x38];
    unsigned char annotationNameMap[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bfc720_self) == 0x40, "Struct_140bfc720_self layout");
}
struct Tab140ab5b10;
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
// sub_140bfc720: swaps the two tagged-key entries into the table at self+0x38 (two calls, second is tail).
extern "C" void sub_140bfc720(Struct_140bfc720_self* self, Struct_140bfc720_a2* firstEntry /* src: GUESS (high) */, Struct_140bfc720_a3* secondEntry /* src: GUESS (high) */) {
    Tab140ab5b10* t = (Tab140ab5b10*)&self->annotationNameMap;
    hkCachedHashMap_insert_b5b10(t, (const char*)(*(uintptr_t*)&firstEntry->name & ~(uintptr_t)1),
                                 (void*)(*(uintptr_t*)&secondEntry->name & ~(uintptr_t)1));
    hkCachedHashMap_insert_b5b10(t, (const char*)(*(uintptr_t*)&secondEntry->name & ~(uintptr_t)1),
                                 (void*)(*(uintptr_t*)&firstEntry->name & ~(uintptr_t)1));
}
