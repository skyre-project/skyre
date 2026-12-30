// name: hkpShapeCollisionQuery_GetPenetrations  // src: GUESS (confidence: medium) (builds two bodies and an input without filter and calls the dispatcher's penetration function for the two shapes)
// sub_140b35cf0: hkpCollisionDispatcher getPenetrations / pair query wrapper
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140b35cf0_dispatcher_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b35cf0_dispatcher_h {
    unsigned char _pad_0[0xAB8];
    unsigned char agentFuncs[0x8];  // AB8  src: GUESS (medium)
};
}

namespace {
// Struct_140b35cf0_dispatcher_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b35cf0_dispatcher_el {
    unsigned char getPenetrations[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140b35cf0_shapeA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b35cf0_shapeA {
    unsigned char _pad_0[0x18];
    int typeA;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140b35cf0_shapeA) == 0x1C, "Struct_140b35cf0_shapeA layout");
}

namespace {
// Struct_140b35cf0_shapeB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b35cf0_shapeB {
    unsigned char _pad_0[0x18];
    int typeB;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140b35cf0_shapeB) == 0x1C, "Struct_140b35cf0_shapeB layout");
}

extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" char* hkpRayCollidableFilter_dtor_3cef0(char* a);  // 140b3cef0
extern "C" void hkpCollidable_BoundingVolumeData_ctor(void* a);  // 140b3b520

extern "C" char vtbl_141820b98[];
extern "C" char vtbl_1419e6888[];
extern "C" char vtbl_1419e6920[];
extern "C" char vtbl_1419e6948[];
extern "C" char vtbl_1419e6960[];
extern "C" char vtbl_1419e6988[];
extern "C" char vtbl_1419e69a0[];

namespace {

struct NullCollisionFilter {
    void* vft0;
    uint64_t unk08;
    void* vft10;
    void* vft18;
    void* vft20;
    void* vft28;
    uint64_t unk30;
    int32_t type;
    int32_t pad3C;
    uint64_t pad40;
    uint64_t pad48;
};

struct ConvexListFilter {
    void* vft;
    uint32_t memSizeAndFlags;
    uint32_t pad0C;
};

struct CollisionInput {
    char* dispatcher;
    int32_t unk08;
    int32_t weldClosestPoints;
    float tolerance;
    int32_t pad14;
    void* filter;
    void* convexListFilter;
    int32_t createPredictiveAgents;
    int32_t pad2C;
    char aabb32Info[0x30];
};

struct CollidableWrapper {
    void* shape;
    uint32_t shapeKey;
    uint32_t pad0C;
    void* motion;
    void* parent;
    uint8_t m_type;
    uint8_t m_forceCollideOntoPpu;
    uint16_t m_shapeSizeOnSpu;
    int32_t m_ownerOffset;
    uint8_t m_collisionFilterInfo_0;
    uint8_t m_broadPhaseHandleOffset;
    uint8_t m_unk2A;
    uint8_t m_pad2B;
    uint32_t m_unk2C;
    char m_boundingVolumeData[0x38];
    uint32_t m_allowedPenetrationDepth;
    uint32_t m_pad6C;
};

}  // namespace

extern "C" void sub_140b35cf0(
    char* dispatcher,
    Struct_140b35cf0_shapeA* shapeA,
    void* transformA,
    Struct_140b35cf0_shapeB* shapeB,
    void* transformB,
    float tolerance,
    void* pairCollector) {
    NullCollisionFilter nullFilter;
    ConvexListFilter convexFilter;
    CollisionInput input;
    CollidableWrapper colA;
    CollidableWrapper colB;

    hkpCollisionFilter_ctor((char*)&nullFilter);
    nullFilter.vft0 = vtbl_1419e6920;
    nullFilter.vft10 = vtbl_1419e6948;
    nullFilter.vft18 = vtbl_1419e6960;
    nullFilter.vft20 = vtbl_1419e6988;
    nullFilter.vft28 = vtbl_1419e69a0;
    nullFilter.type = 1;

    convexFilter.vft = vtbl_1419e6888;
    convexFilter.memSizeAndFlags = 0x1FFFF;

    input.dispatcher = dispatcher;
    input.weldClosestPoints = 0;
    input.tolerance = tolerance;
    input.filter = &nullFilter;
    input.convexListFilter = &convexFilter;

    colA.shape = shapeA;
    colA.shapeKey = 0xFFFFFFFF;
    colA.motion = transformA;
    colA.parent = nullptr;
    colA.m_type = 0;
    colA.m_ownerOffset = 0;
    *(uint16_t*)&colA.m_collisionFilterInfo_0 = 0x7F00;
    colA.m_unk2C = 0;
    colA.m_unk2A = 0xFF;
    hkpCollidable_BoundingVolumeData_ctor(colA.m_boundingVolumeData);
    colA.m_allowedPenetrationDepth = 0xBF800000;
    colA.m_forceCollideOntoPpu = 8;
    colA.m_shapeSizeOnSpu = 0;
    colA.m_broadPhaseHandleOffset = (uintptr_t)&colA - (uintptr_t)&colA.m_ownerOffset;

    colB.shape = shapeB;
    colB.shapeKey = 0xFFFFFFFF;
    colB.motion = transformB;
    colB.parent = nullptr;
    colB.m_type = 0;
    colB.m_ownerOffset = 0;
    *(uint16_t*)&colB.m_collisionFilterInfo_0 = 0x7F00;
    colB.m_unk2C = 0;
    colB.m_unk2A = 0xFF;
    hkpCollidable_BoundingVolumeData_ctor(colB.m_boundingVolumeData);
    colB.m_allowedPenetrationDepth = 0xBF800000;
    colB.m_forceCollideOntoPpu = 8;
    colB.m_shapeSizeOnSpu = 0;
    colB.m_broadPhaseHandleOffset = (uintptr_t)&colB - (uintptr_t)&colB.m_ownerOffset;

    int64_t typeB = shapeB->typeB;
    int64_t typeA = shapeA->typeA;
    uint8_t agentIdx = *(uint8_t*)(dispatcher + (typeA << 5) + typeB + 0x2B0);
    typedef void (*GetPenetrationsFn)(void*, void*, void*, void*);
    GetPenetrationsFn fn = *(GetPenetrationsFn*)&((Struct_140b35cf0_dispatcher_el*)((Struct_140b35cf0_dispatcher_h*)dispatcher)->agentFuncs)[(size_t)agentIdx].getPenetrations[0];
    fn(&colA, &colB, &input, pairCollector);

    convexFilter.vft = vtbl_141820b98;
    hkpRayCollidableFilter_dtor_3cef0((char*)&nullFilter);
}
