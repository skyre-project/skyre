// name: hkbBlenderGeneratorUtils::accumulatePoseAdditive  // src: GUESS (confidence: medium) (puts an additive pose onto the result for each bone of the mask, blended by weight)
// sub_140b23f30 (SkyrimSE.exe 1.7.104.0) -- Havok additive/partial pose blend: for every bone selected by the source
// bitfield, dst[i] = lerp(dst[i], src[i] * dst[i], w) on hkQsTransform (t, q, s; 0x30 bytes), the rotation blended
// along the shortest arc and renormalised, and the bone's bit set in the destination bitfield. A source bitfield
// whose bit [numBones] is set means "all bones": then *fullFlag |= 1. Per-bone weights apply to the first
// min(numBones, numWeights) bones. Reconstructed from the retail asm; the SIMD keeps retail's operand pairing and
// evaluation order. Retail inlines the quaternion product in the fast loops and calls sub_140aa2410 in the others;
// both are kept as in retail.
//   bitfield: +0x00 u32* words, +0x08 int numWords, +0x10 int numBits
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140b23f30_src_el: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140b23f30_src_el {
    unsigned char transform[0x30];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140b23f30_a0_el: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140b23f30_a0_el {
    unsigned char transform[0x30];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140b23f30_srcBits: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b23f30_srcBits {
    void* words;                        // 00  src: GUESS (medium)
    int numWords;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    int numBits;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140b23f30_srcBits) == 0x18, "Struct_140b23f30_srcBits layout");
}

extern "C" void hkQuaternion_setMul_a2410(__m128* out, __m128* a, __m128* b);  // 140aa2410: out = a * b (quaternion)

extern "C" char DAT_1419ba520[];  // {-0.5 x4}
extern "C" char DAT_14183dd50[];  // {1 x4}
extern "C" char DAT_1419ba680[];  // {1 x4}
extern "C" char DAT_1419ba4b0[];  // {0 x4}
extern "C" char DAT_141b5be60[];  // 3.0f
extern "C" char DAT_141b5be14[];  // 0.5f

namespace {

#define LD(p) _mm_load_ps((const float*)(p))
#define ST(p, v) _mm_store_ps((float*)(p), (v))
#define KV(d) _mm_loadu_ps((const float*)(d))
#define KF(d) (*(const float*)(d))
#define SH(a, i) _mm_shuffle_ps((a), (a), (i))

// hkVector4::setRotatedDir(q, v)
__forceinline __m128 rotDir(__m128 q, __m128 v) {
    __m128 w = SH(q, 0xff);
    __m128 p = _mm_mul_ps(v, q);
    __m128 d = _mm_add_ss(SH(p, 0x55), p);
    d = SH(_mm_add_ss(SH(p, 0xaa), d), 0x00);
    __m128 cr = _mm_sub_ps(_mm_mul_ps(SH(v, 0xd2), SH(q, 0xc9)), _mm_mul_ps(SH(v, 0xc9), SH(q, 0xd2)));
    cr = _mm_mul_ps(cr, w);
    __m128 r = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), KV(kVec4_Neg0p5)), v);
    r = _mm_add_ps(r, _mm_mul_ps(d, q));
    cr = _mm_add_ps(cr, r);
    return _mm_add_ps(cr, cr);
}

// a * b (quaternion), the inlined form of sub_140aa2410
__forceinline __m128 qmul(__m128 a, __m128 b) {
    __m128 v = _mm_sub_ps(_mm_mul_ps(SH(b, 0xd2), SH(a, 0xc9)), _mm_mul_ps(SH(b, 0xc9), SH(a, 0xd2)));
    v = _mm_add_ps(v, _mm_mul_ps(b, SH(a, 0xff)));
    v = _mm_add_ps(v, _mm_mul_ps(a, SH(b, 0xff)));
    __m128 m = _mm_mul_ps(b, a);
    __m128 ds = _mm_add_ss(SH(m, 0x55), m);
    ds = SH(_mm_add_ss(SH(m, 0xaa), ds), 0x00);
    m = _mm_sub_ps(m, ds);
    return _mm_shuffle_ps(v, _mm_unpackhi_ps(v, m), 0xc4);
}

// shortest-arc lerp of dq toward Q by w4 (broadcast), then hkQuaternion::normalize (rsqrt + one Newton step)
__forceinline __m128 slerpNorm(__m128 dq, __m128 Q, __m128 w4) {
    __m128 p = _mm_mul_ps(dq, Q);
    __m128 s1 = _mm_add_ps(SH(p, 0x4e), p);
    __m128 d4 = _mm_add_ps(SH(s1, 0xb1), s1);
    __m128 om = SH(_mm_sub_ps(KV(kVec4_1_copy3), w4), 0x00);
    __m128 wv;
    if (_mm_cvtss_f32(d4) >= 0.0f)
        wv = w4;
    else
        wv = SH(_mm_sub_ps(KV(kVec4_Zero), w4), 0x00);
    Q = _mm_mul_ps(Q, wv);
    __m128 r = _mm_add_ps(_mm_mul_ps(dq, om), Q);
    __m128 sq = _mm_mul_ps(r, r);
    __m128 t1 = _mm_add_ps(SH(sq, 0x4e), sq);
    __m128 len = SH(_mm_add_ps(SH(t1, 0xb1), t1), 0x00);
    __m128 rs = _mm_rsqrt_ss(len);
    __m128 z = _mm_cmpeq_ss(len, _mm_setzero_ps());
    __m128 l2 = _mm_mul_ss(_mm_mul_ss(len, rs), rs);
    __m128 nr = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(KF(kFloat_0p5_copy3)), rs), _mm_sub_ss(_mm_set_ss(KF(kFloat_3_copy2)), l2));
    __m128 k = SH(_mm_andnot_ps(z, nr), 0x00);
    return _mm_mul_ps(k, r);
}

