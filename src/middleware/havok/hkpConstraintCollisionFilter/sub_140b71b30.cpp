// name: hkpConstraintCollisionFilter::constraintRemovedCallback  // src: LE_MAP (?constraintRemovedCallback@hkpConstraintCollisionFilter@@UAEXPAVhkpConstraintInstance@@@Z, matched by vtable slot 0x2 of hkpConstraintCollisionFilter (+0x60))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b71b30: guarded refcount-style dispatch on a2 sub-objects (size 256)
#include <windows.h>

namespace {
// Struct_140b71b30_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b71b30_v4 {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* shape;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b71b30_v4) == 0x28, "Struct_140b71b30_v4 layout");
}

namespace {
// Struct_140b71b30_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b71b30_v5 {
    unsigned char _pad_0[0x20];
    void* shape;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b71b30_v5) == 0x28, "Struct_140b71b30_v5 layout");
}

namespace {
// Struct_140b71b30_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b71b30_v6 {
    unsigned char _pad_0[0x10];
    char* collidableFilter;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b71b30_v6) == 0x18, "Struct_140b71b30_v6 layout");
}

namespace {
// Struct_140b71b30_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b71b30_a2 {
    unsigned char _pad_0[0x18];
    void* constraintData;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* entityA;                        // 28  src: GUESS (medium)
    void* entityB;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b71b30_a2) == 0x38, "Struct_140b71b30_a2 layout");
}

namespace {
// Struct_140b71b30_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b71b30_v7 {
    unsigned char _pad_0[0xF0];
    int pendingOperationCount;                          // F0  src: GUESS (medium)
    int pendingBodyCount;                          // F4  src: GUESS (medium)
    int criticalLockCount;                          // F8  src: GUESS (medium)
    unsigned char _pad_FC[0x4];
    char isExecutionBlocked;  // 100  src: GUESS (medium)
    unsigned char _pad_101[0xF];
    int operationQueueCount;  // 110  src: GUESS (medium)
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
    char* obj = (char*)constraint->constraintData;
    unsigned r0 = (*(unsigned (**)(void*))(*(char**)obj + 0x58))(obj);
    if (r0 == 0xb)
        return;
    Struct_140b71b30_v4* entityA = (Struct_140b71b30_v4*)constraint->entityA;
    if (!entityA->shape)
        return;
    Struct_140b71b30_v5* entityB = (Struct_140b71b30_v5*)constraint->entityB;
    if (!entityB->shape)
        return;
    if (hkpPairCollisionFilter_enableCollisionsBetween(self - 0x60, (char*)entityA, (char*)entityB) > 0)
        return;
    Struct_140b71b30_v6* childFilter = (Struct_140b71b30_v6*)*(char**)(self - 8);
    if (childFilter) {
        char enabledStorage;
        char* res = (*(char* (**)(void*, void*, void*, void*))(childFilter->collidableFilter + 8))(&childFilter->collidableFilter, &enabledStorage, &entityA->shape, &entityB->shape);
        if (!*res)
            return;
    }
    Struct_140b71b30_v7* unk10 = (Struct_140b71b30_v7*)entityA->world;
    if (!unk10)
        return;
    ++unk10->criticalLockCount;
    hkpWorld_reenableCollisionBetweenEntityPair((char*)unk10, (char*)entityA, (char*)entityB);
    if (--unk10->criticalLockCount == 0 && !unk10->isExecutionBlocked) {
        if (unk10->pendingOperationCount)
            hkpWorld_executePendingOperations((char*)unk10);
        if (unk10->operationQueueCount == 1) {
            if (unk10->pendingBodyCount)
                hkpWorld_executePendingBodyOperations((char*)unk10);
        }
    }
}
