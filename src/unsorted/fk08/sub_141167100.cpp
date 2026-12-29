// name: GJK_SolveSimplex  // src: GUESS (confidence: medium) (switches on simplex size at +0x88, completes the simplex to a tetrahedron or finds a contact)
// Prepares the search for the penetration depth of two shapes: adds corners to the simplex until it is a tetrahedron
// with a volume. The steps back to a smaller simplex if the corners lie on a point, a line or in a plane; each size
// gets only one new chance. Returns false if the tetrahedron is ready, true if the search ends here: with a contact
// (status 0) or because the shapes have no usable extent (status 5).
#include "havok_simd.h"
#include "global_names.h"  // global names

using namespace hksimd;

namespace {
enum Status : unsigned int { kDone = 0,
                             kDegenerate = 5 };

// The point of the difference A - B that lies farthest in a direction, and where it comes from.
struct SupportPoint {
    __m128 difference;                  // 00
    __m128 onA;                         // 10
    __m128 onB;                         // 20
    unsigned long long unk30;           // 30  not set here, only copied by sub_141167ba0
};
static_assert(sizeof(SupportPoint) == 0x40, "SupportPoint layout");

struct Simplex {
    __m128 rotationOfB[3];              // 00
    __m128 translationOfB;              // 30
    __m128 tolerance;                   // 40  in x: a face that can be moved out by less than this is on the surface
    float smallestSquare;               // 50  shorter vectors count as zero
    const void* shapeA;                 // 58
    const void* shapeB;                 // 60
    void* unk68;                        // 68
    __m128* pointsOnA;                  // 70
    __m128* pointsOnB;                  // 78
    __m128* differences;                // 80
    int size;                           // 88
};

struct Contact {
    __m128 plane;                       // 00  normal, in w the distance
    __m128 point;                       // 10
};
}  // namespace

extern "C" const __m128 DAT_1419ba680;  // two axes; no direction is parallel to both
extern "C" const __m128 DAT_1419ba7e0;
extern "C" const __m128 DAT_1419ba670;  // zero
extern "C" const __m128 DAT_14325a860;  // the direction to start in when the shapes are at the same place

extern "C" void AddSimplexPoint(Simplex* simplex, const SupportPoint* point);  // 141167a60: adds the point
extern "C" void MinkowskiSupport(Simplex* simplex, const __m128* direction, SupportPoint* result);  // 141167ab0
// The farther of the points in the direction and against it, seen from `origin`.
extern "C" __m128* GetFartherSupport(Simplex* simplex, __m128* distance, const __m128* direction, const __m128* origin, SupportPoint* result);  // 141167ba0
// The weights of a triangle's corners for the point of it that is closest to `point`.
extern "C" void ComputeTriangleBarycentric(const __m128* point, const __m128* a, const __m128* b, const __m128* c, __m128* weights);  // 141168210

namespace {
__forceinline __m128 Normalized(__m128 v) { return Scale(v, FastReciprocalSqrt(Dot3(v, v))); }

__forceinline __m128 WithoutW(__m128 v) { return WithW(v, _mm_setzero_ps()); }

__forceinline bool IsNegative(__m128 v) { return (_mm_movemask_ps(v) & 1) != 0; }

// Some vector at a right angle to the edge: the longer of two candidates.
__forceinline __m128 Perpendicular(__m128 edge) {
    __m128 first = Cross(edge, kVec4_1_copy3);
    __m128 second = Cross(edge, kVec4_1_0_0_0_copy2);
    return Dot3(first, first) < Dot3(second, second) ? second : first;
}

__forceinline __m128 FaceNormal(const __m128* corners) {
    return Cross(_mm_sub_ps(corners[0], corners[1]), _mm_sub_ps(corners[1], corners[2]));
}

// The shapes touch in one point.
__forceinline void SetPointContact(Contact* contact, const Simplex* simplex, __m128 direction, const SupportPoint& support) {
    __m128 difference = simplex->differences[0];
    contact->point = support.onA;
    contact->plane = WithW(Normalized(direction), _mm_set1_ps(Sqrt(Dot3(difference, difference))));
}

// All corners lie on a line: the contact is somewhere between the first two.
__forceinline void SetLineContact(Contact* contact, const Simplex* simplex) {
    const __m128* corners = simplex->differences;
    contact->plane = WithoutW(Normalized(Perpendicular(_mm_sub_ps(corners[0], corners[1]))));
    __m128 length = _mm_andnot_ps(_mm_set1_ps(-0.0f), simplex->differences[0]);
    const float sum = Z(length) + (Y(length) + X(length));
    const float share = sum / ((sum + sum) + 1.1920929e-7f);
    contact->point = _mm_add_ps(Scale(simplex->pointsOnA[0], 1.0f - share), Scale(simplex->pointsOnA[1], share));
}

// The face is part of the surface of A - B, so the contact is in it.
__forceinline void SetFaceContact(Contact* contact, const Simplex* simplex, __m128 normal) {
    contact->plane = WithoutW(normal);
    const __m128* corners = simplex->differences;
    __m128 weights;
    ComputeTriangleBarycentric(&kVec4_Zero_copy2, &corners[0], &corners[1], &corners[2], &weights);
    contact->point = Rotate(simplex->pointsOnA, weights);
}

// Looks both ways from the corner and adds the point that is farther away.
__forceinline void AddSecondCorner(Simplex* simplex) {
    SupportPoint ahead, behind;
    const __m128* corner = simplex->differences;
    MinkowskiSupport(simplex, corner, &ahead);
    __m128 toAhead = _mm_sub_ps(ahead.difference, simplex->differences[0]);
    const float distanceAhead = Dot3(toAhead, toAhead);
    __m128 back = Negate(*corner);
    MinkowskiSupport(simplex, &back, &behind);
    __m128 toBehind = _mm_sub_ps(behind.difference, simplex->differences[0]);
    AddSimplexPoint(simplex, distanceAhead < Dot3(toBehind, toBehind) ? &behind : &ahead);
}

__forceinline void AddThirdCorner(Simplex* simplex, __m128 edge) {
    __m128 side = Perpendicular(edge);
    __m128 direction1 = Normalized(side);
    __m128 direction2 = Normalized(Cross(edge, side));
    __m128 distance1, distance2;
    SupportPoint support1, support2;
    GetFartherSupport(simplex, &distance1, &direction1, simplex->differences, &support1);
    GetFartherSupport(simplex, &distance2, &direction2, simplex->differences, &support2);
    AddSimplexPoint(simplex, IsNegative(_mm_sub_ps(distance2, distance1)) ? &support1 : &support2);
}
}  // namespace

