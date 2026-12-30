// name: hkaPose::accessBoneModelSpace  // src: HAVOK_SDK (declared in hkaPose.h; returns a bone's model transform for writing and marks its children (propagating or not) and the flags)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkaPose-style lazy local->model update: marks bone a2 (and, when a3 != 0, its descendants) dirty/synced.
// a1: [0]=skeleton (+0x18 int16 parent indices, +0x30 bone count), [1]=output transforms (0x30 stride),
//     [3]=local transforms, [5]=per-bone flag words (1=dirty, 2=needs resolve, 4=synced).
#include "types/Struct_140aa0a10.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a9fc60_unk00: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a9fc60_unk00 {
    unsigned char _pad_0[0x18];
    long long parentIndices;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140aa0a10_unk28_el: the fields this code uses; src: SHAPE (11 accesses, class not known)
struct Struct_140aa0a10_unk28_el {
    unsigned int unk00;  // 00
};
}

namespace {
// Struct_hkpCdBody_motion_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_hkpCdBody_motion_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140a9fc60_skel: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a9fc60_skel {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a9fc60_skel) == 0x34, "Struct_140a9fc60_skel layout");
}

namespace {
// Struct_140a9fc60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a9fc60_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    unsigned char _pad_10[0x8];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned char unk38;                // 38
    unsigned char unk39;                // 39
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_140a9fc60_a1) == 0x40, "Struct_140a9fc60_a1 layout");
}

extern "C" __m128* hkaPose_calculateBoneModelSpace(Struct_140aa0a10* pose, int bone);  // 140aa0650
extern "C" __m128 DAT_1418ea790;  // sign-flip mask (xyz)
extern "C" __m128 DAT_1419ba680;  // w lane fill for the scale row
extern "C" __m128 DAT_1419ba520;  // constant row (-0.5 style bias)
extern "C" __m128 DAT_141864da0;  // sign mask for the translation term
extern "C" __m128 DAT_1418ea7a0;  // abs mask for the scale row

namespace {
__forceinline __m128 hsum3(__m128 v) {
    __m128 t = _mm_add_ss(_mm_shuffle_ps(v, v, 0x55), v);
    __m128 u = _mm_shuffle_ps(v, v, 0xAA);
    return _mm_add_ss(u, t);
}

// out = inverse(parent) * local, quaternion-translation-scale form.
__forceinline void mulInv(const __m128* P, const __m128* L, __m128* out) {
    __m128 v17 = P[1];
    __m128 v19 = _mm_xor_ps(kMask_SSS0, v17);
    __m128 v20 = _mm_mul_ps(P[0], v17);
    __m128 v21 = _mm_shuffle_ps(v17, v17, 0xFF);
    __m128 v22 = _mm_shuffle_ps(v19, v19, 0xFF);
    __m128 v24 = _mm_shuffle_ps(v19, v19, 0xC9);
    __m128 v25 = hsum3(v20);
    __m128 v26 = _mm_shuffle_ps(P[2], _mm_unpackhi_ps(P[2], kVec4_1_copy3), 0xC4);
    __m128 v27 = _mm_rcp_ps(v26);
    __m128 v28 = _mm_mul_ps(
        _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(P[0], P[0], 0xC9), _mm_shuffle_ps(v17, v17, 0xD2)),
                   _mm_mul_ps(_mm_shuffle_ps(P[0], P[0], 0xD2), _mm_shuffle_ps(v17, v17, 0xC9))),
        v21);
    __m128 v29 = L[0];
    __m128 v30 = _mm_sub_ps(_mm_add_ps(v27, v27), _mm_mul_ps(_mm_mul_ps(v27, v26), v27));
    __m128 v31 = _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(v21, v21), kVec4_Neg0p5), P[0]),
                            _mm_mul_ps(_mm_shuffle_ps(v25, v25, 0), v17));
    __m128 v32 = _mm_mul_ps(v19, v29);
    __m128 v33 = _mm_add_ps(v28, v31);
    __m128 v34 = _mm_shuffle_ps(v19, v19, 0xD2);
    __m128 v36 = hsum3(v32);
    __m128 v37 = _mm_add_ps(
        _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v29, v29, 0xD2), v24),
                              _mm_mul_ps(_mm_shuffle_ps(v29, v29, 0xC9), v34)),
                   v22),
        _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(v22, v22), kVec4_Neg0p5), v29),
                   _mm_mul_ps(_mm_shuffle_ps(v36, v36, 0), v19)));
    out[0] = _mm_add_ps(_mm_add_ps(v37, v37), _mm_xor_ps(_mm_add_ps(v33, v33), kMask_AllS));
    __m128 v38 = L[1];
    __m128 v39 = _mm_shuffle_ps(v38, v38, 0xFF);
    __m128 v40 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v38, v38, 0xD2), v24),
                            _mm_mul_ps(_mm_shuffle_ps(v38, v38, 0xC9), v34));
    __m128 v41 = _mm_mul_ps(v38, v19);
    __m128 v42 = _mm_add_ps(_mm_add_ps(v40, _mm_mul_ps(L[1], _mm_shuffle_ps(v22, v22, 0))),
                            _mm_mul_ps(v19, _mm_shuffle_ps(v39, v39, 0)));
    __m128 v43 = hsum3(v41);
    out[1] = _mm_shuffle_ps(v42, _mm_unpackhi_ps(v42, _mm_sub_ps(v41, _mm_shuffle_ps(v43, v43, 0))), 0xC4);
    out[2] = _mm_mul_ps(L[2], _mm_and_ps(v30, kMask_FFF0));
}
}

