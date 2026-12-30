// name: hkbFootIkDriver::alignWorldFromModelUpWithGroundNormal  // src: HAVOK_SDK (declared in hkbFootIkDriver.h; turns the character's up direction toward the ground normal by a gain)
// sub_140ad4a90: aligns bone/node rotation quaternion toward a target direction scaled by a blend weight.
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad4a90_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad4a90_a2 {
    unsigned char _pad_0[0x50];
    char* setup;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140ad4a90_x50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad4a90_x50 {
    unsigned char _pad_0[0x40];
    char* characterData;  // 40  src: GUESS (low)
};
}

namespace {
// Struct_140ad4a90_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad4a90_node {
    unsigned char _pad_0[0x14];
    short worldFromModelOffset;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140ad4a90_node) == 0x16, "Struct_140ad4a90_node layout");
}

namespace {
// Struct_140ad4a90_node2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad4a90_node2 {
    unsigned char _pad_0[0x14];
    short worldFromModelOffset;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140ad4a90_node2) == 0x16, "Struct_140ad4a90_node2 layout");
}

namespace {
// Struct_140ad4a90_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad4a90_a5 {
    unsigned char _pad_0[0x20];
    float alignGain;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad4a90_a5) == 0x24, "Struct_140ad4a90_a5 layout");
}

extern "C" __m128 DAT_1417ed6c0;
extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_1417f4250;
extern "C" __m128 DAT_141864da0;
extern "C" __m128 DAT_1419ba520;
extern "C" __m128 DAT_1419ba670;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be44;
extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5be64;

extern "C" void hkbFootIkDriver_computeGroundNormal(void* character, void* owner, void* hipPosition, void* refNormal, __m128* normalOut);  // 140ad4da0
extern "C" unsigned hkQuaternionf_setShortestRotation(__m128* result, __m128* from, __m128* to);  // 1403fa250
extern "C" void hkQuaternion_setAxisAngle(float* out, const __m128* axis, float angle);  // 140aa46d0
extern "C" void hkQuaternion_setMul_a2410(__m128* out, __m128* lhs, __m128* rhs);  // 140aa2410

namespace {

__forceinline float clamped_acos(float x) {
    __m128 vx = _mm_set_ss(x);
    float abs_x = _mm_cvtss_f32(_mm_and_ps(vx, kMask_AllA));
    if (abs_x < kFloat_1_copy10) {
        return acosf(x);
    }
    return (x <= 0.0f) ? kFloat_3p141593 : 0.0f;
}

}  // namespace

