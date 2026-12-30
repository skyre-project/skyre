// name: hkpRackAndPinion_CreateHingeConstraint  // src: GUESS (confidence: medium) (makes a hinge or limited hinge constraint from the frames and an hkpConstraintInstance for both bodies)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatches a TLS-allocated record build (0x110 or 0xE0 variant), then a 0x70 record via sub_140b63680.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpConstraintInstance.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b74de0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b74de0_a1 {
    unsigned char _pad_0[0x30];
    unsigned char axis[0x30];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pivot[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b74de0_a1) == 0x68, "Struct_140b74de0_a1 layout");
}

namespace {
// Struct_140b74de0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b74de0_a3 {
    unsigned char _pad_0[0x170];
    unsigned char transform[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b74de0_a3) == 0x178, "Struct_140b74de0_a3 layout");
}

namespace {
// Struct_140b74de0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b74de0_v4 {
    unsigned char _pad_0[0x170];
    unsigned char transform[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b74de0_v4) == 0x178, "Struct_140b74de0_v4 layout");
}

namespace {
// Struct_140b74de0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b74de0_a2 {
    unsigned char _pad_0[0x28];
    char* entityA;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140b74de0_a2) == 0x30, "Struct_140b74de0_a2 layout");
}

namespace {
// Struct_140b74de0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b74de0_v11 {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b74de0_v11) == 0xA, "Struct_140b74de0_v11 layout");
}

namespace {
// Struct_140b74de0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b74de0_v8 {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b74de0_v8) == 0xA, "Struct_140b74de0_v8 layout");
}

struct RefObj;

extern "C" unsigned long DAT_14325a844;

extern "C" void hkVector4_setTransformedPos_a71c0(void* out, void* a, void* b);  // 140aa71c0
extern "C" void hkVector4_setRotatedDir(void* out, void* a, void* b);  // 140aa7180
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkpHingeConstraintData_ctor(char* self);  // 140b62cf0
extern "C" void* hkpLimitedHingeConstraintData_ctor(void* self);  // 140b64410
extern "C" void hkpHingeConstraintData_setInWorldSpace(void* self, void* a, void* b, void* c, void* d);  // 140b630b0
extern "C" void hkpLimitedHingeConstraintData_setInWorldSpace(void* self, void* a, void* b, void* c, void* d);  // 140b64770
extern "C" hkpConstraintInstance* hkpConstraintInstance_ctor_63680(hkpConstraintInstance* self, void* a, void* b, void* c, unsigned char prio);  // 140b63680

namespace {
struct alignas(16) V4 {
    float f[4];
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140b74de0(Struct_140b74de0_a1* rackAndPinion /* src: GUESS (medium) */, Struct_140b74de0_a2* action /* src: GUESS (medium) */, Struct_140b74de0_a3* entityB, bool isLimited /* src: GUESS (low) */) {
    V4 axis, pivot, dirWorld, pivotWorld;
    Struct_140b74de0_v4* entityA = (Struct_140b74de0_v4*)action->entityA;
    char* limitedHingeConstraintData;
    if (isLimited) {
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* obj = (char*)Value->heap;
        Struct_140b74de0_v11* hingeMemory = (Struct_140b74de0_v11*)((hkMemoryAllocator*)obj)->blockAlloc(0x110);
        hingeMemory->memSizeAndFlags = 0x110;
        limitedHingeConstraintData = (char*)hkpLimitedHingeConstraintData_ctor(hingeMemory);
        hkVector4_setTransformedPos_a71c0(&pivotWorld, &entityA->transform, &rackAndPinion->pivot);
        hkVector4_setRotatedDir(&dirWorld, &entityA->transform, &rackAndPinion->axis);
        hkpLimitedHingeConstraintData_setInWorldSpace(limitedHingeConstraintData, &entityA->transform, &entityB->transform, &pivotWorld, &dirWorld);
    } else {
        hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* obj = (char*)memoryRouter->heap;
        Struct_140b74de0_v8* hingeBlock = (Struct_140b74de0_v8*)((hkMemoryAllocator*)obj)->blockAlloc(0xE0);
        hingeBlock->memSizeAndFlags = 0xE0;
        limitedHingeConstraintData = (char*)hkpHingeConstraintData_ctor((char*)hingeBlock);
        hkVector4_setTransformedPos_a71c0(&pivot, &entityA->transform, &rackAndPinion->pivot);
        hkVector4_setRotatedDir(&axis, &entityA->transform, &rackAndPinion->axis);
        hkpHingeConstraintData_setInWorldSpace(limitedHingeConstraintData, &entityA->transform, &entityB->transform, &pivot, &axis);
    }
    hkMemoryRouter* routerTls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj2 = routerTls->heap;
    hkpConstraintInstance* constraintInstance = (hkpConstraintInstance*)obj2->blockAlloc(0x70);
    constraintInstance->memSizeAndFlags = 0x70;
    hkpConstraintInstance* result = hkpConstraintInstance_ctor_63680(constraintInstance, entityA, entityB, limitedHingeConstraintData, 1);
    hkReferencedObject_RemoveReference((RefObj*)limitedHingeConstraintData);
    return result;
}
