// name: hkGskPenetration_CalcContactFromFace  // src: GUESS (confidence: medium) (the barycentric coordinates of the origin on the nearest face, made valid in up to 10 steps, blended into the two contact points)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cc5f90: iterate up to 10 corrections via sub_140cc8300, then blend three vec4 rows into a4.
#include "types/Struct_140cc5310.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cc5f90_unk80: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc5f90_unk80 {
    unsigned char _pad_0[0x10];
    unsigned char secondPoint[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char thirdPoint[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140cc5f90_unk80) == 0x28, "Struct_140cc5f90_unk80 layout");
}

namespace {
// Struct_140cc5f90_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc5f90_a4 {
    unsigned char _pad_0[0x10];
    unsigned char position[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float distance;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc5f90_a4) == 0x24, "Struct_140cc5f90_a4 layout");
}

namespace {
// Struct_140cc5f90_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc5f90_a3 {
    unsigned char _pad_0[0x10];
    Struct_140cc5f90_unk80* vertexA;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    Struct_140cc5f90_unk80* vertexB;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    Struct_140cc5f90_unk80* vertexC;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x18];
    float planeDistance;  // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140cc5f90_a3) == 0x78, "Struct_140cc5f90_a3 layout");
}

extern "C" void hkpTriangleUtil_CalcBarycentricCoordinates(void*, void*, void*, void*, float*);  // 140c93590
extern "C" void* sub_140cc8300(void*, void*);
extern "C" char DAT_1419ba670[];
extern "C" char DAT_141b5c730[];
extern "C" char DAT_141864da0[];

struct Opaque_140cc5f90_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" __m128* sub_140cc5f90(Struct_140cc5310* object /* src: GUESS (low) */, Opaque_140cc5f90_a2* polytope /* src: GUESS (low) */, Struct_140cc5f90_a3* face /* src: GUESS (low) */, Struct_140cc5f90_a4* contactOut /* src: GUESS (medium) */) {
    float f[3];
    int i;
    for (i = 0; i < 0xA; ++i) {
        *(__m128*)object->simplexVertices = *(__m128*)face->vertexA;
        *(__m128*)((Struct_140cc5f90_unk80*)object->simplexVertices)->secondPoint = *(__m128*)face->vertexB;
        *(__m128*)((Struct_140cc5f90_unk80*)object->simplexVertices)->thirdPoint = *(__m128*)face->vertexC;
        hkpTriangleUtil_CalcBarycentricCoordinates(kVec4_Zero_copy2, object->simplexVertices,
                                                   ((Struct_140cc5f90_unk80*)object->simplexVertices)->secondPoint, ((Struct_140cc5f90_unk80*)object->simplexVertices)->thirdPoint, &f[0]);
        if (f[0] >= 0.0f && f[1] >= 0.0f && f[2] >= 0.0f)
            break;
        face = (Struct_140cc5f90_a3*)sub_140cc8300(polytope, face);
    }
    Struct_140cc5f90_unk80* r9 = face->vertexA;
    *(__m128*)object->supportPointsA = *(__m128*)r9->secondPoint;
    *(__m128*)object->supportPointsB = *(__m128*)r9->thirdPoint;
    Struct_140cc5f90_unk80* r10 = face->vertexB;
    *(__m128*)((Struct_140cc5f90_unk80*)object->supportPointsA)->secondPoint = *(__m128*)r10->secondPoint;
    *(__m128*)((Struct_140cc5f90_unk80*)object->supportPointsB)->secondPoint = *(__m128*)r10->thirdPoint;
    Struct_140cc5f90_unk80* r11 = face->vertexC;
    *(__m128*)((Struct_140cc5f90_unk80*)object->supportPointsA)->thirdPoint = *(__m128*)r11->secondPoint;
    *(__m128*)((Struct_140cc5f90_unk80*)object->supportPointsB)->thirdPoint = *(__m128*)r11->thirdPoint;
    __m128* result = (__m128*)object->supportPointsA;
    __m128 weightY = _mm_set_ss(f[1]);
    __m128 weightX = _mm_set_ss(f[0]);
    __m128 weightZ = _mm_set_ss(f[2]);
    object->simplexVertexCount = 3;
    (*(__m128*)&contactOut->position) = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(weightY, weightY, 0), result[1]),
            _mm_mul_ps(_mm_shuffle_ps(weightX, weightX, 0), result[0])),
        _mm_mul_ps(_mm_shuffle_ps(weightZ, weightZ, 0), result[2]));
    contactOut->distance = -face->planeDistance;
    *(__m128*)contactOut = _mm_xor_ps(*(__m128*)face, *(__m128*)kMask_AllS);
    return result;
}
