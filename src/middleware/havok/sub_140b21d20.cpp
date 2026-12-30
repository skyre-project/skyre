// name: hkbBlenderGeneratorUtils::generateInternal  // src: LE_MAP (?generateInternal@hkbBlenderGeneratorUtils@@SAXABVhkbBlenderGenerator@@PAPBVhkbGeneratorOutput@@AAV3@ABVhkQsTransform@@PBV4@@Z, matched by unique string "LthkbBlenderGeneratorUtils::generateInternal")
// sub_140b21d20 -- hkbBlenderGeneratorUtils::generateInternal (profiler tags from the retail strings):
// blends the active children's generator outputs into a3.
//   self: +0x48 reference-pose weight threshold, +0x5a flags (bit 6 = keep the partition/sparseness
//         bits), +0x60 child info array (ptr per child: +0x38 bone weights {+0x30 float*, +0x38 count},
//         +0x44 world-from-model weight), +0x68/+0x70 child slot array (2-byte entries, nonzero = active),
//         +0x94 active child count, +0x9d "subtract last child" flag
//   a2: child generator outputs (a2[k] -> output header), a3: output (*a3 = header: +4 track count,
//       +0x14/+0x24 world-from-model / extracted-motion tracks, +0x18/+0x28/+0x38 track weights,
//       +0x32/+0x34 pose bone count and track, +0x3c flags), a4: reference world-from-model transform,
//       a5: reference pose (hkQsTransform array)
// The pose partition bitfield {data, size, capAndFlags, numBits} lives right after the pose bones; with the
// "don't free" capacity flag set its destructor never frees, so it is kept as plain locals here.
// Scratch arrays come from the thread's hkLifoAllocator.
#include "types/hkLifoAllocator.h"
#include "types/hkbBlenderGenerator.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b21d20_childPose_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b21d20_childPose_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_Profile_ret_4: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_Profile_ret_4 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    char* unk18;  // 18
};
}

namespace {
// Struct_Profile_cur_4: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Profile_cur_4 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_Profile2_cur: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Profile2_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;                        // 10
    unsigned char unk18[0x8];           // 18
};
}

namespace {
// Struct_140b21d20_a3: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_140b21d20_a3 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0x2];
    float worldFromModelWeight;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x8];
    short extractedMotionOffset;  // 24  src: GUESS (medium)
    unsigned char _pad_26[0xC];
    short poseBoneCount;                        // 32  src: GUESS (medium)
    short poseOffset;                        // 34  src: GUESS (medium)
};
}

namespace {
// Struct_140b21d20_k: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b21d20_k {
    unsigned char _pad_0[0x3C];
    unsigned char flags;  // 3C  src: GUESS (medium)
};
}

namespace {
// Struct_140b21d20_child: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140b21d20_child {
    unsigned char _pad_0[0x14];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0xE];
    short extractedMotionOffset;  // 24  src: GUESS (medium)
    unsigned char _pad_26[0xE];
    short poseOffset;  // 34  src: GUESS (medium)
};
}

namespace {
// Struct_140b21d20_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b21d20_data_el {
    unsigned char isActive;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x1];
};
static_assert(sizeof(Struct_140b21d20_data_el) == 0x2, "Struct_140b21d20_data_el layout");
}

namespace {
// Struct_140b21d20_pose_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b21d20_pose_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140b21d20_pose_el) == 0x30, "Struct_140b21d20_pose_el layout");
}

namespace {
// Struct_140b21d20_info: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b21d20_info {
    unsigned char _pad_0[0x38];
    char* bwRec;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x4];
    float worldFromModelWeight;  // 44  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b21d20_info) == 0x48, "Struct_140b21d20_info layout");
}

namespace {
// Struct_140b21d20_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b21d20_o {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0xE];
    short extractedMotionOffset;  // 24  src: GUESS (medium)
    unsigned char _pad_26[0xC];
    short poseBoneCount;                        // 32  src: GUESS (medium)
    short poseOffset;                        // 34  src: GUESS (medium)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140b21d20_o) == 0x38, "Struct_140b21d20_o layout");
}

namespace {
// Struct_140b21d20_bw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b21d20_bw {
    unsigned char _pad_0[0x30];
    void* boneWeights;                        // 30  src: GUESS (medium)
    int count;                          // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140b21d20_bw) == 0x40, "Struct_140b21d20_bw layout");
}

