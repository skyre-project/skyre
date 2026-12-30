// name: hkpConstraintPivotsUtil::findClosestShapeKey  // src: LE_MAP (?findClosestShapeKey@hkpConstraintPivotsUtil@@SAIPBVhkpWorld@@PBVhkpShape@@ABVhkVector4@@@Z, matched by the vtables it references: hkpClosestCdPointCollector,hkpNullCollisionFilter)
#include <intrin.h>
// sub_140b887e0: queries closest point on a Havok shape against a point sphere
#include <xmmintrin.h>
#include "types/hkpSphereShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b887e0_disp_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b887e0_disp_h {
    unsigned char _pad_0[0xAC0];
    unsigned char agentFunctions[0x8];  // AC0  src: GUESS (medium)
};
}

namespace {
// Struct_140b887e0_transformA: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b887e0_transformA {
    unsigned char _pad_0[0x4];
    unsigned int diagonalY;  // 04  src: GUESS (low)
};
}

namespace {
// Struct_140b887e0_transformA_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b887e0_transformA_b {
    unsigned char _pad_0[0x8];
    unsigned int diagonalZ;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140b887e0_disp_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b887e0_disp_el {
    unsigned char getClosestPoints[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140b887e0_shapeB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b887e0_shapeB {
    unsigned char _pad_0[0x18];
    int typeB;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140b887e0_shapeB) == 0x1C, "Struct_140b887e0_shapeB layout");
}

namespace {
// Struct_140b887e0_world: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b887e0_world {
    unsigned char _pad_0[0xC8];
    void* collisionInput;  // C8  src: GUESS (medium)
    unsigned char _pad_D0[0x8];
    void* disp;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_140b887e0_world) == 0xE0, "Struct_140b887e0_world layout");
}

extern "C" hkpSphereShape* hkpSphereShape_ctor(char* self, float radius);  // 140b3a8f0
extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" char* hkpRayCollidableFilter_dtor_3cef0(char* a);  // 140b3cef0

extern "C" char vtbl_1419568f0[];
extern "C" char vtbl_1419e6920[];
extern "C" char vtbl_1419e6948[];
extern "C" char vtbl_1419e6960[];
extern "C" char vtbl_1419e6988[];
extern "C" char vtbl_1419e69a0[];
extern "C" unsigned int DAT_1419f64f8;
extern "C" float DAT_141b5bdd0;
extern "C" __m128 DAT_14325a850[4];

namespace {
struct CdBody {
    void* shape;
    unsigned int shapeKey;
    unsigned int pad;
    void* motion;
    void* parent;
};

struct alignas(16) SphereShape {
    char pad[0x18];
    int type;
    int pad2;
    char tail[0x10];
};

struct alignas(16) ClosestCollector {
    void* vtbl;
    unsigned int earlyOut;
    unsigned int pad0;
    __m128 hitPoint;
    __m128 hitNormal;
    unsigned int pad1[3];
    unsigned int hitDistance;
    void* rootCollidable;
    unsigned int shapeKey;
    unsigned int pad2;
    char tail[0x10];
};

struct alignas(16) NullFilter {
    void* vtbl0;
    void* unk1;
    void* vtbl2;
    void* vtbl3;
    void* vtbl4;
    void* vtbl5;
    void* unk6;
    int type;
    int pad;
    void* unk8;
};
}

extern "C" unsigned int sub_140b887e0(Struct_140b887e0_world* world, Struct_140b887e0_shapeB* shapeB, const __m128* pos) {
    SphereShape sphere;
    hkpSphereShape_ctor((char*)&sphere, kFloat_0p01_copy3);

    __m128 p = *pos;
    char* disp = (char*)world->disp;
    __m128 zero = _mm_setzero_ps();
    long long typeB = shapeB->typeB;
    unsigned int result = 0;

    __m128 transformA[4];
    CdBody bodyA;
    CdBody bodyB;
    ClosestCollector collector;

    bodyA.shape = &sphere;
    bodyA.motion = transformA;
    bodyB.motion = hkTransformIdentity;
    collector.vtbl = vtbl_1419568f0;

    long long typeA = sphere.type;
    transformA[0] = zero;
    transformA[1] = zero;
    transformA[2] = zero;
    transformA[3] = p;
    *(unsigned int*)((char*)&transformA[0] + 0) = 0x3F800000;
    ((Struct_140b887e0_transformA*)(&transformA[1]))->diagonalY = 0x3F800000;
    ((Struct_140b887e0_transformA_b*)(&transformA[2]))->diagonalZ = 0x3F800000;

    bodyA.parent = 0;
    bodyA.shapeKey = 0xFFFFFFFF;
    bodyB.shape = shapeB;
    bodyB.parent = 0;
    bodyB.shapeKey = 0xFFFFFFFF;

    collector.rootCollidable = 0;
    collector.hitDistance = 0x7F7FFFEE;
    collector.earlyOut = 0x7F7FFFEE;

    unsigned char idx = *(unsigned char*)(disp + (typeA << 5) + typeB + 0x2B0);
    typedef void (*GetClosestPointsFn)(CdBody*, CdBody*, __m128*, ClosestCollector*);
    GetClosestPointsFn fn = *(GetClosestPointsFn*)&((Struct_140b887e0_disp_el*)((Struct_140b887e0_disp_h*)disp)->agentFunctions)[(unsigned long long)idx].getClosestPoints[0];

    NullFilter filter;
    __m128 input[6];
    const __m128* srcInput = (const __m128*)world->collisionInput;
    input[0] = srcInput[0];
    input[1] = srcInput[1];
    input[2] = srcInput[2];
    input[3] = srcInput[3];
    input[4] = srcInput[4];
    __m128 row5 = srcInput[5];
    *(float*)&input[1] = *(float*)&DAT_1419f64f8;
    input[5] = row5;

    hkpCollisionFilter_ctor((char*)&filter);
    filter.type = 1;
    filter.vtbl0 = vtbl_1419e6920;
    filter.vtbl2 = vtbl_1419e6948;
    filter.vtbl3 = vtbl_1419e6960;
    filter.vtbl4 = vtbl_1419e6988;
    filter.vtbl5 = vtbl_1419e69a0;
    *((void**)&input[1] + 1) = &filter;

    fn(&bodyA, &bodyB, input, &collector);
    if (collector.rootCollidable != 0)
        result = collector.shapeKey;

    hkpRayCollidableFilter_dtor_3cef0((char*)&filter);
    return result;
}
