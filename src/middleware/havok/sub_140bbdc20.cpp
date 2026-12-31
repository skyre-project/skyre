// name: BSDirectAtModifierUtils::modifyInternal  // src: FO4_PDB (BSDirectAtModifierUtils::modifyInternal, callgraph sim 0.83)
// sub_140bbdc20: Havok/behavior look-at bone-chain modifier: aims the bone chain at a1+0xd0 toward the target
// (yaw/pitch clamped to the limits at +0x58/+0x5c, eased by sub_140bbea80), on a LIFO-scratch hkaPose built
// over the skeleton a2, then writes the pose back into the output (a5) and marks all bones valid.
// Verified against the retail asm (pose layout rsp+0x40, bitfield rbp-0x40, lifo alloc/free).
#include "types/hkMemoryRouter.h"
#include "types/BSDirectAtModifier.h"
#include "types/hkaSkeleton.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_hkbBehaviorGraph_rootGenerator_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbBehaviorGraph_rootGenerator_el_2 {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_hkbBehaviorGraph_rootGenerator_el_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbBehaviorGraph_rootGenerator_el_3 {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140bbdc20_boneFlags_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bbdc20_boneFlags_el {
    unsigned char boneFlags[0x4];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140bbdc20_modelPose_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bbdc20_modelPose_el {
    unsigned char transform[0x30];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140bbdc20_skeleton: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbdc20_skeleton {
    unsigned char _pad_0[0x18];
    char* parentIndices;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbdc20_skeleton) == 0x20, "Struct_140bbdc20_skeleton layout");
}

namespace {
// Struct_140bbdc20_wSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbdc20_wSlot {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbdc20_wSlot) == 0x18, "Struct_140bbdc20_wSlot layout");
}

namespace {
// Struct_140bbdc20_dstHdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbdc20_dstHdr {
    unsigned char _pad_0[0x34];
    short poseDataOffset;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbdc20_dstHdr) == 0x36, "Struct_140bbdc20_dstHdr layout");
}

namespace {
// Struct_140bbdc20_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbdc20_h {
    unsigned char _pad_0[0x14];
    short transformOffset;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbdc20_h) == 0x16, "Struct_140bbdc20_h layout");
}

namespace {
// Struct_140bbdc20_dstHdr2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bbdc20_dstHdr2 {
    unsigned char _pad_0[0x4];
    int sectionCount;  // 04  src: GUESS (low)
    unsigned char _pad_8[0xC];
    unsigned short transformOffset;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0x1C];
    unsigned short boneCount;               // 32  src: GUESS (medium)
    unsigned short poseDataOffset;               // 34  src: GUESS (medium)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140bbdc20_dstHdr2) == 0x38, "Struct_140bbdc20_dstHdr2 layout");
}

namespace {
struct Lifo {
    char pad0[0x10];
    int32_t slabSize;
    int32_t pad14;
    char* cur;
    char* end;
    char* firstNonEmpty;
};
struct Arena {
    char pad0[0x10];
    int32_t slabSize;
    int32_t pad14;
    char* cur;
    char* end;
    char* firstNonEmpty;
};
struct Xf {
    __m128 pos;
    __m128 rot;
    __m128 scl;
};
struct Pose {
    void* skeleton;
    char* localPose;
    int32_t localSize;
    uint32_t localCap;
    char* modelPose;
    int32_t modelSize;
    uint32_t modelCap;
    char* boneFlags;
    int32_t flagsSize;
    uint32_t flagsCap;
    int16_t modelInSync;
    int16_t localInSync;
    int32_t pad3C;
    char* floatSlotValues;
    int32_t floatSize;
    uint32_t floatCap;
};
struct BitField {
    uint32_t* words;
    int32_t numWords;
    uint32_t capWords;
    int32_t numBits;
    int32_t pad14;
};
}  // namespace