// inline form (fast path loops and full-byte weighted loop)
__forceinline void blendInline(char* d, char* s, float w) {
    const __m128 sq = LD(s + 0x10);
    const __m128 T = _mm_add_ps(rotDir(sq, LD(d)), LD(s));
    const __m128 Q = qmul(sq, LD(d + 0x10));
    const __m128 S = _mm_mul_ps(LD(s + 0x20), LD(d + 0x20));
    const __m128 w4 = _mm_set1_ps(w);
    const __m128 one = KV(kVec4_1_copy2);
    ST(d + 0x20, _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, w4), LD(d + 0x20)), _mm_mul_ps(w4, S)));
    ST(d, _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, w4), LD(d)), _mm_mul_ps(w4, T)));
    const __m128 dq = LD(d + 0x10);
    ST(d + 0x10, slerpNorm(dq, Q, w4));
}

// out-of-line quaternion product form
__forceinline void blendCall(char* d, char* s, float w) {
    __m128 T = _mm_add_ps(rotDir(LD(s + 0x10), LD(d)), LD(s));
    __m128 Q;
    hkQuaternion_setMul_a2410(&Q, (__m128*)(s + 0x10), (__m128*)(d + 0x10));
    const __m128 S = _mm_mul_ps(LD(s + 0x20), LD(d + 0x20));
    const __m128 w4 = _mm_set1_ps(w);
    const __m128 one = KV(kVec4_1_copy2);
    const __m128 dq = LD(d + 0x10);
    ST(d + 0x20, _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, w4), LD(d + 0x20)), _mm_mul_ps(w4, S)));
    ST(d, _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, w4), LD(d)), _mm_mul_ps(w4, T)));
    ST(d + 0x10, slerpNorm(dq, Q, w4));
}

__forceinline void setBit(char* bits, int i) {
    (*(unsigned**)bits)[(long long)i >> 5] |= 1u << (i & 31);
}
__forceinline bool testBit(char* bits, int i) {
    return (((*(unsigned**)bits)[(long long)i >> 5] >> (i & 31)) & 1) != 0;
}

}  // namespace

extern "C" void sub_140b23f30(char* dst, void* unused, char* dstBits, Struct_140b23f30_srcBits* srcBits, unsigned char* fullFlag,
                              int numBones, char* src, float weight, float* boneWeights, int numWeights) {
    (void)unused;
    const long long nW = (numBones < numWeights) ? numBones : numWeights;

    if (testBit((char*)srcBits, numBones)) {
        long long i = 0;
        if (nW > 0) {
            do {
                blendInline((char*)&((Struct_140b23f30_a0_el*)dst)[i], (char*)&((Struct_140b23f30_src_el*)src)[i], weight * boneWeights[i]);
                ++i;
            } while (i < nW);
        }
        long long j = (nW > 0) ? (int)nW : 0;
        for (; j < (long long)numBones; ++j) blendInline((char*)&((Struct_140b23f30_a0_el*)dst)[j], (char*)ARRAY_ELEMENT(Struct_140b23f30_src_el, src, j), weight);
        *fullFlag |= 1;
        return;
    }

    const long long numWords = srcBits->numWords;
    int bone = 0;  // ebx
    int base = 0;  // ecx: first bit of the current byte
    for (long long w = 0; w < numWords; ++w) {
        const unsigned word = ((unsigned int*)srcBits->words)[w];
        unsigned mask = 0xFF;
        for (long long k = 4; k != 0; --k, mask <<= 8) {
            const unsigned bits = mask & word;
            if (base >= srcBits->numBits) continue;
            const int byteEnd = base + 8;
            const long long end = byteEnd;
            if (bits == mask) {
                long long i = bone;
                if (i < nW) {
                    while (i < end) {
                        blendInline((char*)&((Struct_140b23f30_a0_el*)dst)[i], (char*)&((Struct_140b23f30_src_el*)src)[i], weight * boneWeights[i]);
                        ++i;
                        setBit(dstBits, bone);
                        ++bone;
                        if (!(i < nW)) break;
                    }
                }
                if (bone < numBones) {
                    long long j = bone;
                    while (j < end) {
                        blendCall((char*)&((Struct_140b23f30_a0_el*)dst)[j], (char*)&((Struct_140b23f30_src_el*)src)[j], weight);
                        ++j;
                        setBit(dstBits, bone);
                        ++bone;
                        if (!(bone < numBones)) break;
                    }
                }
            } else if (bits == 0) {
                bone += 8;
            } else {
                long long i = bone;
                if (i < nW) {
                    while (i < end) {
                        if (testBit((char*)srcBits, bone)) {
                            blendCall((char*)&((Struct_140b23f30_a0_el*)dst)[i], (char*)&((Struct_140b23f30_src_el*)src)[i], weight * boneWeights[i]);
                            setBit(dstBits, bone);
                        }
                        ++bone;
                        ++i;
                        if (!(i < nW)) break;
                    }
                }
                if (bone < numBones) {
                    long long j = bone;
                    while (j < end) {
                        if (testBit((char*)srcBits, bone)) {
                            blendCall((char*)&((Struct_140b23f30_a0_el*)dst)[j], (char*)&((Struct_140b23f30_src_el*)src)[j], weight);
                            setBit(dstBits, bone);
                        }
                        ++bone;
                        ++j;
                        if (!(bone < numBones)) break;
                    }
                }
            }
            base = byteEnd;
        }
    }
}
