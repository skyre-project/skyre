// name: hkbGeneratorOutput_Blend  // src: GUESS (confidence: medium) (blends two generator outputs by t: root transform, pose, float and event tracks; the blending transition effects use it)
// sub_140aed200 -- hkaAnimation pose blend of two sampled poses (p1, p2) by weight t into the output pose p4:
// reference-frame/root transforms (hkQsTransform lerp + renormalise, two slots), then the bone tracks through
// sub_140aecf00, the float/flag tracks through sub_140aeba90 + sub_140aec530.
#include "types/hkLifoAllocator.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_hkpCdBody_motion_el: the fields this code uses; src: SHAPE (12 accesses, class not known)
struct Struct_hkpCdBody_motion_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x8];           // 20
};
}

namespace {
// Struct_140aed200_p1: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140aed200_p1 {
    unsigned char _pad_0[0x14];
    short worldDataOffset;  // 14  src: GUESS (low)
    unsigned char _pad_16[0xE];
    short motionDataOffset;  // 24  src: GUESS (low)
    unsigned char _pad_26[0x16];
    unsigned char poseFlags;  // 3C  src: GUESS (low)
};
}

namespace {
// Struct_140aed200_p2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140aed200_p2 {
    unsigned char _pad_0[0x14];
    short worldDataOffset;  // 14  src: GUESS (low)
    unsigned char _pad_16[0xE];
    short motionDataOffset;  // 24  src: GUESS (low)
    unsigned char _pad_26[0x16];
    unsigned char poseFlags;  // 3C  src: GUESS (low)
};
}

namespace {
// Struct_140aed200_p4: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140aed200_p4 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned int worldWeight;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    unsigned int motionWeight;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0xC];
    unsigned int poseWeight;                 // 38  src: GUESS (medium)
    unsigned char poseFlags;                // 3C  src: GUESS (low)
};
}

namespace {
// Struct_140aed200_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aed200_a {
    unsigned char _pad_0[0x34];
    short poseDataOffset;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aed200_a) == 0x36, "Struct_140aed200_a layout");
}

namespace {
// Struct_140aed200_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aed200_b {
    unsigned char _pad_0[0x34];
    short poseDataOffset;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aed200_b) == 0x36, "Struct_140aed200_b layout");
}

namespace {
// Struct_140aed200_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aed200_o {
    unsigned char _pad_0[0x34];
    short poseDataOffset;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aed200_o) == 0x36, "Struct_140aed200_o layout");
}

namespace {
// Struct_140aed200_h4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aed200_h4 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    short worldDataOffset;  // 14  src: GUESS (low)
    unsigned char _pad_16[0xE];
    short motionDataOffset;  // 24  src: GUESS (low)
    unsigned char _pad_26[0xC];
    short boneCount;                        // 32  src: GUESS (medium)
    short poseDataOffset;                        // 34  src: GUESS (medium)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140aed200_h4) == 0x38, "Struct_140aed200_h4 layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1419ba680[];  // __m128
extern "C" char DAT_1419ba4b0[];  // __m128 (negation base)
extern "C" char DAT_1419ba510[];  // __m128 identity rotation
extern "C" char DAT_141829440[];  // __m128 unit scale

namespace {
struct BitField {  // hkBitField: {hkUint32* words; size; cap | flags; numBits}
    void* data;
    unsigned size;
    unsigned cap;
    int numBits;
};
}  // namespace

extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* tls, void* p, int size);  // 140aa3430: LIFO free (r8d = rounded size)
extern "C" void hkbGeneratorOutput_BlendTransformTrack(char* aTracks, BitField* aBits, char* bTracks, BitField* bBits, int n, float t,
                                                       char* outTracks, BitField* outBits);
extern "C" int hkbGeneratorOutput_CountMaskedElements(long long* pose);  // 140aedb30
extern "C" void hkbGeneratorOutput_resetTracks(long long* pose);  // 140aeb9c0
extern "C" void hkbGeneratorOutputUtils_blendInTracks(long long* pose, float w, long long* out, unsigned* arr, void* buf);  // 140aeba90
extern "C" void hkbGeneratorOutput_NormalizeByWeights(const float* weights1, const float* weights2, char** trackDataPtr);  // 140aec530

