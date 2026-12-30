// name: hkpMultiSphereAgent::getPenetrations  // src: HAVOK_SDK (vtable slot 0x3 of hkpMultiSphereAgent, declared by hkpCollisionAgent: void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector))
// sub_140c8f2a0: Havok sphere-collection linear cast agent loop (vfunc +0x18 with early out)
#include "types/hkpCdBody.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBodyPairCollector.h"
#include <stdint.h>
#include <intrin.h>
#include "types/hkpSphereShape.h"

namespace {
// Struct_140c8f2a0_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c8f2a0_a0 {
    unsigned char _pad_0[0x18];
    void* sphereEntries;                        // 18  src: GUESS (medium)
    int size;                          // 20  src: GUESS (medium)
};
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
    char base[0x20];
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

struct SphereEntry {
    uint32_t index;
    uint32_t pad;
    void* agent;
};
}  // namespace

extern "C" void sub_140c8f2a0(void* owner /* src: GUESS (medium) */, void** pairIn /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCollisionInput* collisionIn /* src: GUESS (medium) */, hkpCdBodyPairCollector* collectorOut /* src: GUESS (medium) */) {
    const MotionBlock* srcMotion = static_cast<const MotionBlock*>(pairIn[2]);
    const __m128* spheres = static_cast<const __m128*>(pairIn[0]);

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

    SphereEntry* entry = *(SphereEntry**)&((Struct_140c8f2a0_a0*)owner)->sphereEntries;
    int count = ((Struct_140c8f2a0_a0*)owner)->size - 1;

    TempCdBody cdBody;
    cdBody.parent = pairIn;
    cdBody.motion = &localMotion;

    for (; count >= 0; --count, ++entry) {
        intptr_t idx = static_cast<intptr_t>(entry->index) + 3;
        __m128 sph = spheres[idx];
        __m128 x = _mm_mul_ps(_mm_shuffle_ps(sph, sph, 0x00), localMotion.col0);
        __m128 y = _mm_mul_ps(_mm_shuffle_ps(sph, sph, 0x55), localMotion.col1);
        __m128 z = _mm_mul_ps(_mm_shuffle_ps(sph, sph, 0xAA), localMotion.col2);
        const MotionBlock* curMotion = static_cast<const MotionBlock*>(pairIn[2]);
        localMotion.pos = _mm_add_ps(_mm_add_ps(_mm_add_ps(x, y), z), curMotion->pos);

        sphereShape.radius = reinterpret_cast<const float*>(&spheres[idx])[3];
        cdBody.shape = &sphereShape;
        cdBody.shapeKey = count;

        void* agent = entry->agent;
        using Fn = void (*)(void*, TempCdBody*, void*, void*, char*);
        (*reinterpret_cast<Fn*>(*static_cast<char**>(agent) + 0x18))(agent, &cdBody, bodyB, collisionIn, (char*)collectorOut);

        if ((char)collectorOut->earlyOut != 0) {
            break;
        }
    }
}
