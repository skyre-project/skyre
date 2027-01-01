// name: GetVectorSquaredMagnitude  // src: GUESS (confidence: low) (loads 3 floats from a nested object at +0x230 or a static fallback, returns their squared sum)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406bdec0: computes squared length of 3D vector at [rcx+0x20]->[+0x10]+0x230 (or DAT_1419ba670)
#include "types/bhkWorldObject.h"
#include "types/hkpEntity.h"
#include "types/bhkNiCollisionObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" float DAT_1419ba670[4];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_1406bdec0(bhkNiCollisionObject* niCollisionObject) {
    if (niCollisionObject) {
        bhkWorldObject* body = niCollisionObject->body;
        if (body) {
            hkpEntity* referencedObject = (hkpEntity*)body->referencedObject;
            const float* velocity = referencedObject ? (const float*)&referencedObject->motion.linearVelocity.x : kVec4_Zero_copy2;
            __m128 squared = _mm_loadu_ps(velocity);
            squared = _mm_mul_ps(squared, squared);
            __m128 sumXY = _mm_add_ss(_mm_shuffle_ps(squared, squared, 0x55), squared);
            return _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(squared, squared, 0xAA), sumXY));
        }
    }
    return 0.0f;
}
