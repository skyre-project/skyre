// name: hkaPose::syncLocalSpace  // src: FO4_PDB (hkaPose::syncLocalSpace, grow rv6 G1)
// sub_140a9f1e0 -- hkaPose-style local-to-parent pass (once per pose, flag at +0x39): for every dirty bone (bit 0
// of the flag word) compose its stored 0x30-byte transform {translation, rotation, scale} with its parent's
// transform (parent index from the skeleton's table; scale inverted by rcp + one Newton step) into the output
// array, then clear the dirty bit.
#include "types/Struct_140a9f1e0.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a9f1e0_unk00_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a9f1e0_unk00_b {
    unsigned char _pad_0[0x18];
    char* parentIndices;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140a9f1e0_unk00: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a9f1e0_unk00 {
    unsigned char _pad_0[0x18];
    char* parentIndices;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    int boneCount;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140a9f1e0_unk28_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a9f1e0_unk28_el {
    signed char boneFlags;                  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x3];          // 01
};
}

namespace {
// Struct_140a9f1e0_dst: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140a9f1e0_dst {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140a9f1e0_src: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140a9f1e0_src {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: GUESS (medium)
};
}

namespace {
// Struct_hkpCdBody_motion_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkpCdBody_motion_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140a9f1e0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a9f1e0_p {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a9f1e0_p) == 0x28, "Struct_140a9f1e0_p layout");
}

extern "C" char* hkaPose_calculateBoneModelSpace(void* pose, int idx);  // 140aa0650
extern "C" __m128 DAT_1418ea790;
extern "C" __m128 DAT_1419ba680;
extern "C" __m128 DAT_1419ba520;
extern "C" __m128 DAT_141864da0;
extern "C" __m128 DAT_1418ea7a0;

