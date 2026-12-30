// name: CopyRefcountedFields  // src: GUESS (confidence: medium) (copy-assign of three refcounted fields with release on zero)
#include "polymorphic_object.h"
#include "types/Struct_1408dd390.h"
#include <intrin.h>
struct MovementControllerAI;

namespace {
// Struct_1408dd840_oldRefB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dd840_oldRefB {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408dd840_oldRefB) == 0x10, "Struct_1408dd840_oldRefB layout");
}

namespace {
// Struct_1408dd840_srcRefB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dd840_srcRefB {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dd840_srcRefB) == 0xC, "Struct_1408dd840_srcRefB layout");
}

namespace {
// Struct_1408dd840_oldRefA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dd840_oldRefA {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    int elements;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dd840_oldRefA) == 0xC, "Struct_1408dd840_oldRefA layout");
}

namespace {
// Struct_1408dd840_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408dd840_self {
    void* refA;                        // 00  src: GUESS (medium)
    void* refB;                        // 08  src: GUESS (medium)
    void* refC;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dd840_self) == 0x18, "Struct_1408dd840_self layout");
}

extern "C" void ReleaseRefCountedArrayElements(void* self);  // 14071c030
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Copy-assigns three refcounted pointer fields from src into dst and returns dst.
extern "C" void* sub_1408dd840(Struct_1408dd840_self* dst /* src: GUESS (medium) */, Struct_1408dd390* src /* src: GUESS (medium) */) {
    Struct_1408dd840_self* self = dst;  // src: GUESS (medium)
    Struct_1408dd390* srcObj = src;  // src: GUESS (medium)

    // First field: refcount at +0 of the pointee, released via sub_14071c030 when it hits zero.
    volatile long* srcRefA = (volatile long*)srcObj->unk00;  // src: GUESS (medium)
    volatile Struct_1408dd840_oldRefA* oldRefA = (Struct_1408dd840_oldRefA*)self->refA;  // src: GUESS (medium)
    if (srcRefA != &oldRefA->refCount) {
        if (srcRefA)
            _InterlockedIncrement(srcRefA);
        *(volatile long**)&self->refA = srcRefA;
        if (oldRefA && _InterlockedExchangeAdd(&oldRefA->refCount, -1) == 1) {
            ReleaseRefCountedArrayElements((int*)&oldRefA->elements);
            operator_delete_sized((void*)oldRefA, 0x30);
        }
    }

    // Second field: refcount at +8 of the pointee, released via vtable slot 0.
    Struct_1408dd840_srcRefB* srcRefB = (Struct_1408dd840_srcRefB*)srcObj->unk08;  // src: GUESS (medium)
    Struct_1408dd840_oldRefB* oldRefB = (Struct_1408dd840_oldRefB*)self->refB;  // src: GUESS (medium)
    if ((char*)srcRefB != (char*)oldRefB) {
        if (srcRefB)
            _InterlockedIncrement((volatile long*)&srcRefB->refCount);
        self->refB = srcRefB;
        if (oldRefB && _InterlockedExchangeAdd((volatile long*)&oldRefB->refCount, -1) == 1)
            ((PolymorphicObject*)oldRefB)->DeletingDtor(1);
    }

    // Third field: refcount at +0 of the pointee, released via sub_1411d7300.
    volatile long* srcRefC = (volatile long*)srcObj->pathingSolution;  // src: GUESS (medium)
    volatile long* oldRefC = (volatile long*)self->refC;  // src: GUESS (medium)
    if (srcRefC != oldRefC) {
        if (srcRefC)
            _InterlockedIncrement(srcRefC);
        *(volatile long**)&self->refC = srcRefC;
        if (oldRefC && _InterlockedExchangeAdd(oldRefC, -1) == 1) {
            BSPathingSolution_dtor((MovementControllerAI*)oldRefC);
            operator_delete_sized((void*)oldRefC, 0xb0);
        }
    }

    return dst;  // src: GUESS (low)
}