namespace {
__forceinline __m128 ld(const void* p) { return _mm_load_ps((const float*)p); }
__forceinline __m128 bc0(__m128 v) { return _mm_shuffle_ps(v, v, 0); }
__forceinline __m128 hsum(__m128 m) {
    __m128 s = _mm_add_ps(_mm_shuffle_ps(m, m, 0x4e), m);
    return _mm_add_ps(_mm_shuffle_ps(s, s, 0xb1), s);
}

// dst = (1-t)*A + t*B per hkQsTransform {translation, rotation, scale}, rotation sign-matched, renormalised
__forceinline void blendQs(char* dst, char* A, char* B, __m128 w0v, __m128 w1v) {
    const __m128 zero = _mm_setzero_ps();
    _mm_store_ps((float*)dst, zero);
    _mm_store_ps((float*)&((Struct_hkpCdBody_motion_el*)dst)->unk10[0], zero);
    _mm_store_ps((float*)&((Struct_hkpCdBody_motion_el*)dst)->unk20[0], zero);
    _mm_store_ps((float*)dst, _mm_mul_ps(w0v, ld(A)));
    _mm_store_ps((float*)&((Struct_hkpCdBody_motion_el*)dst)->unk20[0], _mm_add_ps(_mm_mul_ps(ld(A + 0x20), w0v), zero));
    __m128 ra = ld(A + 0x10);
    __m128 vec;
    float d = _mm_cvtss_f32(hsum(_mm_mul_ps(ra, ld((char*)&((Struct_hkpCdBody_motion_el*)dst)->unk10[0]))));
    if (!(d >= 0.0f))
        vec = bc0(_mm_sub_ps(ld(kVec4_Zero), w0v));
    else
        vec = w0v;
    _mm_store_ps((float*)&((Struct_hkpCdBody_motion_el*)dst)->unk10[0], _mm_add_ps(_mm_mul_ps(ra, vec), zero));

    _mm_store_ps((float*)dst, _mm_add_ps(_mm_mul_ps(w1v, ld(B)), ld(dst)));
    _mm_store_ps((float*)&((Struct_hkpCdBody_motion_el*)dst)->unk20[0], _mm_add_ps(_mm_mul_ps(ld(B + 0x20), w1v), ld((char*)&((Struct_hkpCdBody_motion_el*)dst)->unk20[0])));
    __m128 rb = ld(B + 0x10);
    d = _mm_cvtss_f32(hsum(_mm_mul_ps(ld((char*)&((Struct_hkpCdBody_motion_el*)dst)->unk10[0]), rb)));
    if (!(d >= 0.0f))
        vec = bc0(_mm_sub_ps(ld(kVec4_Zero), w1v));
    else
        vec = w1v;
    _mm_store_ps((float*)&((Struct_hkpCdBody_motion_el*)dst)->unk10[0], _mm_add_ps(_mm_mul_ps(vec, rb), ld((char*)&((Struct_hkpCdBody_motion_el*)dst)->unk10[0])));

    const float eps = 1.1920929e-07f;
    __m128 k = ld(kVec4_1_copy3);
    float kx = _mm_cvtss_f32(k);
    if (fabsf(kx) >= eps) {
        __m128 q = bc0(_mm_div_ps(k, k));
        _mm_store_ps((float*)dst, _mm_mul_ps(q, ld(dst)));
        _mm_store_ps((float*)&((Struct_hkpCdBody_motion_el*)dst)->unk20[0], _mm_mul_ps(q, ld((char*)&((Struct_hkpCdBody_motion_el*)dst)->unk20[0])));
        __m128 r = ld((char*)&((Struct_hkpCdBody_motion_el*)dst)->unk10[0]);
        float l2 = _mm_cvtss_f32(hsum(_mm_mul_ps(r, r)));
        if (l2 >= eps) {
            __m128 r6 = ld((char*)&((Struct_hkpCdBody_motion_el*)dst)->unk10[0]);
            __m128 l = bc0(hsum(_mm_mul_ps(r6, r6)));
            __m128 rs = _mm_rsqrt_ss(l);
            __m128 mask = _mm_cmpeq_ss(l, zero);
            __m128 t3 = _mm_set_ss(3.0f);
            __m128 t4 = _mm_mul_ss(l, rs);
            __m128 h = _mm_mul_ss(_mm_set_ss(0.5f), rs);
            t4 = _mm_mul_ss(t4, rs);
            t3 = _mm_sub_ss(t3, t4);
            h = _mm_mul_ss(h, t3);
            h = _mm_andnot_ps(mask, h);
            _mm_store_ps((float*)&((Struct_hkpCdBody_motion_el*)dst)->unk10[0], _mm_mul_ps(bc0(h), r6));
        } else {
            _mm_store_ps((float*)&((Struct_hkpCdBody_motion_el*)dst)->unk10[0], ld(kVec4_0_0_0_1_copy2));
        }
        __m128 s = ld((char*)&((Struct_hkpCdBody_motion_el*)dst)->unk20[0]);
        __m128 m = _mm_mul_ps(s, s);
        __m128 a = _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m);
        __m128 b = _mm_add_ss(_mm_shuffle_ps(m, m, 0xaa), a);
        if (!(_mm_cvtss_f32(b) >= eps)) _mm_store_ps((float*)&((Struct_hkpCdBody_motion_el*)dst)->unk20[0], ld(kVec4_1));
    } else {
        _mm_store_ps((float*)dst, zero);
        _mm_store_ps((float*)&((Struct_hkpCdBody_motion_el*)dst)->unk10[0], ld(kVec4_0_0_0_1_copy2));
        _mm_store_ps((float*)&((Struct_hkpCdBody_motion_el*)dst)->unk20[0], ld(kVec4_1));
    }
}

