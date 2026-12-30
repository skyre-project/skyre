// name: hkpSphereShape::castRayBundleImpl  // src: COMMONLIB (vtable slot 0xa: hkVector4Comparison CastRayBundleImpl(const hkpShapeRayBundleCastInput& a_input, hkpShapeRayBundleCastOutput& a_output, const hkVector4Comparison& a_mask); timer string "TtrcSphereBundle")
// Casts four rays (transposed from/to points at input +0x00 / +0x30) against the sphere of radius +0x20 at once.
// Solves the quadratic around the closest point of each ray for stability, keeps the rays whose hit fraction is
// >= 0 and below the fraction already in the output (+0x10 of each 0x50-byte output), and for those writes the
// normal ((hit point) / radius), the fraction and shape key 0xffffffff at the current key level (+0x40).
// The comparison mask is returned through the hidden result pointer (rdx).
#include "types/hkpSphereShape.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <emmintrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b3aab0_out_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b3aab0_out_h {
    unsigned char _pad_0[0x20];
    unsigned char shapeKeys[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_prof_log_cur_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_prof_log_cur_2 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_140b3aab0_out_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b3aab0_out_3 {
    unsigned char _pad_0[0x60];
    float secondHitFraction;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4C];
    float thirdHitFraction;  // B0  src: GUESS (medium)
    unsigned char _pad_B4[0x4C];
    float unk100;  // 100
};
static_assert(sizeof(Struct_140b3aab0_out_3) == 0x104, "Struct_140b3aab0_out_3 layout");
}

namespace {
// Struct_140b3aab0_out_2: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140b3aab0_out_2 {
    unsigned char _pad_0[0x10];
    unsigned int frac;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x2C];
    int shapeKeyIndex;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0xC];
};
static_assert(sizeof(Struct_140b3aab0_out_2) == 0x50, "Struct_140b3aab0_out_2 layout");
}

namespace {
// Struct_140b3aab0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3aab0_out {
    unsigned char _pad_0[0x10];
    unsigned int hitFraction;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x2C];
    int shapeKeyIndex;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140b3aab0_out) == 0x48, "Struct_140b3aab0_out layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" __m128 DAT_1419ba680;  // 1.0 x4
extern "C" __m128 DAT_1419e7230;  // 100.0 x4
extern "C" __m128 DAT_141864da0;  // sign mask x4
extern "C" __m128 DAT_1419ba4a0;  // 3.0 x4
extern "C" __m128 DAT_1419ba490;  // 0.5 x4
extern "C" uint32_t DAT_1419bee50[];  // 1, 2, 4, 8

namespace {
__forceinline void prof_log(const char* tag) {
    uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t cur = tls[1];
    if (cur < tls[3]) {
        *(const char**)cur = tag;
        uint64_t tsc = __rdtsc();
        *(uint32_t*)&((Struct_prof_log_cur_2*)cur)->unk08 = (uint32_t)tsc;
        tls[1] = cur + 0x10;
    }
}
}  // namespace

