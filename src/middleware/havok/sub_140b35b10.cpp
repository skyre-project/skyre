// name: hkpShapeCollisionQuery_GetClosestPoints  // src: GUESS (confidence: medium) (builds two bodies and an input without filter and calls the dispatcher's closest points function for the two shapes)
// Dispatches a collision query between two hkpCollidable wrappers using temporary filters and cdBodies.
#include <stdint.h>

namespace {
// Struct_140b35b10_a1_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b35b10_a1_h {
    unsigned char _pad_0[0xAC0];
    unsigned char agentFuncTable[0x8];  // AC0  src: GUESS (medium)
};
}

namespace {
// Struct_140b35b10_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b35b10_a1_el {
    unsigned char getPenetrations[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140b35b10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b35b10_a2 {
    unsigned char _pad_0[0x18];
    unsigned char shapeType[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b35b10_a2) == 0x20, "Struct_140b35b10_a2 layout");
}

namespace {
// Struct_140b35b10_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b35b10_a4 {
    unsigned char _pad_0[0x18];
    unsigned char shapeType[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b35b10_a4) == 0x20, "Struct_140b35b10_a4 layout");
}

extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" char* hkpRayCollidableFilter_dtor_3cef0(char* a);  // 140b3cef0
extern "C" void hkpCollidable_BoundingVolumeData_ctor(char* a);  // 140b3b520

extern "C" void* vtbl_141820b98[];
extern "C" void* vtbl_1419e6888[];
extern "C" void* vtbl_1419e6920[];
extern "C" void* vtbl_1419e6948[];
extern "C" void* vtbl_1419e6960[];
extern "C" void* vtbl_1419e6988[];
extern "C" void* vtbl_1419e69a0[];

namespace {
struct ConvexListFilter {
    void** vftable;
    uint32_t memSizeAndFlags;
    uint32_t padC;
};

struct CollidableTemp {
    void* shape;
    uint32_t shapeKey;
    uint32_t padC;
    void* motion;
    void* parent;
    uint8_t broadPhaseHandleType;
    uint8_t ownerOffset;
    uint16_t handleFlags;
    uint32_t handleId;
    int8_t collisionFilterInfo;
    int8_t ForceCollideOntoPpu;
    uint8_t shapeSizeOnSpu;
    uint8_t pad2B;
    uint32_t filterInfo;
    char boundingVolumeData[56];
    float allowedPenetrationDepth;
    uint32_t pad6C;
};

struct NullCollisionFilter {
    void** vftable0;
    uint64_t pad08;
    void** vftable10;
    void** vftable18;
    void** vftable20;
    void** vftable28;
    uint64_t pad30;
    uint32_t type;
    uint32_t pad3C;
    uint64_t pad40;
    uint64_t pad48;
};

struct ProcessCollisionInput {
    char* dispatcher;
    uint32_t weldClosestPoints;
    uint32_t forceAcceptContactPoints;
    float tolerance;
    uint32_t pad14;
    NullCollisionFilter* filter;
    ConvexListFilter* convexListFilter;
    uint32_t createPredictiveAgents;
    uint32_t pad2C;
    float aabb32Info[12];
};
}

extern "C" char* sub_140b35b10(char* a1, Struct_140b35b10_a2* shapeA /* src: GUESS (medium) */, void* motionA /* src: GUESS (medium) */, Struct_140b35b10_a4* shapeB /* src: GUESS (medium) */, void* motionB /* src: GUESS (medium) */, float a6, void* penOut /* src: GUESS (medium) */) {
    ConvexListFilter clf;
    CollidableTemp bodyB;
    CollidableTemp bodyA;
    NullCollisionFilter ncf;
    ProcessCollisionInput input;

    hkpCollisionFilter_ctor(reinterpret_cast<char*>(&ncf));
    ncf.vftable0 = vtbl_1419e6920;
    input.tolerance = a6;
    ncf.vftable10 = vtbl_1419e6948;
    ncf.type = 1;
    ncf.vftable18 = vtbl_1419e6960;
    clf.memSizeAndFlags = 0x1FFFF;
    ncf.vftable20 = vtbl_1419e6988;
    ncf.vftable28 = vtbl_1419e69a0;
    clf.vftable = vtbl_1419e6888;
    input.filter = &ncf;
    input.convexListFilter = &clf;
    input.forceAcceptContactPoints = 0;
    input.dispatcher = a1;

    bodyA.shape = shapeA;
    bodyA.motion = motionA;
    bodyA.parent = nullptr;
    bodyA.shapeKey = 0xFFFFFFFF;
    bodyA.broadPhaseHandleType = 0;
    bodyA.handleId = 0;
    *reinterpret_cast<uint16_t*>(&bodyA.collisionFilterInfo) = 0x7F00;
    bodyA.filterInfo = 0;
    bodyA.shapeSizeOnSpu = 0xFF;
    hkpCollidable_BoundingVolumeData_ctor(bodyA.boundingVolumeData);
    bodyA.allowedPenetrationDepth = -1.0f;
    bodyA.ownerOffset = 8;
    bodyA.handleFlags = 0;
    bodyA.ForceCollideOntoPpu = reinterpret_cast<char*>(&bodyA) - reinterpret_cast<char*>(&bodyA.handleId);

    bodyB.motion = motionB;
    bodyB.shape = shapeB;
    bodyB.parent = nullptr;
    bodyB.shapeKey = 0xFFFFFFFF;
    bodyB.broadPhaseHandleType = 0;
    bodyB.handleId = 0;
    *reinterpret_cast<uint16_t*>(&bodyB.collisionFilterInfo) = 0x7F00;
    bodyB.filterInfo = 0;
    bodyB.shapeSizeOnSpu = 0xFF;
    hkpCollidable_BoundingVolumeData_ctor(bodyB.boundingVolumeData);
    bodyB.allowedPenetrationDepth = -1.0f;
    bodyB.ownerOffset = 8;
    bodyB.ForceCollideOntoPpu = reinterpret_cast<char*>(&bodyB) - reinterpret_cast<char*>(&bodyB.handleId);
    bodyB.handleFlags = 0;

    int64_t typeB = *(int32_t*)&shapeB->shapeType;
    int64_t typeA = *(int32_t*)&shapeA->shapeType;
    uint8_t agentIdx = *reinterpret_cast<uint8_t*>(a1 + (typeA << 5) + typeB + 0x2B0);
    typedef void(__fastcall * GetPenetrationsFn)(CollidableTemp*, CollidableTemp*, ProcessCollisionInput*, void*);
    GetPenetrationsFn fn = *(GetPenetrationsFn*)&((Struct_140b35b10_a1_el*)((Struct_140b35b10_a1_h*)a1)->agentFuncTable)[agentIdx].getPenetrations[0];
    fn(&bodyA, &bodyB, &input, penOut);

    clf.vftable = vtbl_141820b98;
    return hkpRayCollidableFilter_dtor_3cef0(reinterpret_cast<char*>(&ncf));
}
