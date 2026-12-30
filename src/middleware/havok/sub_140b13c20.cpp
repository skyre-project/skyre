// name: hkbLookAtModifier::modify  // src: LE_MAP (?modify@hkbLookAtModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbLookAtModifier)
// sub_140b13c20: hkbLookAtModifier pose evaluation
#include "types/hkbLookAtModifier.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b13c20_context: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b13c20_context {
    unsigned char _pad_0[0x50];
    char* setup;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140b13c20_x50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b13c20_x50 {
    unsigned char _pad_0[0x20];
    char* animationSkeleton;  // 20  src: GUESS (low) (field of hkbCharacterSetup)
};
}

namespace {
// Struct_140b13c20_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b13c20_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140b13c20_data_el) == 0x30, "Struct_140b13c20_data_el layout");
}

namespace {
// Struct_140b13c20_skeleton: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b13c20_skeleton {
    unsigned char _pad_0[0x60];
    int floatSlotCount;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b13c20_skeleton) == 0x64, "Struct_140b13c20_skeleton layout");
}

namespace {
// Struct_140b13c20_r12_1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b13c20_r12_1 {
    unsigned char _pad_0[0x14];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b13c20_r12_1) == 0x16, "Struct_140b13c20_r12_1 layout");
}

namespace {
// Struct_140b13c20_r12_2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b13c20_r12_2 {
    unsigned char _pad_0[0x14];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b13c20_r12_2) == 0x16, "Struct_140b13c20_r12_2 layout");
}

namespace {
// Struct_140b13c20_r12_3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b13c20_r12_3 {
    unsigned char _pad_0[0x34];
    short poseOffset;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b13c20_r12_3) == 0x36, "Struct_140b13c20_r12_3 layout");
}

namespace {
// Struct_140b13c20_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b13c20_cur {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b13c20_cur) == 0x18, "Struct_140b13c20_cur layout");
}

namespace {
// Struct_140b13c20_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b13c20_cur2 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b13c20_cur2) == 0x18, "Struct_140b13c20_cur2 layout");
}

namespace {
// Struct_140b13c20_skel: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b13c20_skel {
    unsigned char _pad_0[0x30];
    int skelBones;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140b13c20_skel) == 0x34, "Struct_140b13c20_skel layout");
}

namespace {
// Struct_140b13c20_r12_0: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b13c20_r12_0 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0x1C];
    short numBones;                        // 32  src: GUESS (low)
    short poseOffset;                        // 34  src: GUESS (medium)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140b13c20_r12_0) == 0x38, "Struct_140b13c20_r12_0 layout");
}

namespace {
// Struct_140b13c20_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b13c20_tls {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b13c20_tls) == 0x20, "Struct_140b13c20_tls layout");
}

namespace {
// Struct_140b13c20_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b13c20_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b13c20_tls2) == 0x20, "Struct_140b13c20_tls2 layout");
}

namespace {
struct ArrData {
    Struct_140b13c20_data_el* data;
    int size;
    unsigned int capAndFlags;
};

struct Xf {
    __m128 vec[3];
};

struct V4 {
    __m128 v;
};

struct PoseObj {
    void* skeleton;
    ArrData localPose;
    ArrData modelPose;
    ArrData boneFlags;
    short modelSynced;
    ArrData floatSlotValues;
};

struct LookAtParams {
    __m128 fwdLS;
    __m128 eyePosHS;
    __m128 upWS;
    float limitAngle;
};

struct LimitParams {
    float left;
    float right;
    float up;
    float down;
    __m128 rightWS;
};
}  // namespace

extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_1419e4a08[];
extern "C" char DAT_1419c09c0[];
extern "C" void** DAT_1420bce08;
extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_1418121c8;
extern "C" __m128 DAT_1419ba520;
extern "C" __m128 DAT_14183dd50;

