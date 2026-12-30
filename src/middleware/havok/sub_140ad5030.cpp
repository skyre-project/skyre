// name: hkbFootIkDriver::computeGroundNormalByRaycasts  // src: GUESS (confidence: medium) (casts rays around the feet and works out the plane of the hits; computeGroundNormal calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_140ad5030: Havok character orientation and surface normal update with raycast checks
#include "types/hkMemoryRouter.h"
#include "types/Struct_140ad4da0.h"
#include "types/Struct_140ad5030.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad5030_x50: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140ad5030_x50 {
    unsigned char _pad_0[0x40];
    unsigned long long characterData;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140ad5030_unk50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad5030_unk50 {
    unsigned char _pad_0[0x40];
    void* characterData;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140ad5030_x40: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140ad5030_x40 {
    unsigned char _pad_0[0x30];
    unsigned char modelUpAxis[0x10];          // 30  src: GUESS (medium)
    unsigned char fallbackNormalAxis[0x8];           // 40  src: GUESS (low)
};
}

namespace {
// Struct_140ad5030_v106: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad5030_v106 {
    unsigned char _pad_0[0x80];
    unsigned char end[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ad5030_v106) == 0x88, "Struct_140ad5030_v106 layout");
}

namespace {
// Struct_140ad5030_v110: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad5030_v110 {
    unsigned char _pad_0[0x80];
    unsigned char end[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ad5030_v110) == 0x88, "Struct_140ad5030_v110 layout");
}

namespace {
// Struct_140ad5030_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad5030_v16 {
    unsigned char _pad_0[0x20];
    unsigned char raycastDistanceUp[0x4];  // +20  src: GUESS (medium)
    unsigned char raycastDistanceDown[0xC];  // +24  src: GUESS (medium)
    unsigned int collisionFilterInfo;                 // 30  src: GUESS (medium)
    float maxSideTiltAngle;                        // 34  src: GUESS (low)
    float maxForwardTiltAngle;                        // 38  src: GUESS (low)
    float lateralRayOffset;                        // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad5030_v16) == 0x40, "Struct_140ad5030_v16 layout");
}

namespace {
struct Lifo {
    uint64_t f0;
    uint64_t f8;
    int32_t slabSize;
    int32_t pad14;
    uint8_t* cur;
    uint8_t* end;
    uint8_t* base;
};
}

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n0);  // 140aa3430
extern "C" __m128* hkbContext_getWorldUpWS(void* self);  // 140acaea0
extern "C" void sub_140acb120();
extern "C" uint8_t hkbFootIkDriver_fitPlaneToPoints(int64_t character, __m128* samples, int sampleCount, __m128* axisU, __m128* axisV, __m128* normalOut);  // 140ad68f0
extern "C" void hkbFootIkDriver_computeAxis(float a1, __m128* a2, __m128* a3);  // 140ad6d00
extern "C" void* hkbCharacter_getRaycastInterface(int64_t self);  // 140ad7f70

extern "C" __m128 DAT_141829450;
extern "C" __m128 DAT_1419ba520;
extern "C" __m128 DAT_1419ba670;
extern "C" float DAT_1419c0f44;
extern "C" float DAT_1419c0f48;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
extern "C" __m128 DAT_141b5c730;
extern "C" uint32_t DAT_14325a844;
extern "C" void* DAT_14325bb88;

namespace {
__forceinline __m128 quat_rotate(__m128 v, __m128 q) {
    __m128 w = _mm_shuffle_ps(q, q, 0xFF);
    __m128 prod = _mm_mul_ps(v, q);
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod);
    __m128 dot = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), sum);
    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xC9), _mm_shuffle_ps(q, q, 0xD2));
    __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xD2), _mm_shuffle_ps(q, q, 0xC9));
    __m128 cross = _mm_mul_ps(_mm_sub_ps(c2, c1), w);
    __m128 w2 = _mm_add_ps(_mm_mul_ps(w, w), kVec4_Neg0p5);
    __m128 term = _mm_add_ps(_mm_mul_ps(w2, v), _mm_mul_ps(_mm_shuffle_ps(dot, dot, 0), q));
    __m128 res = _mm_add_ps(cross, term);
    return _mm_add_ps(res, res);
}

