// name: hkpMultiSphereAgent::staticGetClosestPoints  // src: GUESS (confidence: medium) (makes a sphere shape for each sphere and calls the closest points function of its type; the symmetric version calls it)
// sub_140c8f0b0: Havok sphere-collection collision dispatcher loop
#include <stdint.h>
#include <intrin.h>
#include "types/hkpSphereShape.h"

namespace {
// Struct_140c8f0b0_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8f0b0_a2 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140c8f0b0_disp: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8f0b0_disp {
    unsigned char _pad_0[0xAC0];
    unsigned char agentFunctions[0x8];  // AC0  src: GUESS (medium)
};
}

namespace {
// Struct_140c8f0b0_shapeList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8f0b0_shapeList {
    unsigned char _pad_0[0x20];
    unsigned char sphereCount[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char spheres[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8f0b0_shapeList) == 0x38, "Struct_140c8f0b0_shapeList layout");
}

namespace {
// Struct_140c8f0b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8f0b0_a1 {
    void* shapeList;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* motion;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8f0b0_a1) == 0x18, "Struct_140c8f0b0_a1 layout");
}

extern "C" hkpSphereShape* hkpSphereShape_ctor(char* self, float radius);  // 140b3a8f0

namespace {
struct alignas(16) MotionBlock {
    __m128 col0;
    __m128 col1;
    __m128 col2;
    __m128 pos;
    __m128 q4;
    __m128 q5;
    __m128 q6;
    __m128 q7;
    __m128 q8;
    __m128 q9;
    float fA0;
    uint16_t uA4;
    uint16_t uA6;
    uint16_t uA8;
    uint8_t uAA;
    uint8_t uAB;
    uint8_t uAC;
};

struct alignas(16) TempSphereShape {
    char base[0x18];
    int32_t type;
    int32_t pad1C;
    float radius;
    int pad[3];
};

struct TempCdBody {
    void* shape;
    uint32_t shapeKey;
    uint32_t pad;
    void* motion;
    void* parent;
};
}  // namespace

extern "C" void sub_140c8f0b0(Struct_140c8f0b0_a1* owner /* src: GUESS (medium) */, void** pairIn /* src: GUESS (medium) */, char** dispRef /* src: GUESS (medium) */, void* collectorOut /* src: GUESS (medium) */) {
    const MotionBlock* srcMotion = static_cast<const MotionBlock*>(owner->motion);
    Struct_140c8f0b0_shapeList* shapeList = (Struct_140c8f0b0_shapeList*)owner->shapeList;

    MotionBlock localMotion;
    __m128 c0 = srcMotion->col0;
    __m128 c1 = srcMotion->col1;
    __m128 c2 = srcMotion->col2;
    __m128 p = srcMotion->pos;
    localMotion.col0 = c0;
    localMotion.col1 = c1;
    localMotion.col2 = c2;
    localMotion.pos = p;
    localMotion.q4 = srcMotion->q4;
    localMotion.q5 = srcMotion->q5;
    localMotion.q6 = srcMotion->q6;
    localMotion.q7 = srcMotion->q7;
    localMotion.q8 = srcMotion->q8;
    localMotion.q9 = srcMotion->q9;
    localMotion.fA0 = srcMotion->fA0;
    localMotion.uA4 = srcMotion->uA4;
    localMotion.uA6 = srcMotion->uA6;
    localMotion.uA8 = srcMotion->uA8;
    localMotion.uAA = srcMotion->uAA;
    localMotion.uAB = srcMotion->uAB;
    localMotion.uAC = srcMotion->uAC;

    TempSphereShape sphereShape;
    hkpSphereShape_ctor(reinterpret_cast<char*>(&sphereShape), 0.0f);

    TempCdBody cdBody;
    cdBody.parent = owner;
    cdBody.motion = &localMotion;

    int32_t i = 0;
    if (*(int32_t*)&shapeList->sphereCount > 0) {
        const __m128* sphPtr = reinterpret_cast<const __m128*>((char*)&shapeList->spheres);
        intptr_t otherType = *(int32_t*)&((Struct_140c8f0b0_a2*)pairIn[0])->shapeType;
        do {
            char* disp = *dispRef;
            __m128 sph = *sphPtr;
            __m128 x = _mm_mul_ps(_mm_shuffle_ps(sph, sph, 0x00), localMotion.col0);
            __m128 y = _mm_mul_ps(_mm_shuffle_ps(sph, sph, 0x55), localMotion.col1);
            __m128 z = _mm_mul_ps(_mm_shuffle_ps(sph, sph, 0xAA), localMotion.col2);
            const MotionBlock* curMotion = static_cast<const MotionBlock*>(owner->motion);
            localMotion.pos = _mm_add_ps(_mm_add_ps(_mm_add_ps(y, x), z), curMotion->pos);

            float rad = reinterpret_cast<const float*>(sphPtr)[3];
            cdBody.shape = &sphereShape;
            intptr_t selfType = sphereShape.type;
            sphereShape.radius = rad;
            cdBody.shapeKey = i;

            uint8_t idx = *reinterpret_cast<uint8_t*>(disp + (selfType << 5) + otherType + 0x2B0);
            using Fn = void (*)(TempCdBody*, void**, char**, void*);
            Fn fn = *(Fn*)&((Struct_140c8f0b0_disp*)((char*)disp + static_cast<size_t>(idx) * 0x28))->agentFunctions[0];
            fn(&cdBody, pairIn, dispRef, collectorOut);

            ++i;
            ++sphPtr;
        } while (i < *(int32_t*)&shapeList->sphereCount);
    }
}
