// name: hkpConstraintCollisionFilter::constraintRemovedCallback  // src: LE_MAP (?constraintRemovedCallback@hkpConstraintCollisionFilter@@UAEXPAVhkpConstraintInstance@@@Z, matched by vtable slot 0x2 of hkpConstraintCollisionFilter (+0x60))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b71b30: guarded refcount-style dispatch on a2 sub-objects (size 256)
#include <windows.h>

namespace {
// Struct_140b71b30_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b71b30_v4 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140b71b30_v4) == 0x28, "Struct_140b71b30_v4 layout");
}

namespace {
// Struct_140b71b30_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b71b30_v5 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140b71b30_v5) == 0x28, "Struct_140b71b30_v5 layout");
}

namespace {
// Struct_140b71b30_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b71b30_v6 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140b71b30_v6) == 0x18, "Struct_140b71b30_v6 layout");
}

namespace {
// Struct_140b71b30_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b71b30_a2 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140b71b30_a2) == 0x38, "Struct_140b71b30_a2 layout");
}

namespace {
// Struct_140b71b30_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b71b30_v7 {
    unsigned char _pad_0[0xF0];
    int unkF0;                          // F0
    int unkF4;                          // F4
    int unkF8;                          // F8
    unsigned char _pad_FC[0x4];
    char unk100;  // 100
    unsigned char _pad_101[0xF];
    int unk110;  // 110
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_140b71b30_v7) == 0x118, "Struct_140b71b30_v7 layout");
}

extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" int hkpPairCollisionFilter_enableCollisionsBetween(char* a, char* b, char* c);  // 140b70af0
extern "C" void hkpWorld_reenableCollisionBetweenEntityPair(char* a, char* b, char* c);  // 140b57620

extern "C" void sub_140b71b30(char* self, Struct_140b71b30_a2* constraint) {
    if (!constraint)
        return;
    char* obj = (char*)constraint->unk18;
    unsigned r0 = (*(unsigned (**)(void*))(*(char**)obj + 0x58))(obj);
    if (r0 == 0xb)
        return;
    Struct_140b71b30_v4* entityA = (Struct_140b71b30_v4*)constraint->unk28;
    if (!entityA->unk20)
        return;
    Struct_140b71b30_v5* entityB = (Struct_140b71b30_v5*)constraint->unk30;
    if (!entityB->unk20)
        return;
    if (hkpPairCollisionFilter_enableCollisionsBetween(self - 0x60, (char*)entityA, (char*)entityB) > 0)
        return;
    Struct_140b71b30_v6* childFilter = (Struct_140b71b30_v6*)*(char**)(self - 8);
    if (childFilter) {
        char enabledStorage;
        char* res = (*(char* (**)(void*, void*, void*, void*))(childFilter->unk10 + 8))(&childFilter->unk10, &enabledStorage, &entityA->unk20, &entityB->unk20);
        if (!*res)
            return;
    }
    Struct_140b71b30_v7* unk10 = (Struct_140b71b30_v7*)entityA->unk10;
    if (!unk10)
        return;
    ++unk10->unkF8;
    hkpWorld_reenableCollisionBetweenEntityPair((char*)unk10, (char*)entityA, (char*)entityB);
    if (--unk10->unkF8 == 0 && !unk10->unk100) {
        if (unk10->unkF0)
            hkpWorld_executePendingOperations((char*)unk10);
        if (unk10->unk110 == 1) {
            if (unk10->unkF4)
                hkpWorld_executePendingBodyOperations((char*)unk10);
        }
    }
}
