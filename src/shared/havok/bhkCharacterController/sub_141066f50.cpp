// name: bhkCharacterController::HandleBumpedCharacter  // src: LE_MAP (?HandleBumpedCharacter@bhkCharacterController@@IAEXAAV1@ABVhkContactPoint@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 10.7)
// sub_141066f50: updates reference handle and applies scaled velocity impulse
#include "types/bhkICharOrientationController.h"
#include "slot_call.h"
#include "types/bhkCharacterController.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_141066f50_newRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141066f50_newRef;

struct RefObj;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5be8c;
extern "C" float DAT_141a49c34;
extern "C" float DAT_1417f423c;
extern "C" float DAT_1417fde5c;
extern "C" __m128 DAT_1419e7230;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int64_t sub_141066f50(bhkCharacterController* self /* src: GUESS (medium) */, __m128* body /* src: GUESS (low) */, __m128* inVel /* src: GUESS (medium) */) {
    Opaque_141066f50_newRef* newRef = (Opaque_141066f50_newRef*)(*(char*(__fastcall**)(__m128*))(body->m128_u64[0] + SlotOf(bhkCharacterController, GetBodyImpl)))(body);  // src: GUESS (low)
    Opaque_141066f50_newRef* newRefCopy = newRef;  // src: GUESS (medium)
    if (newRef)
        hkReferencedObject_AddReference((char*)newRef);  // src: GUESS (low)
    RefObj* oldRef = (RefObj*)self->bumpedCharCollisionObject;  // src: GUESS (medium)
    if (oldRef)
        hkReferencedObject_RemoveReference(oldRef);
    *(void**)&self->bumpedCharCollisionObject = newRefCopy;

    int64_t counter = self->priority;  // src: GUESS (low)
    if (body[0x2A].m128_u32[1] <= (uint32_t)counter && (body[0x21].m128_i32[2] & 0x4000) == 0) {
        __m128 velocity;  // src: GUESS (low)
        __m128 basisVec;  // src: GUESS (low)

        ((void(__fastcall*)(__m128*, __m128*))((const bhkCharacterController_vtbl*)(body->m128_u64[0]))->GetLinearVelocityImpl)(body, &basisVec);  // class: GUESS (confidence: medium) (read, not recorded)
        velocity = inVel[1];
        velocity.m128_i32[2] = 0;
        __m128 dirNorm = velocity;  // src: GUESS (low)
        __m128 sqr = _mm_mul_ps(dirNorm, dirNorm);  // src: GUESS (low)
        __m128 sum1 = _mm_add_ss(_mm_shuffle_ps(sqr, sqr, 0x55), sqr);  // src: GUESS (low)
        __m128 sum2 = _mm_add_ss(_mm_shuffle_ps(sqr, sqr, 0xAA), sum1);  // src: GUESS (low)
        __m128 lenSq = _mm_shuffle_ps(sum2, sum2, 0);  // src: GUESS (low)

        if (_mm_comigt_ss(lenSq, _mm_setzero_ps())) {
            __m128 half = _mm_load_ss(&kFloat_0p5_copy3);
            __m128 three = _mm_load_ss(&kFloat_3_copy2);
            __m128 rsq = _mm_rsqrt_ss(lenSq);  // src: GUESS (low)
            __m128 cmp = _mm_cmpeq_ss(lenSq, _mm_setzero_ps());  // src: GUESS (low)
            __m128 halfInvLen = _mm_mul_ss(half, rsq);
            __m128 lenRsqTerm = _mm_mul_ss(_mm_mul_ss(lenSq, rsq), rsq);  // src: GUESS (low)
            __m128 invLenNewton = _mm_mul_ss(halfInvLen, _mm_sub_ss(three, lenRsqTerm));
            __m128 normScale = _mm_andnot_ps(cmp, invLenNewton);  // src: GUESS (medium)
            dirNorm = _mm_mul_ps(dirNorm, _mm_shuffle_ps(normScale, normScale, 0));
        }

        ((void(__fastcall*)(int64_t, __m128*))(*(const bhkICharOrientationController_vtbl**)self)->ApplyRotationForBumpedCharacterImpl)((int64_t)self, &basisVec);  // class: GUESS (confidence: medium) (read, not recorded)
        bool isTwo = self->size == 2;
        basisVec.m128_i32[2] = 0;

        __m128 sqr2 = _mm_mul_ps(basisVec, basisVec);  // src: GUESS (low)
        __m128 sum3 = _mm_add_ss(_mm_shuffle_ps(sqr2, sqr2, 0x55), sqr2);  // src: GUESS (low)
        __m128 sum4 = _mm_add_ss(_mm_shuffle_ps(sqr2, sqr2, 0xAA), sum3);  // src: GUESS (low)
        __m128 lenSq2 = _mm_shuffle_ps(sum4, sum4, 0);  // src: GUESS (low)
        __m128 sq = _mm_sqrt_ss(lenSq2);  // src: GUESS (low)
        __m128 impulseScale = _mm_shuffle_ps(sq, sq, 0);  // src: GUESS (medium)

        if (isTwo) {
            impulseScale = _mm_add_ss(impulseScale, _mm_load_ss(&kFloat_20));
        }
        impulseScale = _mm_mul_ss(impulseScale, _mm_load_ss(&kFloat_Neg0p25));

        velocity.m128_i32[3] = 0;
        __m128 velocityTmp = velocity;  // src: GUESS (low)
        __m128 impulse = _mm_mul_ps(_mm_shuffle_ps(impulseScale, impulseScale, 0), dirNorm);  // src: GUESS (medium)

        __m128 scaleK = _mm_load_ss(&kFloat_69p99125);
        __m128 zPart = _mm_mul_ss(_mm_shuffle_ps(impulse, impulse, 0xAA), scaleK);  // src: GUESS (low)

        body[0xD] = _mm_add_ps(body[0xD], impulse);

        __m128 unitScale = _mm_load_ss(&kFloat_0p0142875);
        ++body[0x26].m128_i32[2];

        zPart = _mm_mul_ss(zPart, unitScale);
        __m128 x_part = _mm_mul_ss(_mm_mul_ss(impulse, scaleK), unitScale);
        __m128 y_part = _mm_mul_ss(_mm_mul_ss(_mm_shuffle_ps(impulse, impulse, 0x55), scaleK), unitScale);

        __m128 bodyA = body[0xA];  // src: GUESS (low)
        __m128 sqA = _mm_mul_ps(bodyA, bodyA);  // src: GUESS (low)

        velocityTmp = _mm_move_ss(velocityTmp, x_part);
        __m128 shuffledVel = _mm_shuffle_ps(velocityTmp, velocityTmp, 0xE1);
        shuffledVel = _mm_move_ss(shuffledVel, y_part);
        __m128 rotatedVel = _mm_shuffle_ps(shuffledVel, shuffledVel, 0xC6);
        rotatedVel = _mm_move_ss(rotatedVel, zPart);
        __m128 newVel = _mm_mul_ps(_mm_shuffle_ps(rotatedVel, rotatedVel, 0xC9), kVec4_100);  // src: GUESS (medium)

        __m128 sqNew = _mm_mul_ps(newVel, newVel);  // src: GUESS (low)
        __m128 lenNew = _mm_add_ss(_mm_shuffle_ps(sqNew, sqNew, 0xAA), _mm_add_ss(_mm_shuffle_ps(sqNew, sqNew, 0x55), sqNew));  // src: GUESS (low)
        __m128 lenA = _mm_add_ss(_mm_shuffle_ps(sqA, sqA, 0xAA), _mm_add_ss(_mm_shuffle_ps(sqA, sqA, 0x55), sqA));  // src: GUESS (low)

        if (_mm_comigt_ss(lenNew, lenA)) {
            body[0x22].m128_i32[0] = 0x3C23D70A;
            body[0xA] = newVel;
        }

        bhkICharOrientationController* handler = self->orientationCtrl;  // src: GUESS (medium)
        return ((int64_t(__fastcall*)(uint64_t, int64_t, __m128*, __m128*))(*(const bhkCharacterController_vtbl**)handler)->GetLinearVelocityImpl)(  // class: GUESS (confidence: medium) (read, not recorded)
            (uint64_t)handler, (int64_t)self, inVel, body);
    }
    return counter;  // src: GUESS (low)
}