extern "C" __m128* sub_140a9fc60(Struct_140aa0a10* self, int boneIdx, int propagateOrNot) {
    Struct_140a9fc60_skel* skel = (Struct_140a9fc60_skel*)self->skeleton;
    long long savedBoneIdx = boneIdx;
    if (!propagateOrNot) {
        long long unk30 = skel->boneCount;
        int innerIndex = boneIdx + 1;
        for (long long i = boneIdx + 1; i < unk30; ++i) {
            if (((short*)(((Struct_140a9fc60_unk00*)self->skeleton)->parentIndices))[i] == boneIdx) {
                if (*(unsigned char*)&((Struct_140aa0a10_unk28_el*)self->boneFlags)[i].unk00 & 2)
                    hkaPose_calculateBoneModelSpace(self, innerIndex);
                *(unsigned*)&((Struct_140aa0a10_unk28_el*)self->boneFlags)[i].unk00 = 1;
                self->unk39 = 0;
            }
            ++innerIndex;
        }
    } else {
        long long unk30 = skel->boneCount;
        *(unsigned*)&((Struct_140aa0a10_unk28_el*)self->boneFlags)[savedBoneIdx].unk00 |= 4u;
        long long position = boneIdx + 1;
        long long chainIndex = position;
        if (position < unk30) {
            long long boneOffset = 0x30 * (boneIdx + 1);
            do {
                short par = ((short*)(((Struct_140a9fc60_unk00*)self->skeleton)->parentIndices))[chainIndex];
                if (par != -1) {
                    char* flags = (char*)self->boneFlags;
                    if (*(unsigned char*)&((Struct_140aa0a10_unk28_el*)flags)[par].unk00 & 4) {
                        if (*(unsigned char*)&((Struct_140aa0a10_unk28_el*)flags)[chainIndex].unk00 & 1) {
                            long long base = (long long)self->modelSpacePose;
                            __m128* P;
                            if (*(unsigned char*)&((Struct_140aa0a10_unk28_el*)flags)[par].unk00 & 2)
                                P = hkaPose_calculateBoneModelSpace(self, par);
                            else
                                P = (__m128*)&((Struct_hkpCdBody_motion_el*)base)[par];
                            mulInv(P, (const __m128*)(boneOffset + base), (__m128*)(boneOffset + (long long)self->unk08));
                            *(unsigned*)&((Struct_140aa0a10_unk28_el*)self->boneFlags)[chainIndex].unk00 &= ~1u;
                        }
                        *(unsigned*)&((Struct_140aa0a10_unk28_el*)self->boneFlags)[chainIndex].unk00 |= 4u;
                        self->unk38 = 0;
                    }
                }
                ++chainIndex;
                boneOffset += 0x30;
            } while (chainIndex < unk30);
        }
        for (; position < unk30; ++position) {
            unsigned* p = (unsigned*)&((Struct_140aa0a10_unk28_el*)self->boneFlags)[position];
            if (*p & 4)
                *p = (*p & 0xFFFFFFF9u) | 2u;
        }
    }
    if (*(unsigned char*)&((Struct_140aa0a10_unk28_el*)self->boneFlags)[savedBoneIdx].unk00 & 2)
        hkaPose_calculateBoneModelSpace(self, boneIdx);
    *(unsigned*)&((Struct_140aa0a10_unk28_el*)self->boneFlags)[savedBoneIdx].unk00 = 1;
    self->unk39 = 0;
    return (__m128*)&((Struct_hkpCdBody_motion_el*)self->modelSpacePose)[savedBoneIdx];
}