namespace {
// Struct_140b21d20_bwRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b21d20_bwRec {
    unsigned char _pad_0[0x30];
    void* boneWeights;                        // 30  src: GUESS (medium)
    int count;                          // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140b21d20_bwRec) == 0x40, "Struct_140b21d20_bwRec layout");
}

extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* lifo, int n);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* lifo, char* ptr, int size);  // 140aa3430
extern "C" void CopyRecordDataPlanes_Thunk(void* src, char** dst);  // 140aeca70
extern "C" long long hkbGeneratorOutput_FillMissingBones(char** output, long long referencePose);  // 140aece40
extern "C" int hkbGeneratorOutput_CountMaskedElements(char** a1);  // 140aedb30
extern "C" long long hkbGeneratorOutput_resetTracks(char** output);  // 140aeb9c0
extern "C" void hkString_memSet(void* dst, int v, unsigned n);  // 140aa5f90
extern "C" float hkbBlenderGeneratorUtils_getGeneratorWeight(hkbBlenderGenerator* self, long long idx);  // 140b236f0
extern "C" void hkbBlenderGeneratorUtils_accumulatePose(__m128* pose, float* sums, void* bits, void* childBits, unsigned char* anyPartial,
                                                        int n, char* childPose, float w, float* boneWeights, int numWeights);
extern "C" void hkbBlenderGeneratorUtils_accumulatePoseAdditive(__m128* pose, float* sums, void* bits, void* childBits, unsigned char* anyPartial,
                                                                int n, char* childPose, float w, float* boneWeights, int numWeights);
extern "C" void hkbBlenderGeneratorUtils_subtractPose(__m128* pose, float* sums, void* bits, void* childBits, unsigned char* anyPartial,
                                                      int n, char* childPose, float w, float* boneWeights, int numWeights);
extern "C" void hkbGeneratorOutputUtils_blendInTracks(char** child, float w, char** out, float* trackW, float* trackW2);  // 140aeba90
extern "C" void hkbGeneratorOutput_ScaleExtraTracks(float w, char** out);  // 140aec370
extern "C" bool hkBitField_isAllSet(void* bits);  // 140aecca0
extern "C" void hkQsTransform_NormalizeByWeights(__m128* pose, const float* sums, unsigned n);  // 140aa8520
extern "C" void hkbGeneratorOutput_NormalizeByWeights(const float* weights1, const float* weights2, char** out);  // 140aec530
extern "C" void sub_140aeca40(float w, char** out);

extern "C" char DAT_14325a8e0[];  // hkMonitorStream TLS slot
extern "C" char DAT_14325a844[];  // hkLifoAllocator TLS slot
extern "C" char DAT_1419c09c0[];  // profiler end tag
extern "C" char DAT_14325a8b0[];  // identity hkQsTransform (translation, rotation, scale)
extern "C" char DAT_14325a8c0[];
extern "C" char DAT_14325a8d0[];

