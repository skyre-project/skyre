// name: GetVectorSquaredMagnitude  // src: GUESS (confidence: low) (loads 3 floats from a nested object at +0x230 or a static fallback, returns their squared sum)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406bdec0: computes squared length of 3D vector at [rcx+0x20]->[+0x10]+0x230 (or DAT_1419ba670)
#include "types/bhkWorldObject.h"
#include "types/bhkNiCollisionObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406bdec0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bdec0_v2 {
    unsigned char _pad_0[0x230];
    float linearVelocity;  // 230  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406bdec0_v2) == 0x234, "Struct_1406bdec0_v2 layout");
}

extern "C" float DAT_1419ba670[4];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_1406bdec0(bhkNiCollisionObject* niCollisionObject) {
    if (niCollisionObject) {
        bhkWorldObject* body = niCollisionObject->body;
        if (body) {
            Struct_1406bdec0_v2* referencedObject = (Struct_1406bdec0_v2*)body->referencedObject;
            const float* velocity = referencedObject ? (const float*)&referencedObject->linearVelocity : kVec4_Zero_copy2;
            __m128 squared = _mm_loadu_ps(velocity);
            squared = _mm_mul_ps(squared, squared);
            __m128 sumXY = _mm_add_ss(_mm_shuffle_ps(squared, squared, 0x55), squared);
            return _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(squared, squared, 0xAA), sumXY));
        }
    }
    return 0.0f;
}
