// name: bhkCharRigidBodyController::UnweldContactPoints / hkpCharacterRigidBodyListener::UnweldContactPoints  // src: COMMONLIB (vtable slot 0x5: virtual void UnweldContactPoints(hkpCharacterRigidBody* characterRB, const hkpLinkedCollidable::CollisionEntry& entry, hkpSimpleConstraintContactMgr* mgr, const hkArray<std::uint16_t>& contactPointIds) override; linker-folded: several virtuals share this body)
// sub_1410dfdf0 -- Havok capsule-vs-contact-point projection loop (SIMD).
#include "types/hkpSimpleConstraintContactMgr.h"
#include "types/hkpCharacterRigidBody.h"
#include <xmmintrin.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410dfdf0_a3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410dfdf0_a3 {
    unsigned char _pad_0[0x18];
    char* bodyA;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1410dfdf0_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410dfdf0_v5 {
    unsigned char _pad_0[0x20];
    char* bodyRec;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x148];
    unsigned char axisX[0x10];         // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char axisY[0x10];         // 180  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char axisZ[0x10];         // 190  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char position[0x8];          // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dfdf0_v5) == 0x1A8, "Struct_1410dfdf0_v5 layout");
}

namespace {
// Struct_1410dfdf0_v11: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410dfdf0_v11 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    float radius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    unsigned char vertexA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexB[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dfdf0_v11) == 0x48, "Struct_1410dfdf0_v11 layout");
}

namespace {
// Struct_1410dfdf0_a5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410dfdf0_a5 {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1410dfdf0_a5) == 0xC, "Struct_1410dfdf0_a5 layout");
}

namespace {
// Struct_1410dfdf0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dfdf0_obj {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    unsigned char normal[0xC];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float distance;                        // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dfdf0_obj) == 0x20, "Struct_1410dfdf0_obj layout");
}