namespace {

struct BitField {  // hkBitField
    unsigned* data;
    int size;
    unsigned capAndFlags;
    int numBits;
};

alignas(16) const float kIdentQ[4] = {0.0f, 0.0f, 0.0f, 1.0f};  // 1419ba510
alignas(16) const float kOne[4] = {1.0f, 1.0f, 1.0f, 1.0f};  // 141829440 / 1419ba680 / 1419ba4c0

__forceinline char* Tls(char* slot) { return (char*)TlsGetValue(*(DWORD*)slot); }

__forceinline void Profile(const char* name) {
    char* s = Tls(hkMonitorStream_m_instance);
    char* cur = ((Struct_Profile_ret_4*)s)->unk08;
    if (cur < ((Struct_Profile_ret_4*)s)->unk18) {
        *(const char**)cur = name;
        *(unsigned*)&((Struct_Profile_cur_4*)cur)->unk08 = __rdtsc();
        ((Struct_Profile_ret_4*)s)->unk08 = (char*)&((Struct_Profile2_cur*)cur)->unk10;
    }
}

__forceinline void Profile2(const char* name, const char* sub) {
    char* s = Tls(hkMonitorStream_m_instance);
    char* cur = ((Struct_Profile_ret_4*)s)->unk08;
    if (cur < ((Struct_Profile_ret_4*)s)->unk18) {
        *(const char**)cur = name;
        *(const char**)&((Struct_Profile2_cur*)cur)->unk10 = sub;
        *(unsigned*)&((Struct_Profile2_cur*)cur)->unk08 = __rdtsc();
        ((Struct_Profile_ret_4*)s)->unk08 = (char*)&((Struct_Profile2_cur*)cur)->unk18[0];
    }
}

__forceinline char* LifoAlloc(int bytes, int* rounded) {
    char* lifo = Tls(hkMemoryRouter_s_memoryRouter);
    int n = (bytes + 0x7f) & 0xffffff80;
    char* cur = (char*)((hkLifoAllocator*)lifo)->cur;
    char* end = cur + n;
    *rounded = n;
    if (n > ((hkLifoAllocator*)lifo)->slabSize || end > (char*)((hkLifoAllocator*)lifo)->end)
        return (char*)hkLifoAllocator_allocateFromNewSlab(lifo, n);
    ((hkLifoAllocator*)lifo)->cur = end;
    return cur;
}

__forceinline void LifoFree(char* p, int n) {
    char* lifo = Tls(hkMemoryRouter_s_memoryRouter);
    int n2 = (n + 0xf) & 0xfffffff0;
    if (n > ((hkLifoAllocator*)lifo)->slabSize || p + n2 != (char*)((hkLifoAllocator*)lifo)->cur || (char*)((hkLifoAllocator*)lifo)->firstNonLifoEnd == p)
        hkLifoAllocator_slowBlockFree(lifo, p, n2);
    else
        ((hkLifoAllocator*)lifo)->cur = p;
}

__forceinline float HSum4(__m128 d) {
    __m128 x1 = _mm_add_ps(_mm_shuffle_ps(d, d, 0x4e), d);
    __m128 x0 = _mm_add_ps(_mm_shuffle_ps(x1, x1, 0xb1), x1);
    return _mm_cvtss_f32(x0);
}

// weight for a quaternion accumulation: +b, or -b when the quaternions point apart
__forceinline __m128 SignedWeight(__m128 qa, __m128 qb, __m128 b) {
    if (HSum4(_mm_mul_ps(qa, qb)) >= 0.0f)
        return b;
    __m128 n = _mm_sub_ps(_mm_setzero_ps(), b);
    return _mm_shuffle_ps(n, n, 0);
}

// dst += src * b (translation, scale; rotation sign-aligned)
__forceinline void AccumXf(__m128* dst, const __m128* src, __m128 b) {
    dst[0] = _mm_add_ps(_mm_mul_ps(src[0], b), dst[0]);
    dst[2] = _mm_add_ps(_mm_mul_ps(src[2], b), dst[2]);
    __m128 q = src[1];
    __m128 t = SignedWeight(q, dst[1], b);
    dst[1] = _mm_add_ps(_mm_mul_ps(q, t), dst[1]);
}

// q * (1/|q|) with retail's rsqrt + one Newton step; zero length gives zero
__forceinline __m128 NormQ(__m128 q) {
    __m128 d = _mm_mul_ps(q, q);
    __m128 x1 = _mm_add_ps(_mm_shuffle_ps(d, d, 0x4e), d);
    __m128 x4 = _mm_add_ps(_mm_shuffle_ps(x1, x1, 0xb1), x1);
    x4 = _mm_shuffle_ps(x4, x4, 0);
    __m128 r = _mm_rsqrt_ss(x4);
    __m128 eq = _mm_cmpeq_ss(x4, _mm_setzero_ps());
    __m128 h = _mm_mul_ss(_mm_set_ss(0.5f), r);
    __m128 t = _mm_mul_ss(_mm_mul_ss(x4, r), r);
    h = _mm_mul_ss(h, _mm_sub_ss(_mm_set_ss(3.0f), t));
    __m128 m = _mm_andnot_ps(eq, h);
    return _mm_mul_ps(_mm_shuffle_ps(m, m, 0), q);
}

__forceinline bool BitSet(const unsigned* bits, int i) { return ((bits[i >> 5] >> (i & 0x1f)) & 1) != 0; }

}  // namespace

