// name: hkpBoxBoxCollisionDetection::checkIntersection  // src: HAVOK_SDK (confidence: high) (the library declares it with the tolerance as its parameter; it tests the 15 separating axes of two boxes)
// Looks for an axis that separates two boxes by more than the tolerance: the 3 directions of each box and the 9 products of an
// edge of A with an edge of B. Returns 1 if there is one, else 0; then the distances along all of them are stored.
#include <stddef.h>
#include "havok_simd.h"

namespace {
enum Result { kSuccess = 0,
              kFailure = 1 };  // hkResult

struct BoxBoxDetection {  // hkpBoxBoxCollisionDetection
    unsigned char unk00[0x40];          // 00
    __m128 aTb[4];                      // 40  from box B to box A: three columns and the translation
    clib::hkVector4f radiusA;           // 80  half the size of the box
    clib::hkVector4f radiusB;           // 90
    __m128 tolerance4;                  // A0
    unsigned char unkB0[0x30];          // B0
    clib::hkVector4f dInA;              // E0  from the centre of A to that of B, in the space of A
    clib::hkVector4f dInB;              // F0  the same in the space of B
    __m128 separation[5];               // 100  along the axes of A, those of B, and the products with the x, y and z axis of A
};
static_assert(offsetof(BoxBoxDetection, radiusA) == 0x80 && offsetof(BoxBoxDetection, dInA) == 0xE0 && offsetof(BoxBoxDetection, separation) == 0x100,
              "BoxBoxDetection layout");

constexpr float kEpsilon = 1.1920929e-7f;
constexpr float kMaxInverseLength = 999.99994f;  // the edges are parallel: the axis says nothing
constexpr float kNoSeparation = -1e17f;

struct Rows {
    __m128 row[3];
};
// The rows of a matrix that is given by its columns. The first row gets a number of the second one in w.
__forceinline Rows Transposed(__m128 column0, __m128 column1, __m128 column2) {
    const __m128 low = _mm_unpacklo_ps(column0, column1);
    const __m128 high = _mm_unpackhi_ps(column0, column1);
    Rows result;
    result.row[0] = _mm_movelh_ps(low, column2);
    result.row[1] = _mm_shuffle_ps(_mm_movehl_ps(low, low), column2, _MM_SHUFFLE(3, 1, 1, 0));
    result.row[2] = _mm_shuffle_ps(high, column2, _MM_SHUFFLE(3, 2, 1, 0));
    return result;
}

__forceinline bool IsOutside(__m128 separation, __m128 tolerance) { return (_mm_movemask_ps(_mm_cmplt_ps(tolerance, separation)) & 7) != 0; }

__forceinline float InverseLength(float lengthSquared) { return 1.0f / hksimd::Sqrt(lengthSquared + kEpsilon); }

// The separation along the products of one edge of A with the three edges of B. kP and kQ are the two other directions of A.
template <int kEdge, int kP, int kQ>
__forceinline bool TestEdges(BoxBoxDetection* self, const Rows& rotation, const clib::hkVector4f (&size)[3]) {
    using namespace hksimd;
    const __m128 alongP = rotation.row[kP], alongQ = rotation.row[kQ];
    const __m128 lengthsSquared = _mm_add_ps(_mm_mul_ps(alongP, alongP), _mm_mul_ps(alongQ, alongQ));
    const __m128 inverseLengths =
        _mm_setr_ps(InverseLength(X(lengthsSquared)), InverseLength(Y(lengthsSquared)), InverseLength(Z(lengthsSquared)), 0.0f);

    const __m128 centre = Vec(self->dInA);
    const __m128 distance = Abs(_mm_sub_ps(_mm_mul_ps(Splat<kP>(centre), alongQ), _mm_mul_ps(Splat<kQ>(centre), alongP)));

    // How far the two boxes reach along the axis. size[i] is the direction i of B in the space of A, without signs.
    const float* halfA = &self->radiusA.x;
    const clib::hkVector4f& halfB = self->radiusB;
    const auto reachOfA = [&](const clib::hkVector4f& edge) { return halfA[kP] * (&edge.x)[kQ] + halfA[kQ] * (&edge.x)[kP]; };
    const float size0 = (&size[0].x)[kEdge], size1 = (&size[1].x)[kEdge], size2 = (&size[2].x)[kEdge];
    const float reach0 = reachOfA(size[0]) + halfB.y * size2 + halfB.z * size1;
    const float reach1 = kEdge == 2 ? reachOfA(size[1]) + halfB.z * size0 + halfB.x * size2 : reachOfA(size[1]) + halfB.x * size2 + halfB.z * size0;
    const float reach2 = reachOfA(size[2]) + halfB.x * size1 + halfB.y * size0;

    const __m128 separation = _mm_mul_ps(_mm_sub_ps(distance, _mm_setr_ps(reach0, reach1, reach2, 0.0f)), inverseLengths);
    if (IsOutside(separation, self->tolerance4)) return false;
    const __m128 isParallel = _mm_cmplt_ps(_mm_set1_ps(kMaxInverseLength), inverseLengths);
    self->separation[2 + kEdge] = _mm_or_ps(_mm_and_ps(isParallel, _mm_set1_ps(kNoSeparation)), _mm_andnot_ps(isParallel, separation));
    return true;
}
}  // namespace

extern "C" int sub_140c91a20(BoxBoxDetection* self, const __m128* tolerance) {
    using namespace hksimd;
    clib::hkVector4f size[3];
    for (int i = 0; i < 3; ++i) Vec(size[i]) = Abs(self->aTb[i]);

    const __m128 reachInA = _mm_add_ps(Rotate((const __m128*)size, Vec(self->radiusB)), Vec(self->radiusA));
    const __m128 separationA = _mm_sub_ps(Abs(Vec(self->dInA)), reachInA);
    if (IsOutside(separationA, *tolerance)) return kFailure;
    self->separation[0] = separationA;

    const Rows sizeInB = Transposed(Vec(size[0]), Vec(size[1]), Vec(size[2]));
    const __m128 reachInB = _mm_add_ps(Rotate(sizeInB.row, Vec(self->radiusA)), Vec(self->radiusB));
    const __m128 separationB = _mm_sub_ps(Abs(Vec(self->dInB)), reachInB);
    if (IsOutside(separationB, *tolerance)) return kFailure;
    self->separation[1] = separationB;

    const Rows rotation = Transposed(self->aTb[0], self->aTb[1], self->aTb[2]);
    if (!TestEdges<0, 2, 1>(self, rotation, size)) return kFailure;
    if (!TestEdges<1, 0, 2>(self, rotation, size)) return kFailure;
    if (!TestEdges<2, 0, 1>(self, rotation, size)) return kFailure;
    return kSuccess;
}