extern "C" void sub_140a9f1e0(Struct_140a9f1e0* pose /* src: GUESS (low) */) {
    if (pose->unk39) return;
    long long i = 0;
    long long n = ((Struct_140a9f1e0_unk00*)pose->skeleton)->boneCount;
    if (n > 0) {
        long long off = 0;
        do {
            char* flags = (char*)pose->boneFlags;
            if (*(char*)&((Struct_140a9f1e0_unk28_el*)flags)[i].boneFlags & 1) {
                char* src = (char*)pose->unk18;
                short parent = ((short*)(((Struct_140a9f1e0_unk00_b*)pose->skeleton)->parentIndices))[i];
                if (parent == (short)0xFFFF) {
                    char* dst = (char*)pose->localPose;
                    *(__m128*)(off + dst) = *(__m128*)(off + src);
                    *(__m128*)&((Struct_140a9f1e0_dst*)((char*)dst + off))->rotation[0] = *(__m128*)&((Struct_140a9f1e0_src*)((char*)src + off))->rotation[0];
                    *(__m128*)&((Struct_140a9f1e0_dst*)((char*)dst + off))->scale[0] = *(__m128*)&((Struct_140a9f1e0_src*)((char*)src + off))->scale[0];
                } else {
                    Struct_140a9f1e0_p* p;
                    if (*(char*)&((Struct_140a9f1e0_unk28_el*)flags)[parent].boneFlags & 2)
                        p = (Struct_140a9f1e0_p*)hkaPose_calculateBoneModelSpace(pose, parent);
                    else
                        p = (Struct_140a9f1e0_p*)&((Struct_hkpCdBody_motion_el*)src)[parent];
                    __m128 pr = *(__m128*)p->rotation;
                    char* dst = (char*)pose->localPose;
                    __m128 pt = *(__m128*)p;
                    __m128 m = _mm_mul_ps(pt, pr);
                    __m128 nr = _mm_xor_ps(pr, kMask_SSS0);
                    __m128 prw = _mm_shuffle_ps(pr, pr, 0xFF);
                    float d0 = _mm_cvtss_f32(_mm_shuffle_ps(m, m, 0x55)) + _mm_cvtss_f32(m);
                    __m128 c15 = _mm_shuffle_ps(nr, nr, 0xD2);
                    __m128 z = _mm_shuffle_ps(m, m, 0xAA);
                    __m128 nrw = _mm_shuffle_ps(nr, nr, 0xFF);
                    z = _mm_move_ss(z, _mm_set_ss(_mm_cvtss_f32(z) + d0));
                    __m128 ps = *(__m128*)p->scale;
                    __m128 sc = _mm_shuffle_ps(ps, _mm_unpackhi_ps(ps, kVec4_1_copy3), 0xC4);
                    __m128 rc = _mm_rcp_ps(sc);
                    __m128 cr = _mm_mul_ps(
                        _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(pt, pt, 0xC9), _mm_shuffle_ps(pr, pr, 0xD2)),
                                   _mm_mul_ps(_mm_shuffle_ps(pt, pt, 0xD2), _mm_shuffle_ps(pr, pr, 0xC9))),
                        prw);
                    __m128 t = *(__m128*)(off + src);
                    __m128 inv = _mm_sub_ps(_mm_add_ps(rc, rc), _mm_mul_ps(_mm_mul_ps(rc, sc), rc));
                    __m128 a = _mm_add_ps(
                        _mm_mul_ps(_mm_add_ps(_mm_mul_ps(prw, prw), kVec4_Neg0p5), pt),
                        _mm_mul_ps(_mm_shuffle_ps(z, z, 0), pr));
                    __m128 tn = _mm_mul_ps(nr, t);
                    __m128 b = _mm_add_ps(cr, a);
                    __m128 nr9 = _mm_shuffle_ps(nr, nr, 0xC9);
                    float d1 = _mm_cvtss_f32(_mm_shuffle_ps(tn, tn, 0x55)) + _mm_cvtss_f32(tn);
                    __m128 tz = _mm_shuffle_ps(tn, tn, 0xAA);
                    tz = _mm_move_ss(tz, _mm_set_ss(_mm_cvtss_f32(tz) + d1));
                    __m128 g = _mm_add_ps(
                        _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(t, t, 0xD2), nr9),
                                              _mm_mul_ps(_mm_shuffle_ps(t, t, 0xC9), c15)),
                                   nrw),
                        _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(nrw, nrw), kVec4_Neg0p5), t),
                                   _mm_mul_ps(_mm_shuffle_ps(tz, tz, 0), nr)));
                    *(__m128*)(off + dst) =
                        _mm_add_ps(_mm_add_ps(g, g), _mm_xor_ps(_mm_add_ps(b, b), kMask_AllS));
                    __m128 r = *(__m128*)&((Struct_140a9f1e0_src*)((char*)src + off))->rotation[0];
                    __m128 mr = _mm_mul_ps(nr, r);
                    __m128 rw = _mm_shuffle_ps(r, r, 0xFF);
                    __m128 q = _mm_add_ps(
                        _mm_add_ps(_mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(r, r, 0xD2), nr9),
                                              _mm_mul_ps(_mm_shuffle_ps(r, r, 0xC9), c15)),
                                   _mm_mul_ps(r, _mm_shuffle_ps(nrw, nrw, 0))),
                        _mm_mul_ps(nr, _mm_shuffle_ps(rw, rw, 0)));
                    __m128 w = _mm_shuffle_ps(mr, mr, 0xAA);
                    w = _mm_move_ss(w, _mm_set_ss(_mm_cvtss_f32(w) +
                                                  (_mm_cvtss_f32(_mm_shuffle_ps(mr, mr, 0x55)) + _mm_cvtss_f32(mr))));
                    *(__m128*)&((Struct_140a9f1e0_dst*)((char*)dst + off))->rotation[0] =
                        _mm_shuffle_ps(q, _mm_unpackhi_ps(q, _mm_sub_ps(mr, _mm_shuffle_ps(w, w, 0))), 0xC4);
                    *(__m128*)&((Struct_140a9f1e0_dst*)((char*)dst + off))->scale[0] =
                        _mm_mul_ps(*(__m128*)&((Struct_140a9f1e0_src*)((char*)src + off))->scale[0], _mm_and_ps(inv, kMask_FFF0));
                }
                ((unsigned*)pose->boneFlags)[i] &= ~1u;
            }
            ++i;
            off += 0x30;
        } while (i < n);
    }
    pose->unk39 = 1;
}
