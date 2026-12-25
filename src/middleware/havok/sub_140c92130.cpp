// name: hkpBoxBoxCollisionDetection::calcClosestPoint  // src: GUESS (confidence: medium) (hkpBoxBoxAgent::staticGetClosestPoints sub_140c79df0 calls it after setting the detection up and adds the point it gives)
// sub_140c92130: the closest point between two boxes: unless the quick intersection test (checkIntersection) says
// they are apart, the separating feature is found (sub_140c92380); for a face of A or B (or an edge pair) the point
// and the normal are put into world space, w of the normal is the distance, and for a feature past the first three
// the point is moved back along the normal by the distance.
#include "havok_simd.h"
#include "global_names.h"  // global names

using namespace hksimd;

namespace {
struct Struct_140c92130_detection {  // hkpBoxBoxCollisionDetection
    unsigned char _pad_0[0x28];
    const __m128* transformA;           // 28 hkTransform: three columns, then the translation
    const __m128* transformB;           // 30
    unsigned char _pad_38[0x8];
    __m128 aTb[4];  // 40 B in A's space: three columns, then the translation
    unsigned char _pad_80[0x20];
    __m128 tolerance;  // A0
    unsigned char _pad_B0[0x30];
    __m128 aTbTranslation;              // E0
    __m128 bTaTranslationRotated;       // F0 aTb's translation turned by the inverse of its rotation
};
static_assert(sizeof(Struct_140c92130_detection) == 0x100, "Struct_140c92130_detection layout");

struct Struct_140c92130_manifold {  // the feature list sub_140c90140 sets up
    __m128 data[4];
};

struct Struct_140c92130_feature {
    unsigned char index;                // 00
    unsigned char unk01;                // 01
    unsigned short unk02;               // 02
};
static_assert(sizeof(Struct_140c92130_feature) == 4, "Struct_140c92130_feature layout");

struct Struct_140c92130_result {
    __m128 pointInA;                    // 00 for the features of B
    __m128 pointInB;                    // 10 for the features of A
    __m128 edgeNormal;                  // 20 in A's space
    float normalFactor;                 // 30
    float distance;                     // 34
    int featureType;                    // 38 up to 2: a face of A, up to 6: a face of B, else an edge pair  src: GUESS (medium)
};

struct Struct_140c92130_point {
    __m128 position;                    // 00
    __m128 normal;                      // 10 w: the distance
};

const int kFoundFeature = 2;  // what sub_140c92380 returns when it found the closest feature  src: GUESS (medium)
}

extern "C" __m128 DAT_1419ba4b0;
extern "C" void* fk01_ctor(Struct_140c92130_manifold* manifold);  // 140c90140: the manifold's constructor
extern "C" int hkpBoxBoxCollisionDetection_checkIntersection_91a20(Struct_140c92130_detection* detection, const __m128* tolerance);  // 140c91a20: hkpBoxBoxCollisionDetection::checkIntersection
extern "C" long long hkpBoxBoxCollisionDetection_checkIntersection_92380(Struct_140c92130_detection* detection, Struct_140c92130_manifold* manifold, Struct_140c92130_feature* feature,
                                                                         Struct_140c92130_result* result);

extern "C" char* sub_140c92130(Struct_140c92130_detection* self /* src: GUESS (high) */, char* hasHit /* src: GUESS (high) */,
                               Struct_140c92130_point* point /* src: GUESS (high) */) {
    *hasHit = 0;
    Struct_140c92130_manifold manifold;
    fk01_ctor(&manifold);
    const __m128 translation = self->aTb[3];
    self->aTbTranslation = translation;
    Struct_140c92130_feature feature;
    feature.unk02 = 0;
    self->bTaTranslationRotated = RotateInverse(self->aTb, translation);
    if (hkpBoxBoxCollisionDetection_checkIntersection_91a20(self, &self->tolerance))
        return hasHit;

    Struct_140c92130_result result;
    if (hkpBoxBoxCollisionDetection_checkIntersection_92380(self, &manifold, &feature, &result) != kFoundFeature) {
        *hasHit = 0;
        return hasHit;
    }
    *hasHit = 1;
    const unsigned char index = feature.index;
    __m128 position;
    __m128 normal;
    if (result.featureType <= 2) {
        const __m128* b = self->transformB;
        position = _mm_add_ps(_mm_add_ps(_mm_mul_ps(Splat<1>(result.pointInB), b[1]), _mm_mul_ps(Splat<0>(result.pointInB), b[0])),
                              _mm_add_ps(_mm_mul_ps(Splat<2>(result.pointInB), b[2]), b[3]));
        normal = _mm_mul_ps(Splat<0>(_mm_sub_ps(kVec4_Zero, _mm_set1_ps(result.normalFactor))), self->transformA[index]);
    } else {
        const __m128* a = self->transformA;
        position = _mm_add_ps(_mm_add_ps(_mm_mul_ps(Splat<1>(result.pointInA), a[1]), _mm_mul_ps(Splat<0>(result.pointInA), a[0])),
                              _mm_add_ps(_mm_mul_ps(Splat<2>(result.pointInA), a[2]), a[3]));
        if (result.featureType <= 6)
            normal = _mm_mul_ps(Splat<0>(_mm_sub_ps(kVec4_Zero, _mm_set1_ps(result.normalFactor))), self->transformB[index - 4]);
        else
            normal = Rotate(a, result.edgeNormal);
    }
    const float distance = result.distance;
    normal = WithW(normal, _mm_set1_ps(distance));
    if (index > 2)
        position = _mm_add_ps(position, _mm_mul_ps(_mm_set1_ps(-distance), normal));
    point->normal = normal;
    point->position = position;
    return hasHit;
}
