// name: `anonymous namespace'::RotateNormalHitCollector::addRayHit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkpRayHitCollector; the LE vtable of the same class and base has the same number of slots (2) and this function there)
// sub_140b48430: transform a __m128[2] by matrix at a2+0x10 and dispatch vtbl[0] on a1+0x10
#include "types/hkpRayHitCollector.h"
#include "types/_A0x498db440__RotateNormalHitCollector.h"
#include <intrin.h>

namespace {
// Struct_140b48430_xform: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b48430_xform {
    unsigned char _pad_0[0x10];
    void* matrix;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140b48430_xform) == 0x18, "Struct_140b48430_xform layout");
}

extern "C" long long sub_140b48430(_A0x498db440__RotateNormalHitCollector* self /* src: GUESS (low) */, Struct_140b48430_xform* xform /* src: GUESS (low) */, __m128* input /* src: GUESS (medium) */) {
    __m128 inVec = input[0];  // src: GUESS (medium)
    __m128* matrix = (__m128*)xform->matrix;  // src: GUESS (medium)
    char* dispatcher = (char*)self->innerCollector;  // src: GUESS (low)
    __m128 result[2];  // src: GUESS (medium)
    result[1] = input[1];
    result[0] = inVec;
    // matrix-vector product: sum of splatted components times matrix rows
    result[0] = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(inVec, inVec, 0x55), matrix[1]),
                   _mm_mul_ps(_mm_shuffle_ps(inVec, inVec, 0x00), matrix[0])),
        _mm_mul_ps(_mm_shuffle_ps(inVec, inVec, 0xAA), matrix[2]));
    return ((long long (*)(void*, void*, __m128*))(*(const hkpRayHitCollector_vtbl**)dispatcher)->addRayHit)(dispatcher, xform, result);
}
