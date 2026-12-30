// name: hkpGskCache::init  // src: LE_MAP (?init@hkpGskCache@@QAEXPBVhkpConvexShape@@0ABVhkTransform@@@Z, grow rv6 G1)
// Starts the search for the closest points of two convex shapes with one corner of each: the corners that lie farthest towards
// each other, seen from the shapes' first corners.
#include "havok_simd.h"
#include "types/hkpGskCache.h"

using namespace hksimd;

namespace {

// hkpConvexShape with the signatures of the functions used here.
struct ConvexShape {
    virtual void unk0();
    virtual void unk1();
    virtual void unk2();
    virtual void unk3();
    virtual void unk4();
    virtual void unk5();
    virtual void unk6();
    virtual void unk7();
    virtual void unk8();
    virtual void unk9();
    virtual void unkA();
    virtual int GetNumCollisionSpheres();  // 58
    virtual void unkC();
    virtual void unkD();
    virtual void GetSupportingVertex(const __m128* direction, __m128* vertex);  // 70
    virtual void ConvertVertexIdsToVertices(const uint16_t* ids, int count, __m128* vertices);  // 78
};

// The number of corners for the cache; more than 3 all count the same.
__forceinline uint8_t ClampedCornerCount(int count) {
    return (uint8_t)(count <= 3 ? count : 15);
}

// A corner's number is in the low half of its w lane.
__forceinline uint16_t VertexId(const __m128& vertex) {
    return vertex.m128_u16[6];
}

}  // namespace

extern "C" void sub_140c95760(hkpGskCache* self, ConvexShape* shapeA, ConvexShape* shapeB, const clib::hkTransformf* bToA) {
    uint16_t firstVertex = 0;
    __m128 vertexA, vertexB;
    shapeA->ConvertVertexIdsToVertices(&firstVertex, 1, &vertexA);
    shapeB->ConvertVertexIdsToVertices(&firstVertex, 1, &vertexB);
    __m128 bInA = TransformPoint(*bToA, vertexB);

    __m128 direction = _mm_sub_ps(bInA, vertexA);
    __m128 supportA, supportB;
    shapeA->GetSupportingVertex(&direction, &supportA);
    direction = _mm_sub_ps(bInA, supportA);
    __m128 directionInB = Negate(RotateInverse(bToA->rotation, direction));
    shapeB->GetSupportingVertex(&directionInB, &supportB);

    self->vertices[1] = VertexId(supportB);
    self->vertices[0] = VertexId(supportA);
    self->vertices[2] = 0;
    self->vertices[3] = 0;
    self->dimA = 1;
    self->dimB = 1;
    int cornersA = shapeA->GetNumCollisionSpheres();
    int cornersB = shapeB->GetNumCollisionSpheres();
    self->gskFlags = 0;
    self->maxDimensions = (uint8_t)((ClampedCornerCount(cornersA) & 15) | ClampedCornerCount(cornersB) << 4);
}