__forceinline __m128 quat_inv_rotate(__m128 v, __m128 q) {
    __m128 prod = _mm_mul_ps(v, q);
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod);
    __m128 dot = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), sum);
    __m128 w = _mm_shuffle_ps(q, q, 0xFF);
    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(q, q, 0xC9), _mm_shuffle_ps(v, v, 0xD2));
    __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(q, q, 0xD2), _mm_shuffle_ps(v, v, 0xC9));
    __m128 cross = _mm_mul_ps(_mm_sub_ps(c1, c2), w);
    __m128 w2 = _mm_add_ps(_mm_mul_ps(w, w), kVec4_Neg0p5);
    __m128 term = _mm_add_ps(_mm_mul_ps(w2, v), _mm_mul_ps(_mm_shuffle_ps(dot, dot, 0), q));
    __m128 res = _mm_add_ps(cross, term);
    return _mm_add_ps(res, res);
}

__forceinline __m128 vec3_norm(__m128 v, __m128 zero, __m128 three, __m128 half) {
    __m128 sq = _mm_mul_ps(v, v);
    __m128 s1 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    __m128 s2 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), s1);
    __m128 len2 = _mm_shuffle_ps(s2, s2, 0);
    __m128 r = _mm_rsqrt_ss(len2);
    __m128 eq = _mm_cmpeq_ss(len2, zero);
    __m128 nr = _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(len2, r), r));
    __m128 scale = _mm_mul_ss(_mm_mul_ss(half, r), nr);
    __m128 masked = _mm_andnot_ps(eq, scale);
    return _mm_mul_ps(v, _mm_shuffle_ps(masked, masked, 0));
}

__forceinline float vec3_dot(__m128 a, __m128 b) {
    __m128 m = _mm_mul_ps(a, b);
    __m128 s1 = _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m);
    __m128 s2 = _mm_add_ss(_mm_shuffle_ps(m, m, 0xAA), s1);
    return _mm_cvtss_f32(s2);
}