extern "C" int sub_141167100(Simplex* simplex, Contact* contact, unsigned int* status) {
    int size = simplex->size;
    int sizeTried = -1;
    for (;;) {
        const __m128* corners = simplex->differences;
        switch (size) {
        case 0: {
            __m128 direction = Negate(simplex->translationOfB);
            if (Dot3(simplex->translationOfB, simplex->translationOfB) <= simplex->smallestSquare)
                direction = g_StaticInit_Mat4Global_vector;
            SupportPoint support;
            MinkowskiSupport(simplex, &direction, &support);
            AddSimplexPoint(simplex, &support);
            if (Dot3(simplex->differences[0], simplex->differences[0]) <= simplex->smallestSquare) {
                SetPointContact(contact, simplex, direction, support);
                *status = kDone;
                return true;
            }
            sizeTried = 0;
            size = 1;
            break;
        }
        case 1:
            if (Dot3(corners[0], corners[0]) > simplex->smallestSquare) {
                sizeTried = 1;
                AddSecondCorner(simplex);
                size = 2;
            } else if (sizeTried >= 0) {
                *status = kDegenerate;
                return true;
            } else {
                size = simplex->size = 0;
            }
            break;
        case 2: {
            __m128 edge = _mm_sub_ps(corners[0], corners[1]);
            if (Dot3(edge, edge) > simplex->smallestSquare) {
                sizeTried = 2;
                AddThirdCorner(simplex, edge);
                size = 3;
            } else if (sizeTried >= 1) {
                *status = kDegenerate;
                return true;
            } else {
                size = simplex->size = 1;
            }
            break;
        }
        case 3: {
            __m128 normal = FaceNormal(corners);
            if (Dot3(normal, normal) == 0.0f) {
                if (sizeTried >= 2) {
                    SetLineContact(contact, simplex);
                    *status = kDone;
                    return true;
                }
                size = simplex->size = 2;
                break;
            }
            sizeTried = 3;
            normal = Normalized(normal);
            __m128 distance;
            SupportPoint support;
            GetFartherSupport(simplex, &distance, &normal, simplex->differences, &support);
            if (IsNegative(_mm_sub_ps(distance, simplex->tolerance))) {
                SetFaceContact(contact, simplex, normal);
                *status = kDone;
                return true;
            }
            AddSimplexPoint(simplex, &support);
            size = 4;
            break;
        }
        case 4: {
            __m128 normal = FaceNormal(corners);
            const float normalSquare = Dot3(normal, normal);
            const float height = Dot3(_mm_sub_ps(corners[3], corners[0]), normal);
            if (height * height > normalSquare * simplex->smallestSquare) {
                *status = kDone;
                return false;
            }
            if (sizeTried >= 3) {
                *status = kDegenerate;
                return true;
            }
            size = simplex->size = 3;
            break;
        }
        default:
            *status = kDegenerate;
            return true;
        }
    }
}
