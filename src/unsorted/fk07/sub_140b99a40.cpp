// name: hkpMouseSpringAction::hkpMouseSpringAction  // src: GUESS (confidence: high) (sets action vtable vtbl_1419f6a78, initializes mouse target/anchor fields, calls base ctor sub_140b5)
// sub_140b99a40: hkpMouseSpringAction::hkpMouseSpringAction
// Allocator DAT_1420bce08 called through ONE dereference (vtable = qword at the symbol), as retail.
#include "types/hkpMouseSpringAction.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/hkpUnaryAction.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b99a40_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b99a40_DAT_1420bce08 {
    unsigned char _pad_0[0x18];
    unsigned char bufAlloc[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char bufFree[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b99a40_DAT_1420bce08) == 0x28, "Struct_140b99a40_DAT_1420bce08 layout");
}

// Opaque_140b99a40_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b99a40_src;

namespace {
// Struct_140b99a40_bodyColl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b99a40_bodyColl {
    unsigned char _pad_0[0x18];
    int typeB;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140b99a40_bodyColl) == 0x20, "Struct_140b99a40_bodyColl layout");
}

namespace {
// Struct_140b99a40_a7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b99a40_a7 {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* bodyColl;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140b99a40_a7) == 0x28, "Struct_140b99a40_a7 layout");
}

namespace {
// Struct_140b99a40_world: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b99a40_world {
    unsigned char _pad_0[0xC8];
    void* worldInput;  // C8  src: GUESS (low)
    unsigned char _pad_D0[0x8];
    void* disp;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_140b99a40_world) == 0xE0, "Struct_140b99a40_world layout");
}

extern "C" __int64 hkContainerHeapAllocator_Allocator_bufAlloc(void* a1, void* reqNumBytesInOut);  // 140aa3c50
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" unsigned long long* hkStringPtr_ctor_a77f0(unsigned long long* self, unsigned long long v, int unused);  // 140aa77f0
extern "C" void* GetHkTransformIdentity();  // 140aaaa40
extern "C" char* hkpSphereShape_ctor(char* self, float radius);  // 140b3a8f0
extern "C" void* hkpCollidable_BoundingVolumeData_ctor(void* self);  // 140b3b520
extern "C" char* hkpUnaryAction_ctor(hkpUnaryAction* self, char* a2, char* flag);  // 140b500c0

extern "C" float DAT_1417e2820;
extern "C" void* vtbl_1419568f0[];
extern "C" void* vtbl_1419f6a78[];
extern "C" float DAT_141b5be28;
extern "C" void** DAT_1420bce08;
extern "C" char DAT_1420c4758[];

namespace {

struct HkArrayVoid {
    uint64_t* m_data;
    int32_t m_size;
    int32_t m_capacityAndFlags;
};

struct SphereShapeLocal {
    char pad00[0x18];
    int32_t m_type;
    char pad1C[0x14];
};

struct TransformLocal {
    __m128 col0;
    __m128 col1;
    __m128 col2;
    __m128 col3;
};

struct CollidableLocal {
    void* m_shape;
    uint32_t m_shapeKey;
    uint32_t pad0C;
    void* m_motion;
    void* m_parent;
    uint8_t m_ownerOffset;
    uint8_t m_forceCollideOntoPpu;
    uint16_t m_shapeSizeOnSpu;
    uint32_t m_broadPhaseHandle_id;
    uint8_t m_broadPhaseHandle_type;
    uint8_t m_broadPhaseHandle_ownerOffset;
    uint8_t m_broadPhaseHandle_objectQualityType;
    uint8_t pad2B;
    uint32_t m_broadPhaseHandle_collisionFilterInfo;
    char m_boundingVolumeData[0x38];
    float m_allowedPenetrationDepth;
    uint32_t pad8C;
};

struct CollisionInputLocal {
    uint64_t f00;
    uint32_t f08;
    uint32_t f0C;
    float f10;
    uint32_t pad14;
    uint64_t f18;
    uint64_t f20;
    uint32_t f28;
    uint32_t pad2C;
    __m128 f30;
    __m128 f40;
    __m128 f50;
};

struct CollectorLocal {
    void* vftable;
    uint32_t m_earlyOutDistance;
    char pad0C[0x20];
    uint32_t f2C;
    uint64_t m_rootCollidable;
    char pad38[0x10];
    uint32_t m_shapeKey;
    char pad4C[0x14];
};

typedef void(__fastcall* GetClosestPointsFn)(void*, void*, void*, void*);

}  // namespace