__forceinline __m128 vec3_cross(__m128 a, __m128 b) {
    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(a, a, 0xC9), _mm_shuffle_ps(b, b, 0xD2));
    __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(a, a, 0xD2), _mm_shuffle_ps(b, b, 0xC9));
    return _mm_sub_ps(c1, c2);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128* sub_140ad5030(Struct_140ad4da0* self /* src: GUESS (medium) */, __m128* legPoints /* src: GUESS (medium) */, int numLegs /* src: GUESS (medium) */, void** owner /* src: GUESS (medium) */, __m128* hipPosition /* src: GUESS (medium) */, __m128* pelvisTransform /* src: GUESS (medium) */, __m128* groundNormalOut /* src: GUESS (medium) */) {
    __m128* pelvisRotation = hipPosition + 1;
    __m128 rotationValue = *pelvisRotation;
    __m128 zero = _mm_setzero_ps();
    Struct_140ad5030* character = (Struct_140ad5030*)(*owner);
    int64_t legCounter = numLegs;
    __m128* footIkInfo = *(__m128**)&((Struct_140ad5030_unk50*)character->characterSetup)->characterData;
    __m128 forwardAxis = footIkInfo[5];
    Struct_140ad5030_v16* raycastInfo = (Struct_140ad5030_v16*)footIkInfo[8].m128_u64[1];

    __m128 rotatedForward = quat_rotate(forwardAxis, rotationValue);
    __m128 zeroVector = zero;
    __m128 three = _mm_load_ss(&kFloat_3_copy2);
    __m128 half = _mm_load_ss(&kFloat_0p5_copy3);

    __m128 forwardWorld = vec3_norm(rotatedForward, zeroVector, three, half);

    if (numLegs > 0) {
        __m128* cursor = legPoints;
        int64_t remaining = legCounter;
        do {
            __m128 cur = *cursor;
            __m128 m = _mm_mul_ps(forwardWorld, cur);
            __m128 s1 = _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m);
            __m128 s2 = _mm_add_ss(_mm_shuffle_ps(m, m, 0xAA), s1);
            *cursor = _mm_sub_ps(cur, _mm_mul_ps(_mm_shuffle_ps(s2, s2, 0), forwardWorld));
            ++cursor;
            --remaining;
        } while (remaining);
    }

    __m128 forwardZxy = _mm_shuffle_ps(forwardWorld, forwardWorld, 0xD2);
    __m128 forwardYzx = _mm_shuffle_ps(forwardWorld, forwardWorld, 0xC9);
    __m128 a6_val = *pelvisTransform;
    __m128 difference = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(a6_val, a6_val, 0xC9), forwardZxy),
        _mm_mul_ps(_mm_shuffle_ps(a6_val, a6_val, 0xD2), forwardYzx));

    __m128 sideAxis = vec3_norm(difference, zeroVector, three, half);
    __m128 planeNormal;
    __m128 normalValue;

    if (hkbFootIkDriver_fitPlaneToPoints((int64_t)self, legPoints, numLegs, &sideAxis, pelvisTransform, &planeNormal)) {
        normalValue = planeNormal;
    } else {
        __m128 q = *pelvisRotation;
        __m128 upLocal = *(__m128*)&((Struct_140ad5030_x40*)(*(uint64_t*)&((Struct_140ad5030_x50*)(*(uint64_t*)((int64_t)(*owner) + 0x50)))->characterData))->fallbackNormalAxis[0];
        normalValue = quat_rotate(upLocal, q);
        planeNormal = normalValue;
    }

    __m128 alignedUp = *hkbContext_getWorldUpWS(owner);
    float slopeCosine = vec3_dot(forwardWorld, alignedUp);
    if (slopeCosine < kFootIkMinSlopeCosine || slopeCosine > kFootIkMaxSlopeCosine) {
        __m128 reloadedRotation = *pelvisRotation;
        __m128 reloadedUp = *(__m128*)&((Struct_140ad5030_x40*)(*(uint64_t*)&((Struct_140ad5030_x50*)(*(uint64_t*)((int64_t)(*owner) + 0x50)))->characterData))->modelUpAxis[0];
        __m128 product = _mm_mul_ps(reloadedRotation, reloadedUp);
        __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);
        __m128 dot = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), sum);
        __m128 w = _mm_shuffle_ps(reloadedRotation, reloadedRotation, 0xFF);
        __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(reloadedRotation, reloadedRotation, 0xC9), _mm_shuffle_ps(reloadedUp, reloadedUp, 0xD2));
        __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(reloadedRotation, reloadedRotation, 0xD2), _mm_shuffle_ps(reloadedUp, reloadedUp, 0xC9));
        __m128 cross = _mm_mul_ps(_mm_sub_ps(c1, c2), w);
        __m128 w2 = _mm_add_ps(_mm_mul_ps(w, w), kVec4_Neg0p5);
        __m128 term = _mm_add_ps(_mm_mul_ps(w2, reloadedUp), _mm_mul_ps(_mm_shuffle_ps(dot, dot, 0), reloadedRotation));
        __m128 res = _mm_add_ps(cross, term);
        *groundNormalOut = _mm_add_ps(res, res);
        return groundNormalOut;
    }

    __m128 sideFromUp = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(alignedUp, alignedUp, 0xC9), forwardZxy),
        _mm_mul_ps(_mm_shuffle_ps(alignedUp, alignedUp, 0xD2), forwardYzx));
    __m128 sideDir = vec3_norm(sideFromUp, zeroVector, three, half);
    __m128* alignedOwnerBlock = hkbContext_getWorldUpWS(owner);
    float f3c = raycastInfo->lateralRayOffset;
    __m128 lateral = vec3_cross(sideDir, *alignedOwnerBlock);

    if (f3c != 0.0f) {
        __m128* r1 = hkbContext_getWorldUpWS(owner);
        __m128 s20 = _mm_load_ss((float*)&raycastInfo->raycastDistanceUp[0]);
        __m128 product = _mm_mul_ps(_mm_shuffle_ps(s20, s20, 0), *r1);

        __m128* r2 = hkbContext_getWorldUpWS(owner);
        __m128 s24 = _mm_xor_ps(_mm_load_ss((float*)&raycastInfo->raycastDistanceDown[0]), kMask_AllS_copy3);
        __m128 downOffset = _mm_mul_ps(_mm_shuffle_ps(s24, s24, 0), *r2);

        __m128 s3c = _mm_load_ss(&raycastInfo->lateralRayOffset);
        __m128 forwardOffset = _mm_mul_ps(_mm_shuffle_ps(s3c, s3c, 0), lateral);

        hkMemoryRouter* lifo1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        Struct_140ad5030_v106* current = (Struct_140ad5030_v106*)lifo1->stack.cur;
        uint8_t* next1 = (uint8_t*)&current->end;
        if (lifo1->stack.slabSize < 0x80 || next1 > (uint8_t*)lifo1->stack.end) {
            current = (Struct_140ad5030_v106*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo1, 0x80);
        } else {
            lifo1->stack.cur = next1;
        }

        hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        Struct_140ad5030_v110* reloadedCurrent = (Struct_140ad5030_v110*)lifo2->stack.cur;
        uint8_t* next2 = (uint8_t*)&reloadedCurrent->end;
        if (lifo2->stack.slabSize < 0x80 || next2 > (uint8_t*)lifo2->stack.end) {
            reloadedCurrent = (Struct_140ad5030_v110*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo2, 0x80);
        } else {
            lifo2->stack.cur = next2;
        }

        int64_t index = 0;
        void* raycastInterface = nullptr;
        if (BSIFootIkRaycastInterfaceDB_pInstanceS) {
            raycastInterface = (*(void*(__fastcall**)(void*, int64_t))(*(uint64_t*)BSIFootIkRaycastInterfaceDB_pInstanceS + 8))(BSIFootIkRaycastInterfaceDB_pInstanceS, (int64_t)(*owner));
        }
        if (!raycastInterface) {
            raycastInterface = hkbCharacter_getRaycastInterface((int64_t)(*owner));
        }

        __m128 neg_one = kVec4_Neg1;
        __m128* cursor = (__m128*)reloadedCurrent;
        Struct_140ad5030_v16* savedRaycastInfo = raycastInfo;
        struct {
            __m128 data[7];
        } hitInfo;

        do {
            *(uint32_t*)&pelvisTransform = 0x7F7FFFEE;
            __m128 rayBase = _mm_add_ps(*hipPosition, forwardOffset);
            sideAxis = _mm_add_ps(rayBase, downOffset);
            __m128 rayStart = _mm_add_ps(rayBase, product);
            hitInfo.data[0] = kVec4_Zero_copy2;
            sub_140acb120();
            using RayFn = uint8_t*(__fastcall*)(void*, float*, __m128*, __m128*, uint32_t, void*, void*);
            uint8_t* hitRes = (*(RayFn*)(*(uint64_t*)raycastInterface + 8))(
                raycastInterface,
                &slopeCosine,
                &rayStart,
                &sideAxis,
                savedRaycastInfo->collisionFilterInfo,
                &pelvisTransform,
                &hitInfo);
            bool isSet = (*hitRes != 0);
            sub_140acb120();
            if (isSet) {
                *cursor = rayStart;
                __m128 frac = _mm_load_ss((float*)&pelvisTransform);
                *cursor = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(sideAxis, rayStart), _mm_shuffle_ps(frac, frac, 0)), rayStart);
                ((uint8_t*)current)[index] = 1;
            }
            ++index;
            forwardOffset = _mm_mul_ps(forwardOffset, neg_one);
            ++cursor;
        } while (index < 2);

        __m128* pts = (__m128*)reloadedCurrent;
        if (((uint8_t*)current)[0] || ((uint8_t*)current)[1]) {
            __m128 toePoint;
            __m128 heelPoint;
            if (((uint8_t*)current)[0] && !((uint8_t*)current)[1]) {
                heelPoint = pts[0];
                toePoint = *hipPosition;
            } else {
                toePoint = pts[1];
                heelPoint = ((uint8_t*)current)[0] ? pts[0] : *hipPosition;
            }
            __m128 toeToHeel = _mm_sub_ps(heelPoint, toePoint);
            __m128 tmp = vec3_norm(toeToHeel, zeroVector, three, half);
            hkbFootIkDriver_computeAxis(raycastInfo->maxForwardTiltAngle, &lateral, &tmp);
            forwardWorld = tmp;
        }

        hkMemoryRouter* lifo3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        if (lifo3->stack.slabSize < 0x80 || (uint8_t*)&reloadedCurrent->end != (uint8_t*)lifo3->stack.cur || (uint8_t*)lifo3->stack.firstNonLifoEnd == (uint8_t*)reloadedCurrent) {
            hkLifoAllocator_slowBlockFree((Lifo*)lifo3, reloadedCurrent, 0x80);
        } else {
            lifo3->stack.cur = reloadedCurrent;
        }

        hkMemoryRouter* lifo4 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        if (lifo4->stack.slabSize < 0x80 || (uint8_t*)&current->end != (uint8_t*)lifo4->stack.cur || (uint8_t*)lifo4->stack.firstNonLifoEnd == (uint8_t*)current) {
            hkLifoAllocator_slowBlockFree((Lifo*)lifo4, current, 0x80);
        } else {
            lifo4->stack.cur = current;
        }
    } else {
        __m128* unk10 = (__m128*)self->groundNormals;
        __m128 heelSum = unk10[1];
        if (legCounter > 1) {
            __m128* cursor = unk10 + 4;
            int64_t remaining = legCounter - 1;
            do {
                heelSum = _mm_add_ps(heelSum, *cursor);
                cursor += 3;
                --remaining;
            } while (remaining);
        }
        __m128 slopeDirection = vec3_norm(heelSum, zeroVector, three, half);
        slopeCosine = vec3_dot(slopeDirection, normalValue);
        if (slopeCosine < kFootIkMinSlopeCosine || slopeCosine > kFootIkMaxSlopeCosine) {
            __m128 reloadedRotation = *pelvisRotation;
            __m128 reloadedUp = *(__m128*)&((Struct_140ad5030_x40*)(*(uint64_t*)&((Struct_140ad5030_x50*)(*(uint64_t*)((int64_t)(*owner) + 0x50)))->characterData))->modelUpAxis[0];
            *groundNormalOut = quat_inv_rotate(reloadedUp, reloadedRotation);
            return groundNormalOut;
        }
        __m128 slopeCross = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(slopeDirection, slopeDirection, 0xD2), _mm_shuffle_ps(normalValue, normalValue, 0xC9)),
            _mm_mul_ps(_mm_shuffle_ps(slopeDirection, slopeDirection, 0xC9), _mm_shuffle_ps(normalValue, normalValue, 0xD2)));
        __m128 tmp = vec3_norm(slopeCross, zeroVector, three, half);
        hkbFootIkDriver_computeAxis(raycastInfo->maxForwardTiltAngle, &lateral, &tmp);
        forwardWorld = tmp;
    }

    hkbFootIkDriver_computeAxis(raycastInfo->maxSideTiltAngle, &sideDir, &planeNormal);
    slopeCosine = vec3_dot(forwardWorld, planeNormal);
    if (slopeCosine < kFootIkMinSlopeCosine || slopeCosine > kFootIkMaxSlopeCosine) {
        __m128 reloadedRotation = *pelvisRotation;
        __m128 upLocalRow = *(__m128*)&((Struct_140ad5030_x40*)(*(uint64_t*)&((Struct_140ad5030_x50*)(*(uint64_t*)((int64_t)(*owner) + 0x50)))->characterData))->modelUpAxis[0];
        *groundNormalOut = quat_inv_rotate(upLocalRow, reloadedRotation);
    } else {
        *groundNormalOut = vec3_cross(forwardWorld, planeNormal);
    }

    __m128 cur_a7 = *groundNormalOut;
    __m128 sq = _mm_mul_ps(cur_a7, cur_a7);
    __m128 s1 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    __m128 s2 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), s1);
    __m128 len2 = _mm_shuffle_ps(s2, s2, 0);
    __m128 r = _mm_rsqrt_ss(len2);
    __m128 eq = _mm_cmpeq_ss(len2, zeroVector);
    __m128 nr = _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(len2, r), r));
    __m128 scale = _mm_mul_ss(_mm_mul_ss(half, r), nr);
    __m128 masked = _mm_andnot_ps(eq, scale);
    *groundNormalOut = _mm_mul_ps(_mm_shuffle_ps(masked, masked, 0), cur_a7);
    return groundNormalOut;
}