extern "C" void* sub_140b3aab0(hkpSphereShape* self, void* result, void* input, Struct_140b3aab0_out* output, void* mask) {
    prof_log("TtrcSphereBundle");

    __m128* in = (__m128*)input;  // from: in[0..2], to: in[3..5]
    __m128* res = (__m128*)result;
    Struct_140b3aab0_out_2* out = (Struct_140b3aab0_out_2*)output;
    struct {
        __m128 t;  // rsp+0x20
        __m128 v[4];  // rsp+0x30
    } loc;

    const __m128 zero = _mm_setzero_ps();
    __m128 dx = _mm_sub_ps(in[3], in[0]);
    __m128 dy = _mm_sub_ps(in[4], in[1]);
    __m128 dz = _mm_sub_ps(in[5], in[2]);
    *res = *(__m128*)mask;
    __m128 radius = _mm_load_ss((float*)&self->radius);
    radius = _mm_shuffle_ps(radius, radius, 0);

    __m128 A = _mm_add_ps(_mm_add_ps(_mm_mul_ps(dy, dy), _mm_mul_ps(dx, dx)), _mm_mul_ps(dz, dz));
    __m128 B = _mm_add_ps(_mm_add_ps(_mm_mul_ps(dy, in[1]), _mm_mul_ps(dx, in[0])), _mm_mul_ps(dz, in[2]));
    __m128 one = kVec4_1_copy3;
    __m128 r2 = _mm_mul_ps(radius, radius);

    __m128 BB = _mm_mul_ps(B, B);
    __m128 M = _mm_cmplt_ps(_mm_mul_ps(_mm_mul_ps(A, r2), kVec4_100), BB);
    __m128 negB_far = _mm_xor_ps(_mm_and_ps(M, B), kMask_AllS);
    __m128 B_near = _mm_andnot_ps(M, B);
    __m128 BB_near = _mm_andnot_ps(M, BB);

    __m128 invA = _mm_rcp_ps(A);
    invA = _mm_sub_ps(_mm_add_ps(invA, invA), _mm_mul_ps(_mm_mul_ps(A, invA), invA));

    __m128 t0 = _mm_mul_ps(invA, negB_far);
    __m128 omt0 = _mm_sub_ps(one, t0);
    __m128 len2 = zero;
    for (int i = 0; i < 3; ++i) {
        __m128 p = _mm_add_ps(_mm_mul_ps(in[3 + i], t0), _mm_mul_ps(in[i], omt0));
        loc.v[i] = p;
        len2 = _mm_add_ps(len2, _mm_mul_ps(p, p));
    }

    __m128 C = _mm_sub_ps(len2, r2);
    __m128 negB = _mm_sub_ps(negB_far, B_near);
    __m128 disc = _mm_add_ps(_mm_mul_ps(_mm_xor_ps(A, kMask_AllS), C), BB_near);
    __m128 rs = _mm_rsqrt_ps(disc);
    __m128 pos = _mm_cmplt_ps(zero, disc);
    __m128 nr = _mm_mul_ps(_mm_sub_ps(kVec4_3, _mm_mul_ps(_mm_mul_ps(disc, rs), rs)),
                           _mm_mul_ps(rs, hkQuadRealHalf));
    __m128 root = _mm_or_ps(_mm_and_ps(_mm_mul_ps(nr, disc), pos), _mm_andnot_ps(pos, zero));

    __m128 f0 = _mm_load_ss((float*)&out->frac);
    __m128 f2 = _mm_load_ss((float*)&((Struct_140b3aab0_out_3*)out)->thirdHitFraction);
    __m128 f1 = _mm_load_ss((float*)&((Struct_140b3aab0_out_3*)out)->secondHitFraction);
    __m128 f3 = _mm_load_ss((float*)&((Struct_140b3aab0_out_3*)out)->unk100);
    __m128 fractions = _mm_unpacklo_ps(_mm_unpacklo_ps(f0, f2), _mm_unpacklo_ps(f1, f3));
    __m128 active = _mm_and_ps(*res, pos);

    __m128 t = _mm_mul_ps(_mm_sub_ps(negB, root), invA);
    loc.t = t;
    __m128 invR = _mm_rcp_ps(radius);
    __m128 omt = _mm_sub_ps(one, t);
    __m128 hit = _mm_and_ps(_mm_and_ps(_mm_cmplt_ps(t, fractions), active), _mm_cmple_ps(zero, t));
    *res = hit;
    invR = _mm_sub_ps(_mm_add_ps(invR, invR), _mm_mul_ps(_mm_mul_ps(radius, invR), invR));

    for (int i = 0; i < 3; ++i)
        loc.v[i] = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(in[3 + i], t), _mm_mul_ps(omt, in[i])), invR);

    // transpose the three rows into four normals
    __m128 r0 = loc.v[0];
    __m128 r2v = loc.v[2];
    unsigned bits = (unsigned)_mm_movemask_ps(hit);
    __m128 lo01 = _mm_shuffle_ps(r0, loc.v[1], 0x44);
    __m128 hi01 = _mm_shuffle_ps(r0, loc.v[1], 0xee);
    __m128 lo2 = _mm_shuffle_ps(r2v, zero, 0x44);
    __m128 hi2 = _mm_shuffle_ps(r2v, zero, 0xee);
    loc.v[0] = _mm_shuffle_ps(lo01, lo2, 0x88);
    loc.v[2] = _mm_shuffle_ps(hi01, hi2, 0x88);
    loc.v[1] = _mm_shuffle_ps(lo01, lo2, 0xdd);
    loc.v[3] = _mm_shuffle_ps(hi01, hi2, 0xdd);

    for (int k = 0; k < 4; ++k, ++out) {
        if (hkVector4Comparison_s_components[k] & bits) {
            uint32_t frac = ((uint32_t*)&loc.t)[k];
            *(__m128*)out = loc.v[k];
            *(uint32_t*)&out->frac = frac;
            ((uint32_t*)((Struct_140b3aab0_out_h*)out)->shapeKeys)[(long long)out->shapeKeyIndex] = 0xffffffff;
        }
    }

    prof_log("Et");
    return result;
}