extern "C" void sub_140ad4a90(__m128* character /* src: GUESS (medium) */, void** owner /* src: GUESS (low) */, long long rayHint /* src: GUESS (low) */, char** nodeRef /* src: GUESS (low) */, Struct_140ad4a90_a5* gains /* src: GUESS (low) */) {
    if (gains->alignGain <= 0.0f) {
        return;
    }

    __m128 targetDir = kVec4_Zero_copy2;
    Struct_140ad4a90_node* node = (Struct_140ad4a90_node*)*nodeRef;
    __m128* nodeTransform = (__m128*)((char*)node + (int16_t)node->worldFromModelOffset);
    hkbFootIkDriver_computeGroundNormal(character, owner, nodeTransform, (void*)rayHint, &targetDir);

    __m128 q = nodeTransform[1];
    // up axis of the character setup: *(character + 0x40) is a pointer (retail +0x98 rcx = [+0x50], rax = [rcx+0x40], [rax+0x30])
    __m128 v = ((__m128*)((Struct_140ad4a90_x50*)(((Struct_140ad4a90_a2*)(*(char**)owner))->setup))->characterData)[3];

    __m128 q_yzx = _mm_shuffle_ps(q, q, 0xC9);
    __m128 q_zxy = _mm_shuffle_ps(q, q, 0xD2);
    __m128 q_w = _mm_shuffle_ps(q, q, 0xFF);

    __m128 prod = _mm_mul_ps(q, v);
    __m128 dot = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod);
    dot = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), dot);
    dot = _mm_shuffle_ps(dot, dot, 0x00);

    __m128 v_zxy = _mm_shuffle_ps(v, v, 0xD2);
    __m128 v_yzx = _mm_shuffle_ps(v, v, 0xC9);
    __m128 cross = _mm_sub_ps(_mm_mul_ps(q_yzx, v_zxy), _mm_mul_ps(q_zxy, v_yzx));
    cross = _mm_mul_ps(cross, q_w);

    __m128 w2 = _mm_add_ps(_mm_mul_ps(q_w, q_w), kVec4_Neg0p5);
    __m128 part = _mm_add_ps(_mm_mul_ps(w2, v), _mm_mul_ps(dot, q));
    __m128 rotV = _mm_add_ps(cross, part);
    rotV = _mm_add_ps(rotV, rotV);

    __m128 sq = _mm_mul_ps(rotV, rotV);
    __m128 lenSq = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    lenSq = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), lenSq);
    lenSq = _mm_shuffle_ps(lenSq, lenSq, 0x00);

    __m128 zero = _mm_setzero_ps();
    __m128 three = _mm_load_ss(&kFloat_3_copy2);
    __m128 half = _mm_load_ss(&kFloat_0p5_copy3);

    __m128 rsqrt = _mm_rsqrt_ss(lenSq);
    __m128 isZero = _mm_cmpeq_ss(lenSq, zero);
    __m128 nr = _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lenSq, rsqrt), rsqrt));
    __m128 invLen = _mm_mul_ss(_mm_mul_ss(half, rsqrt), nr);
    invLen = _mm_andnot_ps(isZero, invLen);
    invLen = _mm_shuffle_ps(invLen, invLen, 0x00);

    __m128 curDir = _mm_mul_ps(rotV, invLen);
    __m128 diff = _mm_sub_ps(targetDir, curDir);
    __m128 absDiff = _mm_and_ps(diff, kMask_AllA_copy2);
    __m128 cmp = _mm_cmple_ps(absDiff, kVec4_0p001);
    if ((_mm_movemask_ps(cmp) & 7) == 7) {
        return;
    }

    __m128 deltaQ;
    hkQuaternionf_setShortestRotation(&deltaQ, &curDir, &targetDir);

    __m128 wVec = _mm_load_ss(&deltaQ.m128_f32[3]);
    float absW = _mm_cvtss_f32(_mm_and_ps(wVec, kMask_AllA));

    float angle1 = clamped_acos(absW) * kFloat_2_copy2;
    if (angle1 <= 0.0f) {
        return;
    }

    __m128 qSq = _mm_mul_ps(deltaQ, deltaQ);
    __m128 qLenSq = _mm_add_ss(_mm_shuffle_ps(qSq, qSq, 0x55), qSq);
    qLenSq = _mm_add_ss(_mm_shuffle_ps(qSq, qSq, 0xAA), qLenSq);
    qLenSq = _mm_shuffle_ps(qLenSq, qLenSq, 0x00);

    __m128 qRsqrt = _mm_rsqrt_ss(qLenSq);
    __m128 qIsZero = _mm_cmpeq_ss(qLenSq, zero);
    __m128 qNr = _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(qLenSq, qRsqrt), qRsqrt));
    __m128 qInvLen = _mm_mul_ss(_mm_mul_ss(half, qRsqrt), qNr);
    qInvLen = _mm_andnot_ps(qIsZero, qInvLen);
    qInvLen = _mm_shuffle_ps(qInvLen, qInvLen, 0x00);

    __m128 axis = _mm_mul_ps(qInvLen, deltaQ);
    if ((_mm_movemask_ps(_mm_cmplt_ps(deltaQ, _mm_setzero_ps())) & 8) != 0) {
        axis = _mm_xor_ps(axis, kMask_AllS);
    }
    targetDir = axis;

    float angle2 = clamped_acos(absW) * kFloat_2_copy2;
    float finalAngle = angle2 * gains->alignGain;
    hkQuaternion_setAxisAngle((float*)(character + 3), &targetDir, finalAngle);

    Struct_140ad4a90_node2* node2 = (Struct_140ad4a90_node2*)*nodeRef;
    __m128* dstQ = (__m128*)((char*)node2 + (int16_t)node2->worldFromModelOffset + 0x10);
    hkQuaternion_setMul_a2410(dstQ, character + 3, dstQ);
}