extern "C" void sub_140b21d20(hkbBlenderGenerator* self, char*** childPoses /* src: GUESS (medium) */, void** output /* src: GUESS (medium) */, __m128* refRoot /* src: GUESS (medium) */, __m128* refBones /* src: GUESS (medium) */) {
    long long numChildren = self->numActiveChildren;
    int idxBytes;
    int* activeIdx = (int*)LifoAlloc(4 * (int)numChildren, &idxBytes);
    {
        int* w = activeIdx;
        for (int i = 0; i < self->children.size; ++i) {
            if (((Struct_140b21d20_data_el*)self->childrenInternalStates.data)[(long long)i].isActive)
                *w++ = i;
        }
    }
    float thr = self->referencePoseWeightThreshold;
    unsigned char keepBits = (unsigned char)((unsigned)(short)self->flags >> 6) & 1;

    if (numChildren == 1 && thr == 0.0f) {
        // single child at full weight: copy it through
        if ((char**)output != *childPoses)
            CopyRecordDataPlanes_Thunk(*childPoses, (char**)output);
        Struct_140b21d20_info* info = (Struct_140b21d20_info*)((char**)self->children.data)[(long long)activeIdx[0]];
        if (info->worldFromModelWeight == 0.0f) {
            __m128* r = (__m128*)((char*)*output + ((Struct_140b21d20_a3*)(*output))->worldFromModelOffset);
            r[0] = refRoot[0];
            r[1] = refRoot[1];
            r[2] = refRoot[2];
            Struct_140b21d20_o* o = (Struct_140b21d20_o*)*output;
            if (o->trackCount > 1) {
                __m128* m = (__m128*)((char*)o + o->extractedMotionOffset);
                m[0] = _mm_setzero_ps();
                m[1] = _mm_load_ps(kIdentQ);
                m[2] = _mm_load_ps(kOne);
            }
        }
        Struct_140b21d20_o* o = (Struct_140b21d20_o*)*output;
        if (o->trackCount > 2) {
            long long n = o->poseBoneCount;
            if ((int)n > 0) {
                unsigned* bits = (unsigned*)((char*)o + o->poseOffset + 0x30 * n);
                float* tw = 0;
                long long cnt = 0;
                Struct_140b21d20_bw* bw = (Struct_140b21d20_bw*)info->bwRec;
                if (bw) {
                    tw = (float*)bw->boneWeights;
                    cnt = bw->count;
                }
                bool all = true;
                unsigned mask = 1;
                for (long long i = 0; i < n; ++i) {
                    float w = i < cnt ? tw[i] : 1.0f;
                    bool b = all && BitSet(bits, i);
                    if (w == 0.0f) {
                        bits[(int)i >> 5] &= ~mask;
                        b = false;
                    }
                    all = b;
                    mask = _rotl(mask, 1);
                }
                unsigned bit = 1u << ((int)n & 0x1f);
                unsigned* word = bits + ((int)n >> 5);
                *word = (*word & ~bit) | (bit & ~((unsigned)all - 1));
                if (keepBits)
                    hkbGeneratorOutput_FillMissingBones((char**)output, 0);
            }
        }
        LifoFree((char*)activeIdx, idxBytes);
        return;
    }

    Profile2("LthkbBlenderGeneratorUtils::generateInternal", "Stinit");
    ((Struct_140b21d20_a3*)(*output))->worldFromModelWeight = 1.0f;
    if (((Struct_140b21d20_a3*)(*output))->trackCount > 1)
        *(float*)((char*)*output + 0x28) = 1.0f;
    int n = 0;
    if (((Struct_140b21d20_a3*)(*output))->trackCount > 2) {
        n = ((Struct_140b21d20_a3*)(*output))->poseBoneCount;
        if (n > 0)
            *(float*)((char*)*output + 0x38) = 1.0f;
    }
    float sumW = 0.0f;  // xmm15
    float sumRootW = 0.0f;  // xmm13

    int sumsBytes;
    float* sums = (float*)LifoAlloc(4 * n, &sumsBytes);
    for (int i = 0; i < n; ++i)
        sums[i] = 0.0f;
    int numTracks = ((Struct_140b21d20_a3*)(*output))->trackCount;
    int twBytes;
    float* trackW = (float*)LifoAlloc(4 * numTracks, &twBytes);
    for (int i = 0; i < numTracks; ++i)
        trackW[i] = 0.0f;
    int numTW2 = hkbGeneratorOutput_CountMaskedElements((char**)output);
    int tw2Bytes;
    float* trackW2 = (float*)LifoAlloc(4 * numTW2, &tw2Bytes);

    Profile("StzeroTracks");
    hkbGeneratorOutput_resetTracks((char**)output);
    Profile("Stclear pose");

    int passes = ((unsigned char)self->doSubtractiveBlend != 0) + 1;
    int modeBytes;
    int* mode = (int*)LifoAlloc(4 * self->numActiveChildren, &modeBytes);
    unsigned char allAdd;  // every child is additive
    if (n > 0) {
        allAdd = (int)numChildren > 0;
        for (long long k = 0; k < numChildren; ++k) {
            mode[k] = ((Struct_140b21d20_k*)(*childPoses[k]))->flags & 1;
            allAdd &= ((Struct_140b21d20_k*)(*childPoses[k]))->flags & 1;
        }
        if (self->doSubtractiveBlend)
            mode[(int)numChildren - 1] = 2;
    } else {
        hkString_memSet(mode, 0, 4 * (int)numChildren);
        allAdd = 0;
    }

    {
        Struct_140b21d20_o* o = (Struct_140b21d20_o*)*output;
        __m128* r = (__m128*)((char*)o + o->worldFromModelOffset);
        r[0] = _mm_setzero_ps();
        if (allAdd) {
            r[1] = _mm_load_ps(kIdentQ);
            r[2] = _mm_load_ps(kOne);
            o = (Struct_140b21d20_o*)*output;
            if (o->trackCount > 1) {
                __m128* m = (__m128*)((char*)o + o->extractedMotionOffset);
                m[0] = _mm_setzero_ps();
                m[1] = _mm_load_ps(kIdentQ);
                m[2] = _mm_load_ps(kOne);
            }
            for (long long i = 0; i < n; ++i) {
                o = (Struct_140b21d20_o*)*output;
                __m128* b = (__m128*)((char*)o + o->poseOffset + 0x30 * i);
                b[0] = _mm_setzero_ps();
                b[1] = _mm_load_ps(kIdentQ);
                b[2] = _mm_load_ps(kOne);
            }
        } else {
            r[1] = _mm_setzero_ps();
            r[2] = _mm_setzero_ps();
            o = (Struct_140b21d20_o*)*output;
            if (o->trackCount > 1) {
                __m128* m = (__m128*)((char*)o + o->extractedMotionOffset);
                m[0] = _mm_setzero_ps();
                m[1] = _mm_setzero_ps();
                m[2] = _mm_setzero_ps();
            }
            for (long long i = 0; i < n; ++i) {
                o = (Struct_140b21d20_o*)*output;
                __m128* b = (__m128*)((char*)o + o->poseOffset + 0x30 * i);
                b[0] = _mm_setzero_ps();
                b[1] = _mm_setzero_ps();
                b[2] = _mm_setzero_ps();
            }
        }
    }

    Profile("Stblend loop");
    __m128* pose = n > 0 ? (__m128*)((char*)*output + ((Struct_140b21d20_a3*)(*output))->poseOffset) : 0;
    BitField bits;
    bits.numBits = n + 1;
    bits.size = (n + 1 + 0x1f) >> 5;
    bits.capAndFlags = (unsigned)bits.size | 0x80000000u;
    bits.data = (unsigned*)((Struct_140b21d20_pose_el*)pose)[(long long)n].unk00;
    if (n > 0) {
        for (int i = 0; i < bits.size; ++i)
            bits.data[i] = 0;
    }

    unsigned char anyPartial = 0;  // set by the bone blenders when a child's partition is partial
    for (int pass = 0; pass <= passes; ++pass) {
        for (long long k = 0; k < numChildren; ++k) {
            void** child = (void**)childPoses[k];
            if (pass != mode[k])
                continue;
            char* childPose = 0;
            if (n > 0)
                childPose = (char*)*child + ((Struct_140b21d20_child*)(*child))->poseOffset;
            long long idx = activeIdx[k];
            BitField cb;
            cb.numBits = n + 1;
            cb.data = (unsigned*)&((Struct_140b21d20_childPose_el*)childPose)[(long long)n];
            cb.size = (n + 1 + 0x1f) >> 5;
            cb.capAndFlags = (unsigned)cb.size | 0x80000000u;
            Struct_140b21d20_info* info = (Struct_140b21d20_info*)((char**)self->children.data)[idx];
            float w = hkbBlenderGeneratorUtils_getGeneratorWeight(self, idx);
            int cnt = 0;
            float* bw = 0;
            Struct_140b21d20_bwRec* bwRec = (Struct_140b21d20_bwRec*)info->bwRec;
            if (bwRec) {
                cnt = bwRec->count;
                bw = (float*)bwRec->boneWeights;
            }
            if (pass == 0) {
                if (w > 1.1920929e-07f) {
                    Profile("Ttblend bones");
                    sumW = sumW + w;
                    if (n > 0)
                        hkbBlenderGeneratorUtils_accumulatePose(pose, sums, &bits, &cb, &anyPartial, n, childPose, w, bw, cnt);
                    float rw = w * info->worldFromModelWeight;
                    __m128 b = _mm_shuffle_ps(_mm_set_ss(rw), _mm_set_ss(rw), 0);
                    AccumXf((__m128*)((char*)*output + ((Struct_140b21d20_a3*)(*output))->worldFromModelOffset), (__m128*)((char*)*child + ((Struct_140b21d20_child*)(*child))->worldFromModelOffset), b);
                    if (((Struct_140b21d20_a3*)(*output))->trackCount > 1)
                        AccumXf((__m128*)((char*)*output + ((Struct_140b21d20_a3*)(*output))->extractedMotionOffset),
                                (__m128*)((char*)*child + ((Struct_140b21d20_child*)(*child))->extractedMotionOffset), b);
                    sumRootW = sumRootW + rw;
                    Profile(str_Et);
                }
                Profile("Ttblend tracks");
                hkbGeneratorOutputUtils_blendInTracks((char**)child, w, (char**)output, trackW, trackW2);
                Profile(str_Et);
            } else if (pass == 1) {
                if (w > 1.1920929e-07f) {
                    Profile("Ttadd bones");
                    if (n > 0)
                        hkbBlenderGeneratorUtils_accumulatePoseAdditive(pose, sums, &bits, &cb, &anyPartial, n, childPose, w, bw, cnt);
                    Profile(str_Et);
                    Profile("Ttadd tracks");
                    hkbGeneratorOutputUtils_blendInTracks((char**)child, w, (char**)output, trackW, trackW2);
                    Profile(str_Et);
                }
            } else if (pass == 2) {
                Profile("Ttsubtract bones");
                if (n)
                    hkbBlenderGeneratorUtils_subtractPose(pose, sums, &bits, &cb, &anyPartial, n, childPose, w, bw, cnt);
                Struct_140b21d20_o* o = (Struct_140b21d20_o*)*output;
                __m128* r = (__m128*)((char*)o + o->worldFromModelOffset);
                r[0] = _mm_setzero_ps();
                r[1] = _mm_load_ps(kIdentQ);
                r[2] = _mm_load_ps(kOne);
                o = (Struct_140b21d20_o*)*output;
                __m128* m = (__m128*)((char*)o + o->extractedMotionOffset);
                m[0] = _mm_setzero_ps();
                m[1] = _mm_load_ps(kIdentQ);
                m[2] = _mm_load_ps(kOne);
                Profile(str_Et);
                Profile("Ttsubtract tracks");
                hkbGeneratorOutputUtils_blendInTracks((char**)child, -1.0f, (char**)output, trackW, trackW2);
                hkbGeneratorOutput_ScaleExtraTracks(w, (char**)output);
                Profile(str_Et);
            }
        }

        if (allAdd ? pass != 1 : pass != 0)
            continue;

        Profile("TtCompute Sparseness");
        bool dense;
        if ((anyPartial || keepBits || !numChildren || hkBitField_isAllSet(&bits)) && n > 0) {
            dense = true;
            for (int i = 0; i < bits.size; ++i)
                bits.data[i] = 0xffffffffu;
        } else {
            dense = false;
        }
        Profile(str_Et);
        if (allAdd)
            continue;

        Profile("Ttadd reference pose");
        for (long long i = 0; i < n; ++i) {
            __m128* dst = pose + 3 * i;
            __m128* ref = refBones + 3 * i;
            if (BitSet(bits.data, i)) {
                float s = sums[i];
                if (!(s > thr)) {
                    float w2;
                    if (thr == 0.0f && s == 0.0f)
                        w2 = 1.0f;
                    else
                        w2 = thr - s;
                    __m128 b = _mm_shuffle_ps(_mm_set_ss(w2), _mm_set_ss(w2), 0);
                    AccumXf(dst, ref, b);
                    sums[i] = w2 + sums[i];
                }
            } else {
                dst[0] = ref[0];
                dst[1] = ref[1];
                dst[2] = ref[2];
            }
        }
        if (!(sumRootW > thr)) {
            float w3;
            if (thr == 0.0f && sumRootW == 0.0f)
                w3 = 1.0f;
            else
                w3 = thr - sumRootW;
            __m128 b = _mm_shuffle_ps(_mm_set_ss(w3), _mm_set_ss(w3), 0);
            AccumXf((__m128*)((char*)*output + ((Struct_140b21d20_a3*)(*output))->worldFromModelOffset), refRoot, b);
            Struct_140b21d20_o* o = (Struct_140b21d20_o*)*output;
            if (o->trackCount > 1) {
                __m128* m = (__m128*)((char*)o + o->extractedMotionOffset);
                __m128 i1 = _mm_load_ps((const float*)hkQsTransformIdentity_rotation);
                m[0] = _mm_add_ps(_mm_mul_ps(b, _mm_load_ps((const float*)hkQsTransformIdentity)), m[0]);
                m[2] = _mm_add_ps(_mm_mul_ps(b, _mm_load_ps((const float*)hkQsTransformIdentity_scale)), m[2]);
                __m128 t = SignedWeight(m[1], i1, b);
                m[1] = _mm_add_ps(_mm_mul_ps(t, i1), m[1]);
            }
            sumRootW = sumRootW + w3;
        }
        Profile(str_Et);

        Profile("Ttnormalize");
        {
            __m128 sw = _mm_shuffle_ps(_mm_set_ss(sumRootW), _mm_set_ss(sumRootW), 0);
            __m128 inv = _mm_div_ps(_mm_load_ps(kOne), sw);
            inv = _mm_shuffle_ps(inv, inv, 0);
            __m128* r = (__m128*)((char*)*output + ((Struct_140b21d20_a3*)(*output))->worldFromModelOffset);
            r[0] = _mm_mul_ps(r[0], inv);
            r[2] = _mm_mul_ps(r[2], inv);
            r[1] = NormQ(r[1]);
            Struct_140b21d20_o* o = (Struct_140b21d20_o*)*output;
            if (o->trackCount > 1) {
                __m128* m = (__m128*)((char*)o + o->extractedMotionOffset);
                __m128 inv2 = _mm_div_ps(_mm_load_ps(kOne), sw);
                inv2 = _mm_shuffle_ps(inv2, inv2, 0);
                m[0] = _mm_mul_ps(m[0], inv2);
                m[2] = _mm_mul_ps(m[2], inv2);
                m[1] = NormQ(m[1]);
            }
        }
        if (n > 0) {
            if (dense) {
                hkQsTransform_NormalizeByWeights((__m128*)((char*)*output + ((Struct_140b21d20_a3*)(*output))->poseOffset), sums, n);
            } else {
                for (long long i = 0; i < n; ++i) {
                    if (BitSet(bits.data, i)) {
                        __m128* b = pose + 3 * i;
                        __m128 inv = _mm_div_ps(_mm_load_ps(kOne), _mm_set1_ps(sums[i]));
                        inv = _mm_shuffle_ps(inv, inv, 0);
                        b[0] = _mm_mul_ps(b[0], inv);
                        b[2] = _mm_mul_ps(inv, b[2]);
                        b[1] = NormQ(b[1]);
                    }
                }
            }
        }
        hkbGeneratorOutput_NormalizeByWeights(trackW, trackW2, (char**)output);
        sub_140aeca40(sumW, (char**)output);
        Profile(str_Et);
    }

    if (keepBits) {
        if (!allAdd)
            goto check_subtract;
        if (n > 0)
            hkbGeneratorOutput_FillMissingBones((char**)output, 0);
    }
    if (allAdd)
        goto mark_additive;
check_subtract:
    if (!self->doSubtractiveBlend)
        goto done;
mark_additive:
    if (n > 0)
        *(unsigned char*)((char*)*output + 0x3c) |= 1;
done:
    Profile("lt");
    bits.size = 0;
    bits.data = 0;
    bits.capAndFlags = 0x80000000u;
    LifoFree((char*)mode, modeBytes);
    LifoFree((char*)trackW2, tw2Bytes);
    LifoFree((char*)trackW, twBytes);
    LifoFree((char*)sums, sumsBytes);
    LifoFree((char*)activeIdx, idxBytes);
}