extern "C" char DAT_1419ba490[];
extern "C" char DAT_1419ba4a0[];
extern "C" char DAT_1419ba4b0[];
extern "C" char DAT_1417ed6c0[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_1417e2820[];
extern "C" char DAT_141b5c730[];

namespace {
static inline float hsum3(__m128 v) {
    float x = _mm_cvtss_f32(v);
    float y = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55));
    float z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA));
    return z + (y + x);
}
static inline __m128 splat0(__m128 v) { return _mm_shuffle_ps(v, v, 0); }
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1410dfdf0(void* a1, hkpCharacterRigidBody* charBody /* src: GUESS (low) */, char** entryRef /* src: GUESS (low) */, hkpSimpleConstraintContactMgr* contactMgr /* src: GUESS (low) */, Struct_1410dfdf0_a5* pointIds /* src: GUESS (low) */) {
    (void)a1;
    Struct_1410dfdf0_v5* charRec = (Struct_1410dfdf0_v5*)*(char**)&charBody->character;
    float one = *(float*)kFloat_1_copy10;
    // [*entryRef + 0x18] == charRec + 0x20
    float sgnOne = (((Struct_1410dfdf0_a3*)(*entryRef))->bodyA == (char*)&charRec->bodyRec) ? one : *(float*)kFloat_Neg1;
    __m128 signFactor = _mm_set_ss(sgnOne);
    Struct_1410dfdf0_v11* bodyRec = (Struct_1410dfdf0_v11*)charRec->bodyRec;
    if (bodyRec->shapeType != 5) return;

    __m128 A = *(__m128*)bodyRec->vertexA;
    __m128 B = *(__m128*)bodyRec->vertexB;
    long long count = pointIds->count;
    __m128 midPoint = _mm_mul_ps(splat0(_mm_load_ps((float*)hkQuadRealHalf)), _mm_add_ps(A, B));
    __m128 d = _mm_sub_ps(midPoint, A);
    __m128 axisVec = _mm_sub_ps(A, midPoint);
    __m128 sq = _mm_mul_ps(d, d);
    float s = _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0x55)) + _mm_cvtss_f32(sq);
    s = _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0xAA)) + s;
    float len = sqrtf(s);
    float dot0 = hsum3(_mm_mul_ps(axisVec, *(__m128*)&charBody->up));
    float inv = one / len;
    float heightLimit = fabsf(dot0) + charBody->unweldingHeightOffsetFactor * bodyRec->radius;
    __m128 unitAxis = _mm_mul_ps(axisVec, splat0(_mm_set_ss(inv)));
    // note: retail multiplies A-midPoint (axisVec) by 1/len
    if (count <= 0) return;

    float sign = *(float*)kMask_AllS_copy3;
    for (long long i = 0; i < count; ++i) {
        unsigned short idx = ((unsigned short*)*(char**)pointIds)[i];
        Struct_1410dfdf0_obj* obj = (Struct_1410dfdf0_obj*)(char*)contactMgr->getContactPoint(idx);
        if (!obj) continue;
        float negr = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(bodyRec->radius), _mm_set_ss(sign)));
        if (!(negr < obj->distance)) continue;
        if ((obj->unk0C & 0xc0ffffffu) == 0x8df4a7u) continue;

        __m128 frameX = *(__m128*)charRec->axisZ;
        __m128 frameY = *(__m128*)charRec->axisX;
        __m128 frameZ = *(__m128*)charRec->axisY;
        __m128 frameOrigin = *(__m128*)charRec->position;
        __m128 pos = *(__m128*)obj;
        __m128 frameYZ = _mm_unpacklo_ps(frameY, frameZ);
        __m128 localPos = _mm_sub_ps(pos, frameOrigin);
        __m128 frameMix = _mm_movelh_ps(frameYZ, frameX);
        __m128 r5 = _mm_shuffle_ps(_mm_movehl_ps(frameMix, frameYZ), frameX, 0xD4);
        __m128 r3 = _mm_shuffle_ps(_mm_unpackhi_ps(frameY, frameZ), frameX, 0xE4);
        __m128 t1 = _mm_mul_ps(r5, _mm_shuffle_ps(localPos, localPos, 0x55));
        __m128 t2 = _mm_mul_ps(splat0(localPos), frameMix);
        __m128 t3 = _mm_mul_ps(r3, _mm_shuffle_ps(localPos, localPos, 0xAA));
        __m128 projDelta = _mm_sub_ps(_mm_add_ps(_mm_add_ps(t1, t2), t3), midPoint);
        float dd = hsum3(_mm_mul_ps(projDelta, *(__m128*)&charBody->up));
        float ad = fabsf(dd);
        if (!(ad < heightLimit)) continue;
        float projDot = hsum3(_mm_mul_ps(projDelta, unitAxis));
        __m128 clampedPos;
        if (projDot > len)
            clampedPos = A;
        else if (projDot >= -len)
            clampedPos = _mm_add_ps(_mm_mul_ps(splat0(_mm_set_ss(projDot)), unitAxis), midPoint);
        else
            clampedPos = B;
        __m128 u1 = _mm_mul_ps(_mm_shuffle_ps(clampedPos, clampedPos, 0x55), frameZ);
        __m128 u2 = _mm_mul_ps(splat0(clampedPos), frameY);
        __m128 u3 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(clampedPos, clampedPos, 0xAA), frameX), frameOrigin);
        __m128 pointDelta = _mm_sub_ps(_mm_add_ps(_mm_add_ps(u1, u2), u3), pos);
        __m128 q = _mm_mul_ps(pointDelta, pointDelta);
        float d2 = _mm_cvtss_f32(_mm_shuffle_ps(q, q, 0x55)) + _mm_cvtss_f32(q);
        d2 = _mm_cvtss_f32(_mm_shuffle_ps(q, q, 0xAA)) + d2;
        __m128 distSqVec = splat0(_mm_set_ss(d2));
        __m128 negDist = _mm_sub_ps(_mm_load_ps((float*)kVec4_Zero), distSqVec);
        if (!(_mm_movemask_ps(splat0(negDist)) & 1)) continue;
        __m128 rsqGuess = _mm_rsqrt_ps(distSqVec);
        __m128 invLen = _mm_mul_ps(_mm_sub_ps(_mm_load_ps((float*)kVec4_3), _mm_mul_ps(_mm_mul_ps(distSqVec, rsqGuess), rsqGuess)),
                                _mm_mul_ps(rsqGuess, _mm_load_ps((float*)hkQuadRealHalf)));
        __m128 unweldDelta = _mm_mul_ps(_mm_mul_ps(pointDelta, splat0(invLen)), splat0(signFactor));
        __m128 old = *(__m128*)&obj->normal;
        *(__m128*)&obj->normal = _mm_shuffle_ps(unweldDelta, _mm_unpackhi_ps(unweldDelta, old), 0xC4);
    }
}