extern "C" void* hkaPose_getSyncedPoseLocalSpace(void* pose);  // 140a9f0e0
extern "C" char* hkaPose_accessBoneLocalSpace(Pose* self, int bone);  // 140a9f6c0
extern "C" void* hkaPose_accessUnsyncedPoseLocalSpace(char* rec);  // 140aa00d0
extern "C" Xf* hkaPose_calculateBoneModelSpace(void** self, int idx);  // 140aa0650
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Arena* self, char* ptr, int size);  // 140aa3430
extern "C" void hkQuaternion_setAxisAngle(float* out, const __m128* axis, float angle);  // 140aa46d0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void hkVector4_setTransformedPos_a7390(__m128* result, __m128* transform, __m128* point);  // 140aa7390
extern "C" long long hkaPose_dtor(char* self);  // 140ad6f80
extern "C" void* hkbGeneratorOutputUtils_getPoseLocalSpace(long long* output, void* skeleton, void* transforms);  // 140ad87b0
extern "C" float AngleBetweenHeadings(char* from, char* to);  // 140bbe920
extern "C" float BSDirectAtModifierUtils_computePitch(char* referenceVec, char* targetDir);  // 140bbe990
extern "C" __int64 hkArray_void_dtor_bea20(char* self);  // 140bbea20
extern "C" float BSLimbIKModifier_ComputeClampedWeight(float gain, float dt);  // 140bbea80

extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_1418121c8;
extern "C" __m128 DAT_141864da0;
extern "C" __m128 DAT_141865b90;
extern "C" __m128 DAT_1418ea790;
extern "C" __m128 DAT_1418ea7a0;
extern "C" __m128 DAT_1419ba520;
extern "C" __m128 DAT_1419ba680;
extern "C" __m128 DAT_1419ba810;
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be60;
extern "C" __m128 DAT_141b5c730;
extern "C" uint32_t DAT_14325a844;

