// BSLookAtModifierUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLookAtModifierUtils.h
#include "types/BSLookAtModifierUtils.h"
#include "types/hkMemoryAllocator.h"
#include "types/HavokError.h"
#include "types/hkaPose.h"
#include "types/Struct_140bbeab0.h"
#include "types/hkbGeneratorOutput__Tracks.h"
#include "types/BSLookAtModifier.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include "global_names.h"  // global names
#include "types/Struct_BSLookAtModifier_bonesData_el.h"

namespace {
// Struct_140bbeab0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bbeab0_unk00 {
    unsigned char _pad_0[0x80];
    void* eventQueue;  // 80  src: GUESS (medium)
};
}

namespace {
// Struct_140bbeab0_base1: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140bbeab0_base1 {
    unsigned char _pad_0[0x20];
    float maxGainDegrees;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x8];
    unsigned char isEnabled;  // 2C  src: GUESS (medium)
};
}

namespace {
// Struct_140bbeab0_base2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bbeab0_base2 {
    unsigned char _pad_0[0x20];
    float maxAngleDegrees;  // 20  src: GUESS (medium)
};
}
namespace {
// Struct_140bbeab0_unk18_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbeab0_unk18_el {
    unsigned char boneTransform[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140bbeab0_unk18_el) == 0x30, "Struct_140bbeab0_unk18_el layout");
}
namespace {
// Struct_140bbeab0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbeab0_a1 {
    unsigned char _pad_0[0x90];
    unsigned char targetLocation[0x8];  // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbeab0_a1) == 0x98, "Struct_140bbeab0_a1 layout");
}
namespace {
// Struct_140bbeab0_lastElem_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbeab0_lastElem_2 {
    unsigned char _pad_0[0x10];
    unsigned char forwardAxis[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbeab0_lastElem_2) == 0x18, "Struct_140bbeab0_lastElem_2 layout");
}
namespace {
// Struct_140bbeab0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140bbeab0_p {
    unsigned char _pad_0[0x2C];
    unsigned char isEnabled;  // 2C  src: GUESS (medium)
    unsigned char _pad_2D[0x13];
};
static_assert(sizeof(Struct_140bbeab0_p) == 0x40, "Struct_140bbeab0_p layout");
}
namespace {
// Struct_140bbeab0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbeab0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bbeab0_DAT_1420bce08) == 0x28, "Struct_140bbeab0_DAT_1420bce08 layout");
}
namespace {
// Struct_140bbeab0_base3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbeab0_base3 {
    unsigned char _pad_0[0x14];
    short unk14;  // 14
};
static_assert(sizeof(Struct_140bbeab0_base3) == 0x16, "Struct_140bbeab0_base3 layout");
}
namespace {
// Struct_140bbeab0_base3b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbeab0_base3b {
    unsigned char _pad_0[0x14];
    short unk14;  // 14
};
static_assert(sizeof(Struct_140bbeab0_base3b) == 0x16, "Struct_140bbeab0_base3b layout");
}
namespace {
// Struct_140bbeab0_cur0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbeab0_cur0 {
    unsigned char _pad_0[0x8];
    unsigned int timestamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbeab0_cur0) == 0xC, "Struct_140bbeab0_cur0 layout");
}
namespace {
// Struct_140bbeab0_cur1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbeab0_cur1 {
    unsigned char _pad_0[0x8];
    unsigned int timestamp;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* stageName;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbeab0_cur1) == 0x18, "Struct_140bbeab0_cur1 layout");
}
namespace {
// Struct_140bbeab0_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbeab0_cur2 {
    unsigned char _pad_0[0x8];
    unsigned int timestamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbeab0_cur2) == 0xC, "Struct_140bbeab0_cur2 layout");
}
namespace {
// Struct_140bbeab0_cur3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbeab0_cur3 {
    unsigned char _pad_0[0x8];
    unsigned int timestamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbeab0_cur3) == 0xC, "Struct_140bbeab0_cur3 layout");
}
namespace {
// Struct_140bbeab0_cur4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbeab0_cur4 {
    unsigned char _pad_0[0x8];
    unsigned int timestamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbeab0_cur4) == 0xC, "Struct_140bbeab0_cur4 layout");
}
namespace {
// Struct_140bbeab0_cur5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbeab0_cur5 {
    unsigned char _pad_0[0x8];
    unsigned int timestamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbeab0_cur5) == 0xC, "Struct_140bbeab0_cur5 layout");
}
namespace {
// Struct_140bbeab0_mapPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbeab0_mapPtr {
    unsigned char _pad_0[0x10];
    unsigned long long eventIdArray;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbeab0_mapPtr) == 0x18, "Struct_140bbeab0_mapPtr layout");
}
namespace {
// Struct_140bbeab0_outPose: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbeab0_outPose {
    unsigned char _pad_0[0x34];
    short unk34;  // 34
};
static_assert(sizeof(Struct_140bbeab0_outPose) == 0x36, "Struct_140bbeab0_outPose layout");
}
namespace {
// Struct_140bbeab0_outPose2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbeab0_outPose2 {
    unsigned char _pad_0[0x34];
    short unk34;  // 34
};
static_assert(sizeof(Struct_140bbeab0_outPose2) == 0x36, "Struct_140bbeab0_outPose2 layout");
}
namespace {
// Struct_140bbeab0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbeab0_dst {
    unsigned char _pad_0[0x10];
    unsigned long long sender;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbeab0_dst) == 0x18, "Struct_140bbeab0_dst layout");
}
namespace {
// Struct_140bbeab0_lastElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbeab0_lastElem {
    unsigned short boneIndex;  // 00  src: GUESS (low)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_140bbeab0_lastElem) == 0x8, "Struct_140bbeab0_lastElem layout");
}
namespace {
// Struct_140bbeab0_posePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbeab0_posePtr {
    void* transforms;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbeab0_posePtr) == 0x8, "Struct_140bbeab0_posePtr layout");
}
namespace {
// Struct_140bbeab0_tls0: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bbeab0_tls0 {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long writeEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbeab0_tls0) == 0x20, "Struct_140bbeab0_tls0 layout");
}
namespace {
// Struct_140bbeab0_rb: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bbeab0_rb {
    Struct_140bbeab0_dst* entries;        // 00  src: GUESS (medium)
    int capacity;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    int index;                          // 10  src: GUESS (low)
    int count;                          // 14  src: GUESS (medium)
    Struct_140bbeab0_mapPtr* mapPtr;     // 18  src: GUESS (low)
    unsigned char isDirectLookup;                // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140bbeab0_rb) == 0x28, "Struct_140bbeab0_rb layout");
}
namespace {
struct Xf {
    __m128 pos;
    __m128 rot;
    __m128 scale;
};
struct V4 {
    __m128 v;
};
struct HashTable;
struct RingBuf;
}
extern "C" void* hkaPose_getSyncedPoseLocalSpace(void* pose);
extern "C" Xf* hkaPose_calculateBoneModelSpace(hkaPose* self, int idx);
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);
extern "C" void hkQuaternion_setAxisAngle(float* out, const __m128* axis, float angle);
extern "C" void hkString_memCpy(char* a, char* b, char* c);
extern "C" uint64_t hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const HashTable* table, uint64_t key, uint64_t defaultVal);
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);
extern "C" void hkQuaternion_RotatePointAboutAxis(V4* o, V4* rec, V4* point);
extern "C" void hkOstream_dtor_aeed0(void** self);
extern "C" void* hkOstream_write_char_const(char* self, const char* a2);
extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);
extern "C" float BSLookAtModifierUtils_aimBone(void* self, void* boneData, void* pose, bool isActive, void* targetPos, float maximumAngle);
extern "C" float acosf_a98fa(float x);
extern "C" unsigned int DAT_14325a8e0;
extern "C" void* DAT_14325a898;
extern "C" void* DAT_1420bce08;
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_1418121c8;
extern "C" __m128 DAT_141865ba0;
extern "C" __m128 DAT_1419ba520;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5be64;
extern "C" __m128 DAT_141b5c730;
extern "C" char str_1419ba240[];
extern "C" char DAT_1419c09c0[];
extern "C" char str_141a04fe0[];
extern "C" char str_141a04ff8[];
extern "C" char str_141a05010[];
extern "C" char str_141a05030[];
extern "C" char str_141a05080[];
extern "C" char str_141a050b0[];
extern "C" char str_141a050c0[];