extern "C" void* hkaPose_getSyncedPoseLocalSpace(void* pose);  // 140a9f0e0
extern "C" __m128* hkaPose_accessBoneModelSpace(long long* self, int boneIdx, int propagateOrNot);  // 140a9fc60
extern "C" void* hkaPose_accessUnsyncedPoseLocalSpace(void* self);  // 140aa00d0
extern "C" Xf* hkaPose_calculateBoneModelSpace(void** self, int idx);  // 140aa0650
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void hkQuaternion_RotatePointAboutAxis(V4* o, V4* rec, V4* point);  // 140aa7430
extern "C" long long hkaPose_dtor(char* self);  // 140ad6f80
extern "C" void hkbGeneratorOutput_setAllPoseBonesValid(char** output);  // 140ad84b0
extern "C" void* hkbGeneratorOutputUtils_getPoseLocalSpace(long long* output, void* skeleton, void* transforms);  // 140ad87b0
extern "C" unsigned char* hkaLookAtIkSolver_solve(void* outFlag, void* setup, void* targetWS, float weight, void* boneXf, void* limits);  // 140bfd980

extern "C" void sub_140b13c20(hkbLookAtModifier* modifier /* src: GUESS (medium) */, char** context /* name src: FO4_PDB */, long long* inOut /* name src: FO4_PDB */) {
    Struct_140b13c20_tls* tls = (Struct_140b13c20_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b13c20_cur* cur = (Struct_140b13c20_cur*)tls->current;
    if ((uint64_t)cur < tls->end) {
        cur->name = str_TtLookAtModifier;
        uint64_t tsc = __rdtsc();
        cur->tsc = tsc;
        tls->current = (uint64_t)&cur->next;
    }

    Struct_140b13c20_r12_0* r12_0 = (Struct_140b13c20_r12_0*)*inOut;
    if (r12_0->trackCount <= 2)
        return;

    int numBones = r12_0->numBones;
    if (numBones == 0)
        return;

    short headIdx = modifier->headIndex;
    if (headIdx < 0)
        return;

    short neckIdx = modifier->neckIndex;
    if (neckIdx < 0)
        return;

    if ((int)headIdx >= numBones)
        return;

    if ((int)neckIdx >= numBones)
        return;

    bool isOn = *(unsigned char*)&modifier->isOn != 0;
    Struct_140b13c20_skel* skel = (Struct_140b13c20_skel*)((Struct_140b13c20_x50*)(((Struct_140b13c20_context*)(*context))->setup))->animationSkeleton;

    PoseObj pose;
    pose.skeleton = skel;
    pose.localPose.data = nullptr;
    pose.localPose.size = 0;
    pose.localPose.capAndFlags = 0x80000000;
    pose.modelPose.data = nullptr;
    pose.modelPose.size = 0;
    pose.modelPose.capAndFlags = 0x80000000;
    pose.boneFlags.data = nullptr;
    pose.boneFlags.size = 0;
    pose.boneFlags.capAndFlags = 0x80000000;
    pose.modelSynced = 0;
    pose.floatSlotValues.data = nullptr;
    pose.floatSlotValues.size = 0;
    pose.floatSlotValues.capAndFlags = 0x80000000;

    int skelBones = skel->skelBones;
    int alignedBones = (skelBones + 3) & ~3;
    if (alignedBones > 0)
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &pose.modelPose, alignedBones, 0x30);
    if ((int)(pose.localPose.capAndFlags & 0x3FFFFFFF) < alignedBones)
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &pose.localPose, alignedBones, 0x30);
    if ((int)(pose.boneFlags.capAndFlags & 0x3FFFFFFF) < alignedBones)
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &pose.boneFlags, alignedBones, 4);

    int capModel = pose.modelPose.capAndFlags & 0x3FFFFFFF;
    if (capModel < skelBones) {
        int newCap = capModel * 2;
        if (skelBones >= newCap)
            newCap = skelBones;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &pose.modelPose, newCap, 0x30);
    }
    pose.modelPose.size = skelBones;

    int capLocal = pose.localPose.capAndFlags & 0x3FFFFFFF;
    if (capLocal < skelBones) {
        int newCap = capLocal * 2;
        if (skelBones >= newCap)
            newCap = skelBones;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &pose.localPose, newCap, 0x30);
    }
    pose.localPose.size = skelBones;

    int capFlags = pose.boneFlags.capAndFlags & 0x3FFFFFFF;
    if (capFlags < skelBones) {
        int newCap = capFlags * 2;
        if (skelBones >= newCap)
            newCap = skelBones;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &pose.boneFlags, newCap, 4);
    }
    pose.boneFlags.size = skelBones;

    int numFloats = ((Struct_140b13c20_skeleton*)pose.skeleton)->floatSlotCount;
    int alignedFloats = (numFloats + 3) & ~3;
    if ((int)(pose.floatSlotValues.capAndFlags & 0x3FFFFFFF) < alignedFloats)
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &pose.floatSlotValues, alignedFloats, 4);

    int capFloats = pose.floatSlotValues.capAndFlags & 0x3FFFFFFF;
    if (capFloats < numFloats) {
        int newCap = capFloats * 2;
        if (numFloats >= newCap)
            newCap = numFloats;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &pose.floatSlotValues, newCap, 4);
    }

    int oldFloatSize = pose.floatSlotValues.size;
    int diff = numFloats - oldFloatSize;
    uint32_t* floatPtr = (uint32_t*)pose.floatSlotValues.data + oldFloatSize;
    if (diff > 0)
        __stosd((unsigned long*)floatPtr, 0, diff);
    pose.floatSlotValues.size = numFloats;

    void** localOut = (void**)hkaPose_accessUnsyncedPoseLocalSpace(&pose);
    hkbGeneratorOutputUtils_getPoseLocalSpace(inOut, skel, *localOut);

    int hIdx = modifier->headIndex;
    uint32_t* bFlags = (uint32_t*)pose.boneFlags.data;
    Xf* headXf;
    if ((bFlags[hIdx] & 2) != 0) {
        headXf = hkaPose_calculateBoneModelSpace((void**)&pose, hIdx);
        bFlags = (uint32_t*)pose.boneFlags.data;
    } else {
        headXf = (Xf*)(pose.modelPose.data)[(intptr_t)hIdx].unk00;
    }

    int nIdx = modifier->neckIndex;
    Xf* neckXf;
    if ((bFlags[nIdx] & 2) != 0) {
        neckXf = hkaPose_calculateBoneModelSpace((void**)&pose, nIdx);
    } else {
        neckXf = (Xf*)(pose.modelPose.data)[(intptr_t)nIdx].unk00;
    }

    __m128 neckRot = neckXf->vec[1];
    __m128 zero = _mm_setzero_ps();
    __m128 three = _mm_load_ss(&kFloat_3_copy2);
    __m128 half = _mm_load_ss(&kFloat_0p5_copy3);

    __m128 n2 = _mm_mul_ps(neckRot, neckRot);
    __m128 s1 = _mm_add_ps(_mm_shuffle_ps(n2, n2, 0x4E), n2);
    __m128 s2 = _mm_add_ps(_mm_shuffle_ps(s1, s1, 0xB1), s1);
    __m128 lenSq = _mm_shuffle_ps(s2, s2, 0);
    __m128 rsqrt = _mm_rsqrt_ss(lenSq);
    __m128 isZero = _mm_cmpeq_ss(lenSq, zero);
    __m128 invLen = _mm_mul_ss(_mm_mul_ss(half, rsqrt), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lenSq, rsqrt), rsqrt)));
    __m128 scale = _mm_andnot_ps(isZero, invLen);
    neckRot = _mm_mul_ps(neckRot, _mm_shuffle_ps(scale, scale, 0));

    __m128 headRot = headXf->vec[1];
    __m128 headRotW = _mm_shuffle_ps(headRot, headRot, 0xFF);
    __m128 senseAxis = (*(__m128*)&modifier->headForwardLS.x);
    __m128 prod = _mm_mul_ps(senseAxis, headRot);
    __m128 dot = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod));
    dot = _mm_shuffle_ps(dot, dot, 0);

    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(senseAxis, senseAxis, 0xD2), _mm_shuffle_ps(headRot, headRot, 0xC9));
    __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(senseAxis, senseAxis, 0xC9), _mm_shuffle_ps(headRot, headRot, 0xD2));
    __m128 cross = _mm_mul_ps(_mm_sub_ps(c1, c2), headRotW);

    V4 targetPos;
    targetPos.v = *(__m128*)&modifier->targetWS.x;

    __m128 w2m = _mm_add_ps(_mm_mul_ps(headRotW, headRotW), kVec4_Neg0p5);
    __m128 rotSenseHalf = _mm_add_ps(cross, _mm_add_ps(_mm_mul_ps(w2m, senseAxis), _mm_mul_ps(dot, headRot)));

    V4 targetWS;
    unsigned char outFlag;
    float targetGain = 0.0f;
    float gain;

    if (isOn) {
        Struct_140b13c20_r12_1* r12_1 = (Struct_140b13c20_r12_1*)*inOut;
        hkQuaternion_RotatePointAboutAxis(&targetWS, (V4*)((char*)r12_1 + r12_1->worldFromModelOffset), &targetPos);
        __m128 diffPos = _mm_sub_ps(targetWS.v, headXf->vec[0]);
        __m128 dProd = _mm_mul_ps(diffPos, _mm_add_ps(rotSenseHalf, rotSenseHalf));
        __m128 dSum = _mm_add_ss(_mm_shuffle_ps(dProd, dProd, 0xAA), _mm_add_ss(_mm_shuffle_ps(dProd, dProd, 0x55), dProd));
        float dotVal = _mm_cvtss_f32(dSum);
        *(float*)&outFlag = dotVal;
        if (dotVal >= 0.0f) {
            if (modifier->lookAtWeight > 0.0f) {
                __m128 newTargetGain = _mm_load_ss(&modifier->newTargetGain);
                newTargetGain = _mm_shuffle_ps(newTargetGain, newTargetGain, 0);
                __m128 invGain = _mm_sub_ps(kVec4_1_copy2, newTargetGain);
                (*(__m128*)&modifier->lookAtLastTargetWS.x) = _mm_add_ps(_mm_mul_ps(invGain, (*(__m128*)&modifier->lookAtLastTargetWS.x)), _mm_mul_ps(targetPos.v, newTargetGain));
            } else {
                (*(__m128*)&modifier->lookAtLastTargetWS.x) = targetPos.v;
            }
            targetGain = kFloat_1_copy10;
            gain = modifier->onGain;
        } else {
            gain = modifier->offGain;
        }
    } else {
        gain = modifier->offGain;
    }

    float curWeight = modifier->lookAtWeight;
    float newWeight = (targetGain - curWeight) * gain + curWeight;
    modifier->lookAtWeight = newWeight;

    if (newWeight < kFloat_0p01_copy3) {
        *(int*)&modifier->lookAtWeight = 0;
        *(unsigned char*)&modifier->isTargetInsideLimitCone = 0;
    } else {
        LookAtParams setup;
        setup.fwdLS = *(__m128*)&modifier->headForwardLS.x;
        setup.eyePosHS = *(__m128*)&modifier->eyePositionHS.x;

        float deg2rad = kFloat_0p01745329;
        __m128 upAxis = (*(__m128*)&modifier->neckForwardLS.x);
        __m128 uProd = _mm_mul_ps(neckRot, upAxis);
        __m128 nRotW = _mm_shuffle_ps(neckRot, neckRot, 0xFF);
        __m128 nRotC9 = _mm_shuffle_ps(neckRot, neckRot, 0xC9);
        __m128 nRotD2 = _mm_shuffle_ps(neckRot, neckRot, 0xD2);
        __m128 uDot = _mm_add_ss(_mm_shuffle_ps(uProd, uProd, 0xAA), _mm_add_ss(_mm_shuffle_ps(uProd, uProd, 0x55), uProd));
        uDot = _mm_shuffle_ps(uDot, uDot, 0);

        __m128 uc1 = _mm_mul_ps(_mm_shuffle_ps(upAxis, upAxis, 0xD2), nRotC9);
        __m128 uc2 = _mm_mul_ps(_mm_shuffle_ps(upAxis, upAxis, 0xC9), nRotD2);
        __m128 uCross = _mm_mul_ps(_mm_sub_ps(uc1, uc2), nRotW);
        __m128 nw2m = _mm_add_ps(_mm_mul_ps(nRotW, nRotW), kVec4_Neg0p5);
        __m128 rotUp = _mm_add_ps(uCross, _mm_add_ps(_mm_mul_ps(nw2m, upAxis), _mm_mul_ps(uDot, neckRot)));
        rotUp = _mm_add_ps(rotUp, rotUp);

        __m128 u2 = _mm_mul_ps(rotUp, rotUp);
        __m128 uLenSq = _mm_add_ss(_mm_shuffle_ps(u2, u2, 0xAA), _mm_add_ss(_mm_shuffle_ps(u2, u2, 0x55), u2));
        uLenSq = _mm_shuffle_ps(uLenSq, uLenSq, 0);
        __m128 uRsqrt = _mm_rsqrt_ss(uLenSq);
        __m128 uZero = _mm_cmpeq_ss(uLenSq, zero);
        setup.limitAngle = modifier->limitAngleDegrees * deg2rad;
        __m128 uInvLen = _mm_mul_ss(_mm_mul_ss(half, uRsqrt), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(uLenSq, uRsqrt), uRsqrt)));
        __m128 uScale = _mm_andnot_ps(uZero, uInvLen);
        setup.upWS = _mm_mul_ps(rotUp, _mm_shuffle_ps(uScale, uScale, 0));

        Struct_140b13c20_r12_2* r12_2 = (Struct_140b13c20_r12_2*)*inOut;
        hkQuaternion_RotatePointAboutAxis(&targetWS, (V4*)((char*)r12_2 + r12_2->worldFromModelOffset), (V4*)&modifier->lookAtLastTargetWS);

        __m128 limAxis = (*(__m128*)&modifier->neckRightLS.x);
        __m128 lProd = _mm_mul_ps(neckRot, limAxis);
        __m128 lDot = _mm_add_ss(_mm_shuffle_ps(lProd, lProd, 0xAA), _mm_add_ss(_mm_shuffle_ps(lProd, lProd, 0x55), lProd));
        lDot = _mm_shuffle_ps(lDot, lDot, 0);

        __m128 lc1 = _mm_mul_ps(_mm_shuffle_ps(limAxis, limAxis, 0xD2), nRotC9);
        __m128 lc2 = _mm_mul_ps(_mm_shuffle_ps(limAxis, limAxis, 0xC9), nRotD2);
        __m128 lCross = _mm_mul_ps(_mm_sub_ps(lc1, lc2), nRotW);
        __m128 rotLim = _mm_add_ps(lCross, _mm_add_ps(_mm_mul_ps(nw2m, limAxis), _mm_mul_ps(lDot, neckRot)));
        rotLim = _mm_add_ps(rotLim, rotLim);

        __m128 upD2 = _mm_shuffle_ps(setup.upWS, setup.upWS, 0xD2);
        __m128 upC9 = _mm_shuffle_ps(setup.upWS, setup.upWS, 0xC9);
        __m128 rightWS = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(rotLim, rotLim, 0xC9), upD2), _mm_mul_ps(_mm_shuffle_ps(rotLim, rotLim, 0xD2), upC9));

        LimitParams limits;
        limits.left = modifier->limitAngleUp * deg2rad;
        limits.right = modifier->limitAngleDown * deg2rad;
        limits.up = modifier->limitAngleLeft * deg2rad;
        limits.down = modifier->limitAngleRight * deg2rad;
        limits.rightWS = rightWS;

        LimitParams* limPtr = *(unsigned char*)&modifier->individualLimitsOn != 0 ? &limits : nullptr;
        __m128* boneXf = hkaPose_accessBoneModelSpace((long long*)&pose, modifier->headIndex, 1);
        unsigned char* res = hkaLookAtIkSolver_solve(&outFlag, &setup, &targetWS, modifier->lookAtWeight, boneXf, limPtr);
        *(unsigned char*)&modifier->isTargetInsideLimitCone = *res;

        void** syncedOut = (void**)hkaPose_getSyncedPoseLocalSpace(&pose);
        Struct_140b13c20_r12_3* r12_3 = (Struct_140b13c20_r12_3*)*inOut;
        hkString_memCpy((char*)r12_3 + r12_3->poseOffset, (char*)*syncedOut, (char*)(uintptr_t)(numBones * 0x30));
        hkbGeneratorOutput_setAllPoseBonesValid((char**)inOut);
    }

    Struct_140b13c20_tls2* tls2 = (Struct_140b13c20_tls2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b13c20_cur2* cur2 = (Struct_140b13c20_cur2*)tls2->current;
    if ((uint64_t)cur2 < tls2->end) {
        cur2->name = str_Et;
        uint64_t tsc2 = __rdtsc();
        cur2->timestamp = tsc2;
        tls2->current = (uint64_t)&cur2->next;
    }

    hkaPose_dtor((char*)&pose);
}