__forceinline char* tlsAlloc(unsigned u, void** tlsOut) {
    char* tls = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* p = (char*)((hkLifoAllocator*)tls)->cur;
    if (((hkLifoAllocator*)tls)->slabSize < (int)u || (unsigned long long)((hkLifoAllocator*)tls)->end < (unsigned long long)((long long)(int)u + (long long)p))
        p = (char*)hkLifoAllocator_allocateFromNewSlab(tls, u);
    else
        *(long long*)&((hkLifoAllocator*)tls)->cur = (long long)(int)u + (long long)p;
    return p;
}

__forceinline void tlsFree(unsigned u, char* p) {
    char* tls = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    if (((hkLifoAllocator*)tls)->slabSize < (int)u || (long long)(int)((u + 15) & 0xfffffff0) + (long long)p != (long long)((hkLifoAllocator*)tls)->cur ||
        (char*)((hkLifoAllocator*)tls)->firstNonLifoEnd == p)
        hkLifoAllocator_slowBlockFree(tls, p, (u + 15) & 0xfffffff0);
    else
        ((hkLifoAllocator*)tls)->cur = p;
}
}  // namespace

extern "C" void sub_140aed200(long long* pose /* src: GUESS (medium) */, long long* bPose /* src: GUESS (medium) */, float t, long long* outPose /* src: GUESS (medium) */) {
    Struct_140aed200_h4* h4 = (Struct_140aed200_h4*)*outPose;
    int n = (h4->trackCount < 3) ? 0 : (int)h4->boneCount;
    float w0 = 1.0f - t;
    __m128 w0v = bc0(_mm_set_ss(w0));
    __m128 w1v = bc0(_mm_set_ss(t));

    blendQs((char*)h4 + h4->worldDataOffset, (char*)*pose + ((Struct_140aed200_p1*)(*pose))->worldDataOffset, (char*)*bPose + ((Struct_140aed200_p2*)(*bPose))->worldDataOffset,
            w0v, w1v);

    h4 = (Struct_140aed200_h4*)*outPose;
    if (1 < h4->trackCount) {
        blendQs((char*)h4 + h4->motionDataOffset, (char*)*pose + ((Struct_140aed200_p1*)(*pose))->motionDataOffset, (char*)*bPose + ((Struct_140aed200_p2*)(*bPose))->motionDataOffset,
                w0v, w1v);
        *(unsigned*)&((Struct_140aed200_p4*)(*outPose))->motionWeight = 0x3f800000;
    }

    if (0 < n) {
        Struct_140aed200_b* b = (Struct_140aed200_b*)*bPose;
        int nb = n + 1;
        Struct_140aed200_o* o = (Struct_140aed200_o*)*outPose;
        Struct_140aed200_a* a = (Struct_140aed200_a*)*pose;
        unsigned words = (unsigned)(n + 0x20) >> 5;
        long long off = (long long)n * 0x30;
        char* outTr = (char*)o + o->poseDataOffset;
        char* aTr = (char*)a + a->poseDataOffset;
        char* bTr = (char*)b + b->poseDataOffset;
        BitField outBits, bBits, aBits;
        outBits.data = outTr + off;
        outBits.size = words;
        outBits.cap = words | 0x80000000;
        outBits.numBits = nb;
        bBits.data = bTr + off;
        bBits.size = words;
        bBits.cap = words | 0x80000000;
        bBits.numBits = nb;
        aBits.data = aTr + off;
        aBits.size = words;
        aBits.cap = words | 0x80000000;
        aBits.numBits = nb;
        hkbGeneratorOutput_BlendTransformTrack(aTr, &aBits, bTr, &bBits, n, t, outTr, &outBits);
        *(unsigned*)&((Struct_140aed200_p4*)(*outPose))->poseWeight = 0x3f800000;
        if ((((Struct_140aed200_p1*)(*pose))->poseFlags & 1) != 0 && (((Struct_140aed200_p2*)(*bPose))->poseFlags & 1) != 0)
            *(unsigned char*)((char*)*outPose + 0x3c) = ((Struct_140aed200_p4*)(*outPose))->poseFlags | 1;
        // the three bit-field buffers carry the static-storage flag (bit 31): nothing to release
    }

    unsigned cnt = ((Struct_140aed200_p4*)(*outPose))->trackCount;
    unsigned u = (cnt * 4 + 0x7f) & 0xffffff80;
    unsigned* arr = (unsigned*)tlsAlloc(u, 0);
    if ((int)(cnt - 1) >= 0) {
        for (unsigned long long i = cnt; i != 0; i--) *arr++ = 0;
        arr -= cnt;
    }
    int n2 = hkbGeneratorOutput_CountMaskedElements(outPose);
    unsigned u2 = ((unsigned)n2 * 4 + 0x7f) & 0xffffff80;
    char* buf = tlsAlloc(u2, 0);
    hkbGeneratorOutput_resetTracks(outPose);
    hkbGeneratorOutputUtils_blendInTracks(pose, w0, outPose, arr, buf);
    hkbGeneratorOutputUtils_blendInTracks(bPose, t, outPose, arr, buf);
    hkbGeneratorOutput_NormalizeByWeights((const float*)arr, (const float*)buf, (char**)outPose);
    *(unsigned*)&((Struct_140aed200_p4*)(*outPose))->worldWeight = 0x3f800000;
    tlsFree(u2, buf);
    tlsFree(u, (char*)arr);
}
