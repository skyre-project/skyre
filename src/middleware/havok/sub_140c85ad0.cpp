// name: hkpCapsuleTriangleAgent::getClosestPointsPublic  // src: HAVOK_SDK (declared in hkpCapsuleTriangleAgent.h; the closest points of a capsule and a triangle)
// Capsule vs triangle collision agent entry (hkAgent3 / hkpCapsuleTriangleAgent)
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140c85ad0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c85ad0_a3 {
    unsigned char _pad_0[0x10];
    float tolerance;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c85ad0_a3) == 0x14, "Struct_140c85ad0_a3 layout");
}

namespace {
// Struct_140c85ad0_shapeA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c85ad0_shapeA {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    unsigned char vertices[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c85ad0_shapeA) == 0x38, "Struct_140c85ad0_shapeA layout");
}

namespace {
// Struct_140c85ad0_shapeB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c85ad0_shapeB {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    unsigned char vertices[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c85ad0_shapeB) == 0x38, "Struct_140c85ad0_shapeB layout");
}

namespace {
// Struct_140c85ad0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c85ad0_a1 {
    void* shapeA;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* xfA;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c85ad0_a1) == 0x18, "Struct_140c85ad0_a1 layout");
}

namespace {
// Struct_140c85ad0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c85ad0_a2 {
    void* shapeB;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* xfB;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c85ad0_a2) == 0x18, "Struct_140c85ad0_a2 layout");
}

extern "C" void hkCollideCapsuleUtilCapsVsTri(
    __m128* vertsA,
    float radiusA,
    __m128* vertsB,
    float radiusB,
    void* a5,
    float tolerance,
    int a7,
    void* a8,
    void* a9);

struct Opaque_140c85ad0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c85ad0_a6;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c85ad0(Struct_140c85ad0_a1* bodyA /* src: GUESS (low) */, Struct_140c85ad0_a2* bodyB /* src: GUESS (low) */, Struct_140c85ad0_a3* input /* src: GUESS (low) */, Opaque_140c85ad0_a4* plane /* src: GUESS (medium) */, int edgeMode /* src: GUESS (medium) */, Opaque_140c85ad0_a6* output /* src: GUESS (low) */) {
    Struct_140c85ad0_shapeA* shapeA = (Struct_140c85ad0_shapeA*)bodyA->shapeA;
    Struct_140c85ad0_shapeB* shapeB = (Struct_140c85ad0_shapeB*)bodyB->shapeB;
    __m128* xfA = (__m128*)bodyA->xfA;

    __m128 vertsA[2];
    __m128 vertsB[3];

    __m128 c0 = xfA[0];
    __m128 c1 = xfA[1];
    __m128 c2 = xfA[2];
    __m128 c3 = xfA[3];

    __m128* srcA = (__m128*)&shapeA->vertices;
    for (int64_t i = 1; i >= 0; --i) {
        __m128 v = srcA[i];
        vertsA[i] = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), c1),
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), c0)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), c2), c3));
    }

    __m128* xfB = (__m128*)bodyB->xfB;
    __m128 b0 = xfB[0];
    __m128 b1 = xfB[1];
    __m128 b2 = xfB[2];
    __m128 b3 = xfB[3];

    __m128* srcB = (__m128*)&shapeB->vertices;
    for (int64_t i = 2; i >= 0; --i) {
        __m128 v = srcB[i];
        vertsB[i] = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), b1),
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), b0)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), b2), b3));
    }

    hkCollideCapsuleUtilCapsVsTri(
        vertsA,
        shapeA->radius,
        vertsB,
        shapeB->radius,
        plane,
        input->tolerance,
        edgeMode,
        output,
        nullptr);
}
