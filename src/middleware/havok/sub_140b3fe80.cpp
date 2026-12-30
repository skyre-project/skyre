// name: hkpCollisionFilterList::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +32 of hkpCollisionFilterList; the class has there hkpCollisionFilterList::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates child array (this+0x28, count this+0x30) calling vfunc0 on each; *out = all-passed flag, returns out.

namespace {
// Struct_140b3fe80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3fe80_a1 {
    unsigned char _pad_0[0x28];
    char* childFilters;                        // 28  src: GUESS (medium)
    int childCount;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140b3fe80_a1) == 0x38, "Struct_140b3fe80_a1 layout");
}

namespace {
// Struct_140b3fe80_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3fe80_v14 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140b3fe80_v14) == 0x28, "Struct_140b3fe80_v14 layout");
}
typedef unsigned char* (*sub_140b3fe80_fn)(void*, char*, void*, void*, void*, int);

extern "C" unsigned char* sub_140b3fe80(Struct_140b3fe80_a1* self, unsigned char* out /* src: GUESS (medium) */, void* collectionBodyA /* src: GUESS (medium) */, void* a4, void* container, int key) {
    int lastIndex = self->childCount - 1;
    long long remaining = lastIndex;
    if (lastIndex < 0) {
        *out = 1;
        return out;
    }
    char enabledStorage;
    while (1) {
        Struct_140b3fe80_v14* childFilter = (Struct_140b3fe80_v14*)((char**)self->childFilters)[remaining];
        unsigned char* r = (*(unsigned char* (**)(void*, char*, void*, void*, void*, int))(childFilter->unk20))(&childFilter->unk20, &enabledStorage, collectionBodyA, a4, container, key);
        if (!*r)
            break;
        if (--remaining < 0) {
            *out = 1;
            return out;
        }
    }
    *out = 0;
    return out;
}