extern "C" void sub_140bbdc20(BSDirectAtModifier* self /* src: GUESS (medium) */, hkaSkeleton* a2, __m128* refFrame /* src: GUESS (medium) */, __m128* forwardDir /* src: GUESS (medium) */, long long* output /* src: GUESS (medium) */) {
    __m128 upVec = kVec4_0_1_0_0;
    Struct_140bbdc20_dstHdr2* outHdr = (Struct_140bbdc20_dstHdr2*)*output;
    int32_t maxBones = (outHdr->sectionCount > 2) ? (int32_t)(int16_t)outHdr->boneCount : 0;

    if (!a2)
        return;
    int16_t startBone = self->startBoneIndex;
    if (startBone < 0)
        return;
    int16_t endBone = (unsigned short)self->endBoneIndex;
    if (endBone < 0)
        return;
    if ((int32_t)startBone >= maxBones || (int32_t)endBone >= maxBones)
        return;

    int32_t nBones = a2->bones.size;
    int32_t nFloats = a2->floatSlots.size;
    int32_t rawBytes = (((((nBones + 3) & ~3) * 0x19) + ((nFloats + 3) & ~3)) * 4 + 0xF) & ~0xF;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t allocSize = (rawBytes + 0x7F) & ~0x7F;
    char* buf = (char*)tls->stack.cur;
    char* nextCur = buf + allocSize;
    if (allocSize > tls->stack.slabSize || (uintptr_t)nextCur > (uintptr_t)tls->stack.end) {
        buf = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls, allocSize);
    } else {
        tls->stack.cur = nextCur;
    }

    Pose pose;
    int64_t nb = nBones;
    uint32_t nbCap = (uint32_t)nBones | 0x80000000u;
    pose.skeleton = a2;
    pose.localPose = buf;
    pose.localSize = nBones;
    pose.localCap = nbCap;
    char* modelPose = (char*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)buf)[nb];
    pose.modelPose = modelPose;
    pose.modelSize = nBones;
    pose.modelCap = nbCap;
    char* boneFlags = (char*)&((Struct_hkbBehaviorGraph_rootGenerator_el_3*)modelPose)[nb];
    pose.boneFlags = boneFlags;
    pose.flagsSize = nBones;
    pose.flagsCap = nbCap;
    pose.modelInSync = 0;
    pose.floatSlotValues = (char*)&((Struct_140bbdc20_boneFlags_el*)boneFlags)[nb];
    int32_t nf = a2->floatSlots.size;
    pose.floatSize = nf;
    pose.floatCap = ((uint32_t)(nf + 3) & 0xFFFFFFFCu) | 0x80000000u;

    void** localRef = (void**)hkaPose_accessUnsyncedPoseLocalSpace((char*)&pose);
    hkbGeneratorOutputUtils_getPoseLocalSpace(output, a2, *localRef);

    __m128 refPos;
    int16_t neckBone = self->sourceBoneIndex;
    if (neckBone == -1) {
        refPos = refFrame[0];
    } else {
        int64_t idx = neckBone;
        __m128* boneXf;
        if (pose.boneFlags[idx * 4] & 2) {
            boneXf = (__m128*)hkaPose_calculateBoneModelSpace((void**)&pose, idx);
        } else {
            boneXf = (__m128*)&((Struct_140bbdc20_modelPose_el*)pose.modelPose)[idx];
        }
        Struct_140bbdc20_h* h = (Struct_140bbdc20_h*)*output;
        hkVector4_setTransformedPos_a7390(&refPos, (__m128*)((char*)h + (int16_t)h->transformOffset), boneXf);
    }

    uint8_t hasTarget = self->hasTarget;
    __m128 targetPos = *(__m128*)&self->targetLocation;
    if (hasTarget)
        targetPos = *(__m128*)&self->directAtTargetLocation;

    __m128 zero = _mm_setzero_ps();
    if (self->directAtCamera) {
        __m128 x = _mm_load_ss(&self->directAtCameraX);
        __m128 y = _mm_load_ss(&self->directAtCameraY);
        __m128 z = _mm_load_ss(&self->directAtCameraZ);
        targetPos = _mm_unpacklo_ps(_mm_unpacklo_ps(x, z), _mm_unpacklo_ps(y, zero));
    }

    __m128 cThree = _mm_load_ss(&kFloat_3_copy2);
    __m128 cHalf = _mm_load_ss(&kFloat_0p5_copy3);

    bool active;
    float targetYaw;
    float targetPitch;
    float gain;

    if (self->directAtTarget && hasTarget) {
        active = true;
        __m128 diff = _mm_sub_ps(targetPos, refPos);
        __m128 d2 = _mm_mul_ps(diff, diff);
        __m128 lenSq = _mm_add_ss(_mm_shuffle_ps(d2, d2, 0xAA),
                                  _mm_add_ss(_mm_shuffle_ps(d2, d2, 0x55), d2));
        lenSq = _mm_shuffle_ps(lenSq, lenSq, 0);
        __m128 rinv = _mm_rsqrt_ss(lenSq);
        __m128 eq0 = _mm_cmpeq_ss(lenSq, zero);
        __m128 nr = _mm_mul_ss(_mm_mul_ss(cHalf, rinv),
                               _mm_sub_ss(cThree, _mm_mul_ss(_mm_mul_ss(lenSq, rinv), rinv)));
        __m128 scale = _mm_andnot_ps(eq0, nr);
        __m128 dir = _mm_mul_ps(diff, _mm_shuffle_ps(scale, scale, 0));

        __m128 q = refFrame[1];
        __m128 q_up = _mm_mul_ps(q, upVec);
        __m128 qw = _mm_shuffle_ps(q, q, 0xFF);
        __m128 dot = _mm_add_ss(_mm_shuffle_ps(q_up, q_up, 0xAA),
                                _mm_add_ss(_mm_shuffle_ps(q_up, q_up, 0x55), q_up));
        dot = _mm_shuffle_ps(dot, dot, 0);
        __m128 cross = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(upVec, upVec, 0xD2), _mm_shuffle_ps(q, q, 0xC9)),
            _mm_mul_ps(_mm_shuffle_ps(upVec, upVec, 0xC9), _mm_shuffle_ps(q, q, 0xD2)));
        __m128 rotUp = _mm_add_ps(
            _mm_mul_ps(cross, qw),
            _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(qw, qw), kVec4_Neg0p5), upVec),
                       _mm_mul_ps(dot, q)));
        rotUp = _mm_add_ps(rotUp, rotUp);

        float rawYaw = -AngleBetweenHeadings((char*)&rotUp, (char*)&dir);
        float rawPitch = BSDirectAtModifierUtils_computePitch((char*)&rotUp, (char*)&dir);

        float deg2rad = kFloat_0p01745329;
        float maxYaw = self->limitHeadingDegrees * deg2rad;
        float maxPitch = self->limitPitchDegrees * deg2rad;

        float clampedYaw = -maxYaw;
        if (rawYaw >= clampedYaw)
            clampedYaw = (maxYaw < rawYaw) ? maxYaw : rawYaw;
        targetYaw = self->offsetHeadingDegrees * deg2rad + clampedYaw;

        float clampedPitch = -maxPitch;
        if (rawPitch >= clampedPitch)
            clampedPitch = (maxPitch < rawPitch) ? maxPitch : rawPitch;
        targetPitch = self->offsetPitchDegrees * deg2rad + clampedPitch;

        gain = self->onGain;
    } else {
        active = false;
        targetYaw = 0.0f;
        targetPitch = 0.0f;
        gain = self->offGain;
    }

    float step = BSLimbIKModifier_ComputeClampedWeight(gain, self->timeStep);
    float curYaw = self->currentHeadingOffset;
    curYaw = (targetYaw - curYaw) * step + curYaw;
    self->currentHeadingOffset = curYaw;

    float curPitch = self->currentPitchOffset;
    curPitch = (targetPitch - curPitch) * step + curPitch;
    self->currentPitchOffset = curPitch;

    if (!active) {
        __m128 absMask = kMask_AllA;
        float eps = kFloat_0p01_copy3;
        if (_mm_cvtss_f32(_mm_and_ps(_mm_set_ss(curYaw), absMask)) < eps)
            *(int32_t*)&self->currentHeadingOffset = 0;
        if (_mm_cvtss_f32(_mm_and_ps(_mm_set_ss(curPitch), absMask)) < eps)
            *(int32_t*)&self->currentPitchOffset = 0;
    }

    if (self->currentHeadingOffset != 0.0f || self->currentPitchOffset != 0.0f) {
        int32_t chainLen = self->boneChainIndices.size;
        if (chainLen > 0) {
            __m128 curRot = kVec4_0_0_0_1_copy3;
            int16_t* parents = (int16_t*)a2->parentIndices.data;
            int16_t pIdx = parents[self->startBoneIndex];
            if (pIdx != -1) {
                Xf* pXf;
                if (pose.boneFlags[(int64_t)pIdx * 4] & 2) {
                    pXf = hkaPose_calculateBoneModelSpace((void**)&pose, pIdx);
                } else {
                    pXf = (Xf*)&((Struct_140bbdc20_modelPose_el*)pose.modelPose)[(int64_t)pIdx];
                }
                curRot = pXf->rot;
            }

            float invLen = kFloat_1_copy10 / (float)chainLen;
            float stepYaw = invLen * self->currentHeadingOffset;
            float stepPitch = invLen * self->currentPitchOffset;

            __m128 fwd = *forwardDir;
            __m128 side = _mm_sub_ps(
                _mm_mul_ps(_mm_shuffle_ps(fwd, fwd, 0xD2), _mm_shuffle_ps(upVec, upVec, 0xC9)),
                _mm_mul_ps(_mm_shuffle_ps(fwd, fwd, 0xC9), _mm_shuffle_ps(upVec, upVec, 0xD2)));
            __m128 sideD2 = _mm_shuffle_ps(side, side, 0xD2);
            __m128 sideC9 = _mm_shuffle_ps(side, side, 0xC9);

            for (int64_t i = 0; i < chainLen; ++i) {
                __m128 invRot = _mm_xor_ps(curRot, kMask_SSS0);
                __m128 invD2 = _mm_shuffle_ps(invRot, invRot, 0xD2);
                __m128 invC9 = _mm_shuffle_ps(invRot, invRot, 0xC9);
                __m128 invW = _mm_shuffle_ps(invRot, invRot, 0xFF);

                __m128 f = *forwardDir;
                __m128 f_dot = _mm_mul_ps(f, invRot);
                __m128 fd = _mm_add_ss(_mm_shuffle_ps(f_dot, f_dot, 0xAA),
                                       _mm_add_ss(_mm_shuffle_ps(f_dot, f_dot, 0x55), f_dot));
                fd = _mm_shuffle_ps(fd, fd, 0);
                __m128 f_cross = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(f, f, 0xD2), invC9),
                                            _mm_mul_ps(_mm_shuffle_ps(f, f, 0xC9), invD2));
                __m128 axis1 = _mm_add_ps(
                    _mm_mul_ps(f_cross, invW),
                    _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(invW, invW), kVec4_Neg0p5), f),
                               _mm_mul_ps(fd, invRot)));
                axis1 = _mm_add_ps(axis1, axis1);
                __m128 a1Sq = _mm_mul_ps(axis1, axis1);
                __m128 a1Len = _mm_add_ss(_mm_shuffle_ps(a1Sq, a1Sq, 0xAA),
                                          _mm_add_ss(_mm_shuffle_ps(a1Sq, a1Sq, 0x55), a1Sq));
                a1Len = _mm_shuffle_ps(a1Len, a1Len, 0);
                __m128 r1 = _mm_rsqrt_ss(a1Len);
                __m128 n1 = _mm_mul_ss(_mm_mul_ss(cHalf, r1),
                                       _mm_sub_ss(cThree, _mm_mul_ss(_mm_mul_ss(a1Len, r1), r1)));
                __m128 s1 = _mm_andnot_ps(_mm_cmpeq_ss(a1Len, zero), n1);
                axis1 = _mm_mul_ps(axis1, _mm_shuffle_ps(s1, s1, 0));

                __m128 qYaw;
                hkQuaternion_setAxisAngle((float*)&qYaw, &axis1, stepYaw);

                __m128 s_dot = _mm_mul_ps(invRot, side);
                __m128 sd = _mm_add_ss(_mm_shuffle_ps(s_dot, s_dot, 0xAA),
                                       _mm_add_ss(_mm_shuffle_ps(s_dot, s_dot, 0x55), s_dot));
                sd = _mm_shuffle_ps(sd, sd, 0);
                __m128 s_cross = _mm_sub_ps(_mm_mul_ps(sideD2, invC9), _mm_mul_ps(sideC9, invD2));
                __m128 axis2 = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(invW, invW), kVec4_Neg0p5), side),
                               _mm_mul_ps(sd, invRot)),
                    _mm_mul_ps(s_cross, invW));
                axis2 = _mm_add_ps(axis2, axis2);
                __m128 a2Sq = _mm_mul_ps(axis2, axis2);
                __m128 a2Len = _mm_add_ss(_mm_shuffle_ps(a2Sq, a2Sq, 0xAA),
                                          _mm_add_ss(_mm_shuffle_ps(a2Sq, a2Sq, 0x55), a2Sq));
                a2Len = _mm_shuffle_ps(a2Len, a2Len, 0);
                __m128 r2 = _mm_rsqrt_ss(a2Len);
                __m128 n2 = _mm_mul_ss(_mm_mul_ss(cHalf, r2),
                                       _mm_sub_ss(cThree, _mm_mul_ss(_mm_mul_ss(a2Len, r2), r2)));
                __m128 s2 = _mm_andnot_ps(_mm_cmpeq_ss(a2Len, zero), n2);
                axis2 = _mm_mul_ps(axis2, _mm_shuffle_ps(s2, s2, 0));

                __m128 qPitch;
                hkQuaternion_setAxisAngle((float*)&qPitch, &axis2, stepPitch);

                __m128 q1w = _mm_shuffle_ps(qYaw, qYaw, 0xFF);
                __m128 q2w = _mm_shuffle_ps(qPitch, qPitch, 0xFF);
                __m128 q12 = _mm_mul_ps(qYaw, qPitch);
                __m128 qCross = _mm_sub_ps(
                    _mm_mul_ps(_mm_shuffle_ps(qYaw, qYaw, 0xC9), _mm_shuffle_ps(qPitch, qPitch, 0xD2)),
                    _mm_mul_ps(_mm_shuffle_ps(qYaw, qYaw, 0xD2), _mm_shuffle_ps(qPitch, qPitch, 0xC9)));
                __m128 qVec = _mm_add_ps(
                    _mm_add_ps(qCross, _mm_mul_ps(qPitch, _mm_shuffle_ps(q1w, q1w, 0))),
                    _mm_mul_ps(qYaw, _mm_shuffle_ps(q2w, q2w, 0)));
                __m128 qDot = _mm_add_ss(_mm_shuffle_ps(q12, q12, 0xAA),
                                         _mm_add_ss(_mm_shuffle_ps(q12, q12, 0x55), q12));
                __m128 qW = _mm_sub_ps(q12, _mm_shuffle_ps(qDot, qDot, 0));
                __m128 deltaQ = _mm_shuffle_ps(qVec, _mm_unpackhi_ps(qVec, qW), 0xC4);

                int16_t* chainBones = self->boneChainIndices.items;
                int64_t bIdx = chainBones[i];
                Xf* localXf;
                if (pose.boneFlags[bIdx * 4] & 1) {
                    int64_t bOff = bIdx * 0x30;
                    char* mBase = pose.modelPose;
                    int16_t pb = ((int16_t*)((((Struct_140bbdc20_skeleton*)pose.skeleton)->parentIndices)))[bIdx];
                    if (pb == -1) {
                        Xf* dst = (Xf*)(pose.localPose + bOff);
                        Xf* src = (Xf*)(mBase + bOff);
                        dst->pos = src->pos;
                        dst->rot = src->rot;
                        dst->scl = src->scl;
                    } else {
                        Xf* pModel;
                        if (pose.boneFlags[(int64_t)pb * 4] & 2) {
                            pModel = hkaPose_calculateBoneModelSpace((void**)&pose, pb);
                        } else {
                            pModel = &((Xf*)mBase)[(int64_t)pb];
                        }
                        __m128 pr = pModel->rot;
                        __m128 pp = pModel->pos;
                        __m128 prw = _mm_shuffle_ps(pr, pr, 0xFF);
                        __m128 pp_pr = _mm_mul_ps(pp, pr);
                        __m128 invPr = _mm_xor_ps(pr, kMask_SSS0);
                        __m128 invPrW = _mm_shuffle_ps(invPr, invPr, 0xFF);
                        __m128 ppDot = _mm_add_ss(_mm_shuffle_ps(pp_pr, pp_pr, 0xAA),
                                                  _mm_add_ss(_mm_shuffle_ps(pp_pr, pp_pr, 0x55), pp_pr));
                        __m128 ppProj = _mm_mul_ps(_mm_shuffle_ps(ppDot, ppDot, 0), pr);
                        __m128 ppCross = _mm_sub_ps(
                            _mm_mul_ps(_mm_shuffle_ps(pp, pp, 0xC9), _mm_shuffle_ps(pr, pr, 0xD2)),
                            _mm_mul_ps(_mm_shuffle_ps(pp, pp, 0xD2), _mm_shuffle_ps(pr, pr, 0xC9)));
                        __m128 invPrD2 = _mm_shuffle_ps(invPr, invPr, 0xD2);
                        __m128 ps = _mm_shuffle_ps(pModel->scl, _mm_unpackhi_ps(pModel->scl, kVec4_1_copy3), 0xC4);
                        __m128 rcpS = _mm_rcp_ps(ps);
                        __m128 invS = _mm_and_ps(
                            _mm_sub_ps(_mm_add_ps(rcpS, rcpS), _mm_mul_ps(_mm_mul_ps(rcpS, ps), rcpS)),
                            kMask_FFF0);
                        __m128 invPos = _mm_add_ps(
                            _mm_mul_ps(ppCross, prw),
                            _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(prw, prw), kVec4_Neg0p5), pp), ppProj));
                        invPos = _mm_xor_ps(_mm_add_ps(invPos, invPos), kMask_AllS);

                        Xf* mChild = (Xf*)(mBase + bOff);
                        __m128 cp = mChild->pos;
                        __m128 cp_ipr = _mm_mul_ps(invPr, cp);
                        __m128 invPrC9 = _mm_shuffle_ps(invPr, invPr, 0xC9);
                        __m128 cpDot = _mm_add_ss(_mm_shuffle_ps(cp_ipr, cp_ipr, 0xAA),
                                                  _mm_add_ss(_mm_shuffle_ps(cp_ipr, cp_ipr, 0x55), cp_ipr));
                        __m128 cpCross = _mm_sub_ps(
                            _mm_mul_ps(_mm_shuffle_ps(cp, cp, 0xD2), invPrC9),
                            _mm_mul_ps(_mm_shuffle_ps(cp, cp, 0xC9), invPrD2));
                        __m128 rotCp = _mm_add_ps(
                            _mm_mul_ps(cpCross, invPrW),
                            _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(invPrW, invPrW), kVec4_Neg0p5), cp),
                                       _mm_mul_ps(_mm_shuffle_ps(cpDot, cpDot, 0), invPr)));
                        Xf* dst = (Xf*)(pose.localPose + bOff);
                        dst->pos = _mm_add_ps(_mm_add_ps(rotCp, rotCp), invPos);

                        __m128 cr = mChild->rot;
                        __m128 crw = _mm_shuffle_ps(cr, cr, 0xFF);
                        __m128 cr_ipr = _mm_mul_ps(invPr, cr);
                        __m128 crCross = _mm_sub_ps(
                            _mm_mul_ps(_mm_shuffle_ps(cr, cr, 0xD2), invPrC9),
                            _mm_mul_ps(_mm_shuffle_ps(cr, cr, 0xC9), invPrD2));
                        __m128 crVec = _mm_add_ps(
                            _mm_add_ps(crCross, _mm_mul_ps(_mm_shuffle_ps(invPrW, invPrW, 0), cr)),
                            _mm_mul_ps(invPr, _mm_shuffle_ps(crw, crw, 0)));
                        __m128 crDot = _mm_add_ss(_mm_shuffle_ps(cr_ipr, cr_ipr, 0xAA),
                                                  _mm_add_ss(_mm_shuffle_ps(cr_ipr, cr_ipr, 0x55), cr_ipr));
                        __m128 crW = _mm_sub_ps(cr_ipr, _mm_shuffle_ps(crDot, crDot, 0));
                        dst->rot = _mm_shuffle_ps(crVec, _mm_unpackhi_ps(crVec, crW), 0xC4);
                        dst->scl = _mm_mul_ps(mChild->scl, invS);
                    }
                    ((uint32_t*)pose.boneFlags)[bIdx] &= ~1u;
                    localXf = (Xf*)(pose.localPose + bOff);
                } else {
                    localXf = &((Xf*)pose.localPose)[bIdx];
                }

                __m128 lr = localXf->rot;
                __m128 lrw = _mm_shuffle_ps(lr, lr, 0xFF);
                __m128 dqw = _mm_shuffle_ps(deltaQ, deltaQ, 0xFF);
                __m128 lr_dq = _mm_mul_ps(lr, deltaQ);
                __m128 lrCross = _mm_sub_ps(
                    _mm_mul_ps(_mm_shuffle_ps(lr, lr, 0xD2), _mm_shuffle_ps(deltaQ, deltaQ, 0xC9)),
                    _mm_mul_ps(_mm_shuffle_ps(lr, lr, 0xC9), _mm_shuffle_ps(deltaQ, deltaQ, 0xD2)));
                __m128 lrVec = _mm_add_ps(
                    _mm_add_ps(lrCross, _mm_mul_ps(lr, _mm_shuffle_ps(dqw, dqw, 0))),
                    _mm_mul_ps(deltaQ, _mm_shuffle_ps(lrw, lrw, 0)));
                __m128 lrDot = _mm_add_ss(_mm_shuffle_ps(lr_dq, lr_dq, 0xAA),
                                          _mm_add_ss(_mm_shuffle_ps(lr_dq, lr_dq, 0x55), lr_dq));
                __m128 lrW = _mm_sub_ps(lr_dq, _mm_shuffle_ps(lrDot, lrDot, 0));
                __m128 newLocalRot = _mm_shuffle_ps(lrVec, _mm_unpackhi_ps(lrVec, lrW), 0xC4);

                Struct_140bbdc20_wSlot* wSlot = (Struct_140bbdc20_wSlot*)hkaPose_accessBoneLocalSpace(&pose, self->boneChainIndices.items[i]);
                *(__m128*)&wSlot->rotation = newLocalRot;

                __m128 crw2 = _mm_shuffle_ps(curRot, curRot, 0xFF);
                __m128 nlw = _mm_shuffle_ps(newLocalRot, newLocalRot, 0xFF);
                __m128 nl_cr = _mm_mul_ps(newLocalRot, curRot);
                __m128 nlCross = _mm_sub_ps(
                    _mm_mul_ps(_mm_shuffle_ps(newLocalRot, newLocalRot, 0xD2), _mm_shuffle_ps(curRot, curRot, 0xC9)),
                    _mm_mul_ps(_mm_shuffle_ps(newLocalRot, newLocalRot, 0xC9), _mm_shuffle_ps(curRot, curRot, 0xD2)));
                __m128 nlVec = _mm_add_ps(
                    _mm_add_ps(nlCross, _mm_mul_ps(newLocalRot, _mm_shuffle_ps(crw2, crw2, 0))),
                    _mm_mul_ps(curRot, _mm_shuffle_ps(nlw, nlw, 0)));
                __m128 nlDot = _mm_add_ss(_mm_shuffle_ps(nl_cr, nl_cr, 0xAA),
                                          _mm_add_ss(_mm_shuffle_ps(nl_cr, nl_cr, 0x55), nl_cr));
                __m128 nlW = _mm_sub_ps(nl_cr, _mm_shuffle_ps(nlDot, nlDot, 0));
                curRot = _mm_shuffle_ps(nlVec, _mm_unpackhi_ps(nlVec, nlW), 0xC4);
            }

            void** syncedPose = (void**)hkaPose_getSyncedPoseLocalSpace(&pose);
            Struct_140bbdc20_dstHdr* dstHdr = (Struct_140bbdc20_dstHdr*)*output;
            hkString_memCpy((char*)dstHdr + (int16_t)dstHdr->poseDataOffset, (char*)*syncedPose, (char*)(uintptr_t)(maxBones * 0x30));

            Struct_140bbdc20_dstHdr2* dstHdr2 = (Struct_140bbdc20_dstHdr2*)*output;
            int32_t nb2 = (dstHdr2->sectionCount > 2) ? (int32_t)(int16_t)dstHdr2->boneCount : 0;
            int32_t nBits = nb2 + 1;
            uint32_t* maskPtr = (uint32_t*)((char*)dstHdr2 + (int16_t)dstHdr2->poseDataOffset + (int64_t)nb2 * 0x30);
            int32_t nWords = (nBits + 0x1F) >> 5;
            BitField bf;
            bf.words = maskPtr;
            bf.numWords = nWords;
            bf.capWords = (uint32_t)nWords | 0x80000000u;
            bf.numBits = nBits;
            if (nWords > 0) {
                __stosd((unsigned long*)maskPtr, 0xFFFFFFFFu, nWords);
            }
            hkArray_void_dtor_bea20((char*)&bf);
        }
    }

    hkaPose_dtor((char*)&pose);
    hkMemoryRouter* tlsFree = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t freeSize = (allocSize + 0xF) & ~0xF;
    if (allocSize > tlsFree->stack.slabSize || buf + freeSize != (char*)tlsFree->stack.cur || (char*)tlsFree->stack.firstNonLifoEnd == buf) {
        hkLifoAllocator_slowBlockFree((Arena*)tlsFree, buf, freeSize);
    } else {
        tlsFree->stack.cur = buf;
    }
}