// sub_140bbeab0  name: BSLookAtModifierUtils::modifyInternal  // src: LE_MAP (?modifyInternal@BSLookAtModifierUtils@@SAXAAVBSLookAtModifier@@AAVhkaPose@@AAVhkbGeneratorOutput@@PBVhkbContext@@@Z, matched by unique string "BSLookAtModifierUtils::modifyInternal - ignoring...")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bbeab0: BSLookAtModifierUtils::modifyInternal
// fkmwfix: sub_140bbf5c0 returns the angle it actually applied (xmm0 = xmm7 at its ret) and retail subtracts
// THAT from the remaining budget (`call sub_140bbf5c0 ... subss xmm6,xmm0`); the draft declared it void and
// subtracted the requested maxGain instead.
// static
void BSLookAtModifierUtils::modifyInternal(BSLookAtModifier* lookAtModifier /* src: GUESS (medium) */, hkaPose* pose /* src: GUESS (medium) */, hkbGeneratorOutput__Tracks** outputHandle /* src: GUESS (medium) */, Struct_140bbeab0* context /* src: GUESS (medium) */) {
    SKD_FN(140bbeab0);
    Struct_140bbeab0_tls0* tls0 = (Struct_140bbeab0_tls0*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140bbeab0_cur0* cur0 = (Struct_140bbeab0_cur0*)tls0->writeCursor;
    if ((uint64_t)cur0 < tls0->writeEnd) {
        *(char**)cur0 = str_TtBSLookAtModifier;
        cur0->timestamp = __rdtsc();
        tls0->writeCursor = (uint64_t)cur0 + 0x10;
    }

    hkbGeneratorOutput__Tracks* generatorOutput = *outputHandle;
    int numBones = 0;
    if (generatorOutput->trackCount > 2) {
        numBones = (int16_t)(unsigned short)generatorOutput->boneCount;
    }

    int count1 = lookAtModifier->bonesSize;
    Struct_140bbeab0_lastElem* lastElem = (Struct_140bbeab0_lastElem*)&((Struct_BSLookAtModifier_bonesData_el*)lookAtModifier->bonesData)[((int64_t)(count1 - 1))];
    if ((int16_t)lastElem->boneIndex < numBones) {
        Struct_140bbeab0_tls0* tls1 = (Struct_140bbeab0_tls0*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140bbeab0_cur1* cur1 = (Struct_140bbeab0_cur1*)tls1->writeCursor;
        if ((uint64_t)cur1 < tls1->writeEnd) {
            *(char**)cur1 = str_LtDoModification;
            cur1->stageName = str_StDetermineLookatTarget;
            cur1->timestamp = __rdtsc();
            tls1->writeCursor = (uint64_t)cur1 + 0x18;
        }

        __m128 zero = _mm_setzero_ps();
        V4 targetPos;
        targetPos.v = *(__m128*)((Struct_140bbeab0_a1*)lookAtModifier)->targetLocation;
        if (lookAtModifier->lookAtCamera) {
            __m128 x = _mm_load_ss(&lookAtModifier->lookAtCameraX);
            __m128 y = _mm_load_ss(&lookAtModifier->lookAtCameraY);
            __m128 z = _mm_load_ss(&lookAtModifier->lookAtCameraZ);
            targetPos.v = _mm_unpacklo_ps(_mm_unpacklo_ps(x, z), _mm_unpacklo_ps(y, zero));
        }

        float totalAngle = 0.0f;
        float degToRad = kFloat_0p01745329;
        V4 clampedTarget;
        V4 worldTarget;
        V4 localDir;

        if (lookAtModifier->lookAtTarget) {
            int16_t boneIdx = lastElem->boneIndex;
            float limitAngle = lookAtModifier->limitAngleDegrees * degToRad;
            Xf* boneXf;
            if (*((uint8_t*)&((unsigned int*)pose->boneFlags)[(int64_t)boneIdx]) & 2) {
                boneXf = hkaPose_calculateBoneModelSpace(pose, boneIdx);
            } else {
                boneXf = (Xf*)((Struct_140bbeab0_unk18_el*)pose->modelSpacePose)[(int64_t)boneIdx].boneTransform;
            }

            __m128 fwd = *(__m128*)((Struct_140bbeab0_lastElem_2*)lastElem)->forwardAxis;
            __m128 q = boneXf->rot;

            __m128 prod = _mm_mul_ps(fwd, q);
            __m128 qw = _mm_shuffle_ps(q, q, 0xff);
            __m128 dot = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xaa), _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod));
            __m128 cross = _mm_sub_ps(
                _mm_mul_ps(_mm_shuffle_ps(q, q, 0xc9), _mm_shuffle_ps(fwd, fwd, 0xd2)),
                _mm_mul_ps(_mm_shuffle_ps(q, q, 0xd2), _mm_shuffle_ps(fwd, fwd, 0xc9)));
            __m128 rotFwd = _mm_add_ps(
                _mm_mul_ps(cross, qw),
                _mm_add_ps(
                    _mm_mul_ps(_mm_add_ps(_mm_mul_ps(qw, qw), kVec4_Neg0p5), fwd),
                    _mm_mul_ps(_mm_shuffle_ps(dot, dot, 0), q)));
            rotFwd = _mm_add_ps(rotFwd, rotFwd);

            __m128 sq = _mm_mul_ps(rotFwd, rotFwd);
            __m128 lenSq = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xaa), _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq));
            lenSq = _mm_shuffle_ps(lenSq, lenSq, 0);

            __m128 three = _mm_load_ss(&kFloat_3_copy2);
            __m128 half = _mm_load_ss(&kFloat_0p5_copy3);
            __m128 rsqrt = _mm_rsqrt_ss(lenSq);
            __m128 isZero = _mm_cmpeq_ss(lenSq, zero);
            __m128 nr = _mm_mul_ss(_mm_mul_ss(half, rsqrt), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lenSq, rsqrt), rsqrt)));
            __m128 invLen = _mm_andnot_ps(isZero, nr);
            __m128 worldFwd = _mm_mul_ps(rotFwd, _mm_shuffle_ps(invLen, invLen, 0));

            hkbGeneratorOutput__Tracks* base3 = *outputHandle;
            hkQuaternion_RotatePointAboutAxis(&localDir, (V4*)((char*)base3 + (int16_t)(short)base3->worldTransformOffset), &targetPos);

            __m128 diff = _mm_sub_ps(localDir.v, boneXf->pos);
            __m128 diffSq = _mm_mul_ps(diff, diff);
            __m128 diffLenSq1 = _mm_add_ss(_mm_shuffle_ps(diffSq, diffSq, 0xaa), _mm_add_ss(_mm_shuffle_ps(diffSq, diffSq, 0x55), diffSq));
            float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_shuffle_ps(diffLenSq1, diffLenSq1, 0)));

            __m128 diffLenSq2 = _mm_add_ss(_mm_shuffle_ps(diffSq, diffSq, 0xaa), _mm_add_ss(_mm_shuffle_ps(diffSq, diffSq, 0x55), diffSq));
            diffLenSq2 = _mm_shuffle_ps(diffLenSq2, diffLenSq2, 0);
            __m128 rsqrt2 = _mm_rsqrt_ss(diffLenSq2);
            __m128 isZero2 = _mm_cmpeq_ss(diffLenSq2, zero);
            __m128 refinedInvDiff = _mm_mul_ss(_mm_mul_ss(half, rsqrt2), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(diffLenSq2, rsqrt2), rsqrt2)));
            __m128 invLen2 = _mm_andnot_ps(isZero2, refinedInvDiff);
            localDir.v = _mm_mul_ps(diff, _mm_shuffle_ps(invLen2, invLen2, 0));

            __m128 dProd = _mm_mul_ps(localDir.v, worldFwd);
            __m128 dSum = _mm_add_ss(_mm_shuffle_ps(dProd, dProd, 0xaa), _mm_add_ss(_mm_shuffle_ps(dProd, dProd, 0x55), dProd));
            volatile float cosVal = _mm_cvtss_f32(dSum);
            float c = cosVal;

            __m128 cVec = _mm_set_ss(c);
            if (_mm_comilt_ss(_mm_and_ps(cVec, kMask_AllA), _mm_load_ss(&kFloat_1_copy10))) {
                totalAngle = acosf_a98fa(c);
            } else if (c <= 0.0f) {
                totalAngle = kFloat_3p141593;
            } else {
                totalAngle = 0.0f;
            }

            if (totalAngle <= limitAngle) {
                lookAtModifier->targetOutsideLimits = 0;
            } else if (totalAngle > ((*(float*)&lookAtModifier->limitAngleThresholdDegrees) * degToRad + limitAngle)) {
                if (!lookAtModifier->targetOutsideLimits && (int)lookAtModifier->targetOutOfLimitEventId != -1) {
                    if (context) {
                        Struct_140bbeab0_rb* rb = (Struct_140bbeab0_rb*)context->unk18;
                        if (!rb) {
                            rb = (Struct_140bbeab0_rb*)*(uint64_t**)&((Struct_140bbeab0_unk00*)context->unk00)->eventQueue;
                        }
                        Struct_140bbeab0_mapPtr* mapPtr = rb->mapPtr;
                        int64_t evId = (int)lookAtModifier->targetOutOfLimitEventId;
                        struct {
                            __m128 lo;
                            uint64_t hi;
                        } evItem;
                        evItem.lo.m128_u64[1] = lookAtModifier->targetOutOfLimitEventPayload;
                        evItem.hi = (uint64_t)lookAtModifier;
                        if (mapPtr) {
                            if (rb->isDirectLookup) {
                                if ((int)evId >= 0) {
                                    evId = ((uint32_t*)mapPtr->eventIdArray)[evId];
                                }
                            } else if ((int)evId >= 0) {
                                evId = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((const HashTable*)((uint64_t)mapPtr + 0x20), (int)evId + 1, 0xFFFFFFFFFFFFFFFFULL);
                            }
                        }
                        int cap = rb->capacity;
                        evItem.lo.m128_i32[0] = evId;
                        if (rb->count >= cap) {
                            int want = cap ? (cap * 2) : 8;
                            hkbEventQueue_Reserve((RingBuf*)rb, want);
                        }
                        if (rb->index == rb->capacity) {
                            rb->index = 0;
                        }
                        int64_t idx = rb->index;
                        Struct_140bbeab0_dst* dst = &rb->entries[idx];
                        _mm_storeu_ps((float*)dst, evItem.lo);
                        dst->sender = evItem.hi;
                        rb->index += 1;
                        rb->count += 1;
                        lookAtModifier->targetOutsideLimits = 1;
                        goto after_event;
                    } else {
                        void* strObj[4];
                        char strBuf[512];
                        hkErrStream_ctor(strObj, strBuf, 0x200);
                        hkOstream_write_char_const((char*)strObj, str_BSLookAtModifierUtilsModifyInternalIgnoring);
                        HavokError* errSingleton = (HavokError*)hkSingleton_hkError_s_instance;
                        ((void (*)(void*, int, uint64_t, char*, const char*, int))(*(HavokError_vtbl**)errSingleton)->message)(
                            errSingleton, 1, 0, strBuf, str_ModifierBSLookAtBSLookAtModifierUtilsCpp, 0x6b);
                        hkOstream_dtor_aeed0(strObj);
                    }
                }
                lookAtModifier->targetOutsideLimits = 1;
            }

        after_event:
            if (!lookAtModifier->targetOutsideLimits || lookAtModifier->continueLookOutsideOfLimit) {
                hkbGeneratorOutput__Tracks* base3b = *outputHandle;
                hkQuaternion_RotatePointAboutAxis(&worldTarget, (V4*)((char*)base3b + (int16_t)(short)base3b->worldTransformOffset), &targetPos);
                if (lookAtModifier->targetOutsideLimits && lookAtModifier->continueLookOutsideOfLimit) {
                    __m128 upAxis = kVec4_0_0_1_0;
                    __m128 side = _mm_sub_ps(
                        _mm_mul_ps(_mm_shuffle_ps(upAxis, upAxis, 0xd2), _mm_shuffle_ps(worldFwd, worldFwd, 0xc9)),
                        _mm_mul_ps(_mm_shuffle_ps(upAxis, upAxis, 0xc9), _mm_shuffle_ps(worldFwd, worldFwd, 0xd2)));
                    __m128 sideSq = _mm_mul_ps(side, side);
                    __m128 sideLenSq = _mm_add_ss(_mm_shuffle_ps(sideSq, sideSq, 0xaa), _mm_add_ss(_mm_shuffle_ps(sideSq, sideSq, 0x55), sideSq));
                    sideLenSq = _mm_shuffle_ps(sideLenSq, sideLenSq, 0);
                    __m128 rsqrt3 = _mm_rsqrt_ss(sideLenSq);
                    __m128 isZero3 = _mm_cmpeq_ss(sideLenSq, zero);
                    __m128 refinedInvSide = _mm_mul_ss(_mm_mul_ss(half, rsqrt3), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(sideLenSq, rsqrt3), rsqrt3)));
                    __m128 invLen3 = _mm_andnot_ps(isZero3, refinedInvSide);
                    __m128 normSide = _mm_mul_ps(_mm_shuffle_ps(invLen3, invLen3, 0), side);
                    __m128 sideDotV = _mm_mul_ps(normSide, localDir.v);
                    __m128 sideDotS = _mm_add_ss(_mm_shuffle_ps(sideDotV, sideDotV, 0xaa), _mm_add_ss(_mm_shuffle_ps(sideDotV, sideDotV, 0x55), sideDotV));
                    volatile float sideDot = _mm_cvtss_f32(sideDotS);
                    float rotAngle = limitAngle;
                    if (sideDot >= 0.0f) {
                        rotAngle = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(rotAngle), kMask_AllS_copy3));
                    }

                    clampedTarget.v = upAxis;
                    __m128 limQuat;
                    hkQuaternion_setAxisAngle((float*)&limQuat, &clampedTarget.v, rotAngle);

                    clampedTarget.v = worldFwd;
                    clampedTarget.v.m128_i32[2] = 0;
                    __m128 flatFwd = clampedTarget.v;
                    __m128 flatSq = _mm_mul_ps(flatFwd, flatFwd);
                    __m128 flatLenSq = _mm_add_ss(_mm_shuffle_ps(flatSq, flatSq, 0xaa), _mm_add_ss(_mm_shuffle_ps(flatSq, flatSq, 0x55), flatSq));
                    flatLenSq = _mm_shuffle_ps(flatLenSq, flatLenSq, 0);
                    __m128 rsqrt4 = _mm_rsqrt_ss(flatLenSq);
                    __m128 isZero4 = _mm_cmpeq_ss(flatLenSq, zero);
                    __m128 refinedInvFlat = _mm_mul_ss(_mm_mul_ss(half, rsqrt4), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(flatLenSq, rsqrt4), rsqrt4)));
                    __m128 invLen4 = _mm_andnot_ps(isZero4, refinedInvFlat);
                    flatFwd = _mm_mul_ps(flatFwd, _mm_shuffle_ps(invLen4, invLen4, 0));

                    __m128 prod2 = _mm_mul_ps(limQuat, flatFwd);
                    __m128 scalarPart = _mm_shuffle_ps(limQuat, limQuat, 0xff);
                    __m128 dot2 = _mm_add_ss(_mm_shuffle_ps(prod2, prod2, 0xaa), _mm_add_ss(_mm_shuffle_ps(prod2, prod2, 0x55), prod2));
                    __m128 cross2 = _mm_sub_ps(
                        _mm_mul_ps(_mm_shuffle_ps(limQuat, limQuat, 0xc9), _mm_shuffle_ps(flatFwd, flatFwd, 0xd2)),
                        _mm_mul_ps(_mm_shuffle_ps(limQuat, limQuat, 0xd2), _mm_shuffle_ps(flatFwd, flatFwd, 0xc9)));
                    __m128 rotDir = _mm_add_ps(
                        _mm_mul_ps(cross2, scalarPart),
                        _mm_add_ps(
                            _mm_mul_ps(_mm_add_ps(_mm_mul_ps(scalarPart, scalarPart), kVec4_Neg0p5), flatFwd),
                            _mm_mul_ps(_mm_shuffle_ps(dot2, dot2, 0), limQuat)));
                    rotDir = _mm_add_ps(rotDir, rotDir);

                    __m128 rotSq = _mm_mul_ps(rotDir, rotDir);
                    __m128 rotLenSq = _mm_add_ss(_mm_shuffle_ps(rotSq, rotSq, 0xaa), _mm_add_ss(_mm_shuffle_ps(rotSq, rotSq, 0x55), rotSq));
                    rotLenSq = _mm_shuffle_ps(rotLenSq, rotLenSq, 0);
                    __m128 rsqrt5 = _mm_rsqrt_ss(rotLenSq);
                    __m128 isZero5 = _mm_cmpeq_ss(rotLenSq, zero);
                    __m128 refinedInvRot = _mm_mul_ss(_mm_mul_ss(half, rsqrt5), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(rotLenSq, rsqrt5), rsqrt5)));
                    __m128 invLen5 = _mm_andnot_ps(isZero5, refinedInvRot);
                    __m128 distVec = _mm_set1_ps(dist);
                    clampedTarget.v = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(invLen5, invLen5, 0), rotDir), distVec), boneXf->pos);
                    totalAngle = limitAngle;
                } else {
                    clampedTarget.v = worldTarget.v;
                }
            } else {
                totalAngle = 0.0f;
            }
        } else {
            lookAtModifier->targetOutsideLimits = 0;
        }

        Struct_140bbeab0_tls0* tls2 = (Struct_140bbeab0_tls0*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140bbeab0_cur2* cur2 = (Struct_140bbeab0_cur2*)tls2->writeCursor;
        if ((uint64_t)cur2 < tls2->writeEnd) {
            *(char**)cur2 = str_StApplyLookat;
            cur2->timestamp = __rdtsc();
            tls2->writeCursor = (uint64_t)cur2 + 0x10;
        }

        int bonesCount = lookAtModifier->bonesSize;
        int activeCount = 0;
        float avgAngle = 0.0f;
        if (bonesCount > 0) {
            Struct_140bbeab0_p* p = (Struct_140bbeab0_p*)lookAtModifier->bonesData;
            for (int i = 0; i < bonesCount; ++i, ++p) {
                if (p->isEnabled && *(int16_t*)p < numBones) {
                    ++activeCount;
                }
            }
            if (activeCount) {
                avgAngle = totalAngle / (float)activeCount;
            }
        }

        bool canLook = lookAtModifier->lookAtTarget && (!lookAtModifier->targetOutsideLimits || lookAtModifier->continueLookOutsideOfLimit);
        int processedActive = 0;
        int idx1 = 0;
        if (bonesCount > 0) {
            char* base1 = (char*)lookAtModifier->bonesData;
            ptrdiff_t off1 = 0;
            int remActive = activeCount;
            do {
                if (*(int16_t*)(base1 + off1) < numBones) {
                    float maxGain;
                    bool isLastActive;
                    if (((Struct_140bbeab0_base1*)((char*)base1 + off1))->isEnabled && processedActive == activeCount - 1) {
                        maxGain = ((Struct_140bbeab0_base1*)((char*)base1 + off1))->maxGainDegrees * degToRad;
                        isLastActive = true;
                    } else {
                        float g = ((Struct_140bbeab0_base1*)((char*)base1 + off1))->maxGainDegrees * degToRad;
                        isLastActive = false;
                        maxGain = (g < avgAngle) ? g : avgAngle;
                    }
                    float applied = BSLookAtModifierUtils_aimBone(lookAtModifier, (char*)&((Struct_BSLookAtModifier_bonesData_el*)base1)[(int64_t)idx1], pose, canLook, &clampedTarget, maxGain);
                    base1 = (char*)lookAtModifier->bonesData;
                    if (((Struct_140bbeab0_base1*)((char*)base1 + off1))->isEnabled && !isLastActive) {
                        totalAngle -= applied;
                        ++processedActive;
                        --remActive;
                        avgAngle = totalAngle / (float)remActive;
                    }
                }
                ++idx1;
                off1 += 0x40;
            } while (idx1 < lookAtModifier->bonesSize);
        }

        if (lookAtModifier->eyeBonesSize > 0) {
            int idx2 = 0;
            ptrdiff_t off2 = 0;
            do {
                char* base2 = (char*)lookAtModifier->eyeBonesData;
                if (*(int16_t*)(base2 + off2) < numBones) {
                    float eyeMaxAngle = ((Struct_140bbeab0_base2*)((char*)base2 + off2))->maxAngleDegrees * degToRad;
                    BSLookAtModifierUtils_aimBone(lookAtModifier, (char*)&((Struct_BSLookAtModifier_bonesData_el*)base2)[(int64_t)idx2], pose, canLook, &worldTarget, eyeMaxAngle);
                }
                ++idx2;
                off2 += 0x40;
            } while (idx2 < lookAtModifier->eyeBonesSize);
        }

        Struct_140bbeab0_tls0* tls3 = (Struct_140bbeab0_tls0*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140bbeab0_cur3* cur3 = (Struct_140bbeab0_cur3*)tls3->writeCursor;
        if ((uint64_t)cur3 < tls3->writeEnd) {
            *(char**)cur3 = str_StCopyPose;
            cur3->timestamp = __rdtsc();
            tls3->writeCursor = (uint64_t)cur3 + 0x10;
        }

        Struct_140bbeab0_posePtr* posePtr = (Struct_140bbeab0_posePtr*)hkaPose_getSyncedPoseLocalSpace(pose);
        hkbGeneratorOutput__Tracks* outPose = *outputHandle;
        hkString_memCpy((char*)outPose + (int16_t)(short)outPose->poseOffset, (char*)posePtr->transforms, (char*)(int64_t)(numBones * 0x30));

        hkbGeneratorOutput__Tracks* outPose2 = *outputHandle;
        int dwords = (numBones + 0x20) >> 5;
        uint32_t flags = (uint32_t)dwords | 0x80000000u;
        uint32_t* maskPtr = (uint32_t*)&((float(*)[12])((char*)outPose2 + (int16_t)(short)outPose2->poseOffset))[(int64_t)numBones];
        if (dwords > 0) {
            __stosd((unsigned long*)maskPtr, 0xFFFFFFFFu, dwords);
        }

        Struct_140bbeab0_tls0* tls4 = (Struct_140bbeab0_tls0*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140bbeab0_cur4* cur4 = (Struct_140bbeab0_cur4*)tls4->writeCursor;
        if ((uint64_t)cur4 < tls4->writeEnd) {
            *(char**)cur4 = str_lt;
            cur4->timestamp = __rdtsc();
            tls4->writeCursor = (uint64_t)cur4 + 0x10;
        }

        if ((int32_t)flags >= 0) {
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree((void*)maskPtr, (flags & 0x3FFFFFFFu) << 2);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }

    Struct_140bbeab0_tls0* tls5 = (Struct_140bbeab0_tls0*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140bbeab0_cur5* cur5 = (Struct_140bbeab0_cur5*)tls5->writeCursor;
    if ((uint64_t)cur5 < tls5->writeEnd) {
        *(char**)cur5 = str_Et;
        cur5->timestamp = __rdtsc();
        tls5->writeCursor = (uint64_t)cur5 + 0x10;
    }
}