extern "C" hkpMouseSpringAction* sub_140b99a40(
    hkpMouseSpringAction* springAction /* src: GUESS (low) */,
    const __m128* pivotLocal /* src: GUESS (low) */,
    const __m128* mouseWorld /* src: GUESS (low) */,
    float springDampingIn /* src: GUESS (low) */,
    float springElasticityIn /* src: GUESS (low) */,
    float objectDampingIn /* src: GUESS (low) */,
    Struct_140b99a40_a7* ownerData /* src: GUESS (low) */,
    const HkArrayVoid* callbackList /* src: GUESS (low) */) {
    hkpUnaryAction_ctor(springAction, (char*)ownerData, nullptr);
    ((*(void**)springAction)) = vtbl_1419f6a78;
    *(__m128*)&springAction->positionInRbLocal = *pivotLocal;
    *(__m128*)&springAction->mousePositionInWorld = *mouseWorld;
    springAction->objectDamping = objectDampingIn;
    springAction->springDamping = springDampingIn;
    springAction->springElasticity = springElasticityIn;
    springAction->applyCallbacks.data = nullptr;
    springAction->applyCallbacks.size = 0;
    springAction->applyCallbacks.capacityAndFlags = 0x80000000;
    springAction->maxRelativeForce = 250.0f;

    if (callbackList) {
        int32_t capFlags = springAction->applyCallbacks.capacityAndFlags;
        if ((capFlags & 0x3fffffff) < callbackList->m_size) {
            if (capFlags >= 0) {
                typedef void (*FreeFn)(void*, void*, uint32_t);
                (*(FreeFn*)((Struct_140b99a40_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(&hkContainerHeapAllocator_s_alloc, nullptr, (capFlags & 0x3fffffff) * 8);
            }
            int32_t reqBytes = callbackList->m_size * 8;
            *(int32_t*)&springElasticityIn = reqBytes;
            typedef uint64_t* (*AllocFn)(void*, int32_t*);
            springAction->applyCallbacks.data = (*(AllocFn*)((Struct_140b99a40_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufAlloc)(&hkContainerHeapAllocator_s_alloc, (int32_t*)&springElasticityIn);
            springAction->applyCallbacks.capacityAndFlags = (*(int32_t*)&springElasticityIn) / 8;
        }
        int64_t count = callbackList->m_size;
        ptrdiff_t i = 0;
        uint64_t* dst = (uint64_t*)springAction->applyCallbacks.data;
        springAction->applyCallbacks.size = count;
        Opaque_140b99a40_src* src = (Opaque_140b99a40_src*)callbackList->m_data;
        if ((int32_t)count > 0) {
            ptrdiff_t diff = (char*)src - (char*)dst;
            do {
                ++i;
                *dst = *(uint64_t*)((char*)dst + diff);
                ++dst;
            } while (i < count);
        }
    }

    Struct_140b99a40_world* world = (Struct_140b99a40_world*)ownerData->world;
    springAction->shapeKey = 0xffffffff;
    if (world) {
        SphereShapeLocal sphere;
        hkpSphereShape_ctor((char*)&sphere, kFloat_1_copy10);

        const __m128* ident = (const __m128*)GetHkTransformIdentity();
        TransformLocal xf;
        xf.col0 = ident[0];
        xf.col1 = ident[1];
        xf.col2 = ident[2];
        xf.col3 = *mouseWorld;

        CollidableLocal coll;
        coll.m_shape = &sphere;
        coll.m_motion = &xf;
        coll.m_parent = nullptr;
        coll.m_shapeKey = 0xffffffff;
        coll.m_ownerOffset = 0;
        coll.m_broadPhaseHandle_id = 0;
        *(uint16_t*)&coll.m_broadPhaseHandle_type = 0x7f00;
        coll.m_broadPhaseHandle_collisionFilterInfo = 0;
        coll.m_broadPhaseHandle_objectQualityType = 0xff;
        hkpCollidable_BoundingVolumeData_ctor(coll.m_boundingVolumeData);

        char* disp = (char*)world->disp;
        coll.m_allowedPenetrationDepth = kFloat_Neg1;
        coll.m_broadPhaseHandle_ownerOffset = (char*)&coll - (char*)&coll.m_broadPhaseHandle_id;
        Struct_140b99a40_bodyColl* bodyColl = (Struct_140b99a40_bodyColl*)ownerData->bodyColl;
        coll.m_forceCollideOntoPpu = 8;
        coll.m_shapeSizeOnSpu = 0;

        int64_t typeA = sphere.m_type;
        int64_t typeB = bodyColl->typeB;
        uint8_t agentIdx = *(uint8_t*)(disp + typeA * 0x20 + typeB + 0x2b0);
        GetClosestPointsFn fn = *(GetClosestPointsFn*)(disp + (size_t)agentIdx * 0x28 + 0xac0);

        const CollisionInputLocal* worldInput = (const CollisionInputLocal*)world->worldInput;
        CollisionInputLocal input;
        input.f00 = worldInput->f00;
        input.f08 = worldInput->f08;
        input.f0C = worldInput->f0C;
        input.f10 = worldInput->f10;
        input.f18 = worldInput->f18;
        input.f20 = worldInput->f20;
        input.f28 = worldInput->f28;
        input.f30 = worldInput->f30;
        input.f40 = worldInput->f40;
        input.f50 = worldInput->f50;

        CollectorLocal collector;
        collector.vftable = vtbl_1419568f0;
        collector.m_rootCollidable = 0;
        collector.f2C = 0x7f7fffee;
        collector.m_earlyOutDistance = 0x7f7fffee;

        fn(&coll, &ownerData->bodyColl, &input, &collector);
        if (collector.m_rootCollidable != 0) {
            springAction->shapeKey = collector.m_shapeKey;
        }
    }

    hkStringPtr_ctor_a77f0((unsigned long long*)&springAction->name, (unsigned long long)hkpMouseSpringAction_s_name, 0);
    return springAction;
}
