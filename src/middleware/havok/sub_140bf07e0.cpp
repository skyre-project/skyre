// name: hkaRagdollInstance_UpdateConstraintTargetsFromPose  // src: GUESS (confidence: low) (called by sub_140ac6fb0 with (ragdoll-like object, model-space pose): for each bone's constraint data, type 2 gets a target angle from the pose rotation, type 7 gets a target frame)
// For bone i (count = (+0x40)->+0x30): constraint = (+0x20)[(+0x30)[i] - 1], data = constraint->+0x18,
// type = data->vfunc +0x58. Type 2 (flag byte +0xc2 set): q = conj-style product of the pose rotation with the
// quaternions of the frames at data+0x30 / data+0x70, its twist angle about DAT_14181aba0 goes to data+0xcc.
// Type 7 (when *sub_140b65860(data, tmp) is set): the pose rotation as a matrix goes to sub_140b657a0.
#include "types/Struct_140ac6fb0.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bf07e0_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf07e0_unk40 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf07e0_unk40) == 0x34, "Struct_140bf07e0_unk40 layout");
}

namespace {
struct Struct_140bf07e0_data;
}
namespace {
// Struct_140bf07e0_constraint: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf07e0_constraint {
    unsigned char _pad_0[0x18];
    Struct_140bf07e0_data* constraintData;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf07e0_constraint) == 0x20, "Struct_140bf07e0_constraint layout");
}

namespace {
// Struct_140bf07e0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf07e0_data {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    unsigned char rotationA[0x40];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationB[0x52];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isMotorEnabled;                // C2  src: GUESS (medium)
    unsigned char _pad_C3[0x9];
    float angle;  // CC  src: GUESS (low)
};
static_assert(sizeof(Struct_140bf07e0_data) == 0xD0, "Struct_140bf07e0_data layout");
}

extern "C" char DAT_14181aba0[];  // unit axis

extern "C" void hkQuaternion_set(void* quatOut, void* rotation);  // 140aa4730
extern "C" void hkRotation_set(void* rotationOut, void* quat);  // 140aa3f40
extern "C" void hkQuaternion_ComputeRelativeRotationAngle(__m128* srcQuat, __m128* stepQuat, __m128* outQuat, float* outAngle);  // 140aa4d50
extern "C" char* sub_140b65860(void* data, void* tmp);
extern "C" void hkpRagdollConstraintData_setTargetRelativeOrientationOfBodies(void* data, void* rotation);  // 140b657a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bf07e0(Struct_140ac6fb0* self, __m128* pose) {
    long long n = ((Struct_140bf07e0_unk40*)self->unk40)->boneCount;
    __m128* rot = pose + 1;
    for (long long i = 0; i < n; ++i, rot += 3) {
        int idx = ((int*)self->unk30)[i] - 1;
        if (idx < 0)
            continue;
        Struct_140bf07e0_constraint* constraint = (Struct_140bf07e0_constraint*)((char**)self->unk20)[idx];
        if (!constraint)
            continue;
        Struct_140bf07e0_data* data = constraint->constraintData;
        int type = ((int (*)(char*))((void**)data->unk00)[11])((char*)data);
        if (type == 2) {
            if (data->isMotorEnabled == 0)
                continue;
            __m128 qA;  // rsp+0x20
            __m128 qB;  // rsp+0x30
            __m128 axis;  // rsp+0x40
            __m128 q;  // rsp+0x50
            __m128 rest;  // rsp+0x60
            float angle;  // rsp+0xe0
            hkQuaternion_set(&qA, &data->rotationA);
            hkQuaternion_set(&qB, &data->rotationB);

            __m128 a = *rot;
            __m128 b = qA;
            __m128 v = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xC9), _mm_shuffle_ps(b, b, 0xD2)),
                                  _mm_mul_ps(_mm_shuffle_ps(a, a, 0xD2), _mm_shuffle_ps(b, b, 0xC9)));
            __m128 aw = _mm_shuffle_ps(a, a, 0xFF);
            __m128 bw = _mm_shuffle_ps(b, b, 0xFF);
            __m128 awb = _mm_mul_ps(_mm_shuffle_ps(aw, aw, 0), b);
            __m128 prod = _mm_mul_ps(b, a);
            __m128 bwa = _mm_mul_ps(_mm_shuffle_ps(bw, bw, 0), a);
            v = _mm_add_ps(v, awb);
            __m128 s = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod);
            v = _mm_add_ps(v, bwa);
            s = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), s);
            s = _mm_shuffle_ps(s, s, 0);
            __m128 w = _mm_sub_ps(prod, s);
            __m128 q1 = _mm_shuffle_ps(v, _mm_unpackhi_ps(v, w), 0xC4);

            __m128 c = qB;
            __m128 q1w = _mm_shuffle_ps(q1, q1, 0xFF);
            __m128 cw = _mm_shuffle_ps(c, c, 0xFF);
            __m128 rotVec = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(c, c, 0xD2), _mm_shuffle_ps(q1, q1, 0xC9)),
                                   _mm_mul_ps(_mm_shuffle_ps(c, c, 0xC9), _mm_shuffle_ps(q1, q1, 0xD2)));
            __m128 q1wc = _mm_mul_ps(_mm_shuffle_ps(q1w, q1w, 0), c);
            __m128 prod2 = _mm_mul_ps(c, q1);
            __m128 cwq1 = _mm_mul_ps(_mm_shuffle_ps(cw, cw, 0), q1);
            __m128 h = _mm_add_ps(_mm_shuffle_ps(prod2, prod2, 0x4E), prod2);
            rotVec = _mm_add_ps(rotVec, cwq1);
            __m128 d = _mm_shuffle_ps(h, h, 0xB1);
            rotVec = _mm_sub_ps(rotVec, q1wc);
            d = _mm_add_ps(d, h);
            d = _mm_shuffle_ps(d, d, 0);
            __m128 q2 = _mm_shuffle_ps(rotVec, _mm_unpackhi_ps(rotVec, d), 0xC4);

            axis = *(const __m128*)kVec4_1_0_0_0;
            q = q2;
            hkQuaternion_ComputeRelativeRotationAngle(&q, &axis, &rest, &angle);
            data->angle = angle;
        } else if (type == 7) {
            char tmp[8];  // rsp+0xd0 (home slot)
            if (*sub_140b65860(data, tmp) != 0) {
                __m128 m[3];  // rsp+0x70
                hkRotation_set(m, rot);
                hkpRagdollConstraintData_setTargetRelativeOrientationOfBodies(data, m);
            }
        }
    }
}
