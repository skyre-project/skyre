// name: hkaSkeletonMapper::mapPose  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 1 matched callees agree; declared void hkaSkeletonMapper::mapPose(hkQsTransform const *,hkQsTransform const *,hkQsTransform *,hkaSkeletonMapper::ConstraintSource)const)
// sub_140becaa0: hkaSkeletonMapper::mapPose (model space) -- simple mappings, chain mappings, unmapped bones,
// then optional constraint enforcement (profiler tags "LtMapPoseModelSpace" .. "StenforceConstraints").
//   a1 = hkaSkeletonMapperData: +0x18 skeletonB, +0x20/+0x28 simple mappings (stride 0x40: s16 boneA, s16 boneB,
//        qsTransform aFromB @+0x10), +0x30/+0x38 chain mappings (stride 0x70: s16 startA, s16 endA, s16 startB,
//        s16 endB, qsTransform startAFromB @+0x10, vec endAFromB translation @+0x40), +0x40/+0x48 unmapped bones
//        (s16), +0x80 keepUnmappedLocal
//   a2 = pose A (model space), a3 = pose B (local space, reference), a4 = pose B out (model space),
//   a5 = constraint source (1: skeleton reference only, 2: from pose B local).
// Each pose entry is an hkQsTransform {translation, rotation, scale} (0x30 bytes).
#include "types/hkaSkeletonMapper.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkaSkeleton.h"
#include "types/hkLifoAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140becaa0_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140becaa0_base_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_Profile_ret: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Profile_ret {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    char* unk18;  // 18
};
}

namespace {
// Struct_140becaa0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140becaa0_unk00 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80
};
}

namespace {
// Struct_140becaa0_unk02: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140becaa0_unk02 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80
};
}

namespace {
// Struct_140becaa0_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140becaa0_cur_2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140becaa0_cur_2) == 0x20, "Struct_140becaa0_cur_2 layout");
}

namespace {
// Struct_140becaa0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140becaa0_cur {
    unsigned char _pad_0[0x8];
    unsigned int timeStamp;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* splitName;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140becaa0_cur) == 0x18, "Struct_140becaa0_cur layout");
}

// hkLifoAllocator in sub_140becaa0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140becaa0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140becaa0_c {
    short startA;                        // 00  src: GUESS (low)
    short endA;                        // 02  src: GUESS (low)
    short startB;                        // 04  src: GUESS (low)
    short endB;                        // 06  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned char startTransform[0x30];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char endTranslation[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140becaa0_c) == 0x48, "Struct_140becaa0_c layout");
}

namespace {
// Struct_140becaa0_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140becaa0_m {
    short sourceBone;                        // 00  src: GUESS (medium)
    short targetBone;                        // 02  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char transform[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140becaa0_m) == 0x18, "Struct_140becaa0_m layout");
}

namespace {
// Struct_140becaa0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140becaa0_s {
    unsigned char _pad_0[0x8];
    void* timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140becaa0_s) == 0x20, "Struct_140becaa0_s layout");
}

extern "C" char DAT_14325a8e0[];
extern "C" char DAT_14325a844[];
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419ba520[];  // (-0.5 x4)

extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* lifo, int n);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* lifo, char* ptr, int size);  // 140aa3430
extern "C" bool* hkaSkeletonUtils_getBoneChain(bool* ok, hkaSkeleton* skeleton, short to, short from, void* out);  // 140bf2560
extern "C" void sub_140bef780(__m128* a, __m128* b);
extern "C" unsigned hkQuaternionf_setShortestRotation(__m128* out, __m128* from, __m128* to);  // 1403fa250
extern "C" void hkaSkeletonUtils_enforceSkeletonConstraintsModelSpace(hkaSkeleton* skeleton, void* poseOut);  // 140bf21d0
extern "C" void hkaSkeletonUtils_enforcePoseConstraintsModelSpace(hkaSkeleton* skeleton, void* poseLocal, void* poseOut);  // 140bf2340

namespace {
struct QsT {
    __m128 t;
    __m128 q;
    __m128 s;
};
struct ShortLocal {  // hkLocalArray<hkInt16> at rbp-0x79
    short* data;
    int size;
    int capAndFlags;
    short* origData;
    int initCap;
};

typedef void(__fastcall* FreeFn)(void* alloc, void* p, int bytes);

__forceinline char* Tls(char* slot) { return (char*)TlsGetValue(*(DWORD*)slot); }

__forceinline void Profile(const char* name) {
    char* s = Tls(hkMonitorStream_m_instance);
    char* cur = ((Struct_Profile_ret*)s)->unk08;
    if (cur < ((Struct_Profile_ret*)s)->unk18) {
        *(const char**)cur = name;
        ((Struct_140becaa0_cur*)cur)->timeStamp = __rdtsc();
        ((Struct_Profile_ret*)s)->unk08 = (char*)&((Struct_140becaa0_cur*)cur)->splitName;
    }
}

__forceinline __m128 Dot3Splat(__m128 p) {
    __m128 s = _mm_add_ss(_mm_shuffle_ps(p, p, 0x55), p);
    s = _mm_add_ss(_mm_shuffle_ps(p, p, 0xAA), s);
    return _mm_shuffle_ps(s, s, 0);
}

// hkVector4::setRotatedDir(q, v) = 2 * (w*(q x v) + (w*w - 0.5) v + (q.v) q)
__forceinline __m128 RotDir(__m128 q, __m128 v) {
    __m128 k = *(__m128*)kVec4_Neg0p5;
    __m128 w = _mm_shuffle_ps(q, q, 0xFF);
    __m128 a = _mm_mul_ps(Dot3Splat(_mm_mul_ps(v, q)), q);
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xD2), _mm_shuffle_ps(q, q, 0xC9)),
                          _mm_mul_ps(_mm_shuffle_ps(v, v, 0xC9), _mm_shuffle_ps(q, q, 0xD2)));
    c = _mm_mul_ps(c, w);
    __m128 b = _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), k), v), a);
    c = _mm_add_ps(c, b);
    return _mm_add_ps(c, c);
}

// hkQuaternion::setMul(a, b)
__forceinline __m128 QMul(__m128 a, __m128 b) {
    __m128 x = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(b, b, 0xD2), _mm_shuffle_ps(a, a, 0xC9)),
                          _mm_mul_ps(_mm_shuffle_ps(b, b, 0xC9), _mm_shuffle_ps(a, a, 0xD2)));
    x = _mm_add_ps(x, _mm_mul_ps(b, _mm_shuffle_ps(a, a, 0xFF)));
    x = _mm_add_ps(x, _mm_mul_ps(a, _mm_shuffle_ps(b, b, 0xFF)));
    __m128 p = _mm_mul_ps(b, a);
    __m128 wv = _mm_sub_ps(p, Dot3Splat(p));
    return _mm_shuffle_ps(x, _mm_unpackhi_ps(x, wv), 0xC4);
}

// out = A * B (hkQsTransform::setMul)
__forceinline void MulQsT(QsT* out, const QsT* A, const QsT* B) {
    out->t = _mm_add_ps(RotDir(A->q, B->t), A->t);
    out->q = QMul(A->q, B->q);
    out->s = _mm_mul_ps(B->s, A->s);
}
}  // namespace

extern "C" void sub_140becaa0(hkaSkeletonMapper* mapper /* src: GUESS (high) */, QsT* poseA, QsT* poseBLocal, QsT* poseOut, int constraintSource) {
    {
        Struct_140becaa0_s* s = (Struct_140becaa0_s*)Tls(hkMonitorStream_m_instance);
        Struct_140becaa0_cur* cur = (Struct_140becaa0_cur*)s->timerCursor;
        if ((char*)cur < (char*)s->timerEnd) {
            *(const char**)cur = "LtMapPoseModelSpace";
            cur->splitName = "Stinit";
            cur->timeStamp = __rdtsc();
            s->timerCursor = ((Struct_140becaa0_cur_2*)cur)->unk18;
        }
    }
    Profile("StsimpleMappings");

    // simple mappings: B[boneB] = A[boneA] * aFromB
    {
        long long n = mapper->mapping.simpleMappings.size;
        int i = 0;
        for (long long off = 0; n > 0; --n, off += 0x40, ++i) {
            char* base = (char*)mapper->mapping.simpleMappings.data;
            _mm_prefetch((char*)&((Struct_140becaa0_base_el*)base)[((long long)i + 2)], _MM_HINT_NTA);
            Struct_140becaa0_m* m = (Struct_140becaa0_m*)(base + off);
            QsT* src = &poseA[m->sourceBone];
            MulQsT(&poseOut[m->targetBone], src, (QsT*)&m->transform);
            _mm_prefetch((char*)&((Struct_140becaa0_unk00*)(&poseA[m->sourceBone]))->unk80[0], _MM_HINT_NTA);
            _mm_prefetch((char*)&((Struct_140becaa0_unk02*)(&poseOut[m->targetBone]))->unk80[0], _MM_HINT_NTA);
        }
    }

    Profile("StchainMappings");
    {
        long long nChains = mapper->mapping.chainMappings.size;
        long long off = 0;
        for (; nChains > 0; --nChains, off += 0x70) {
            Struct_140becaa0_c* c = (Struct_140becaa0_c*)((char*)mapper->mapping.chainMappings.data + off);
            short startA = c->startA;
            short endA = c->endA;
            short startB = c->startB;
            short endB = c->endB;
            QsT* startOut = &poseOut[startB];
            MulQsT(startOut, &poseA[startA], (QsT*)&c->startTransform);

            int n = endB - startB + 1;
            ShortLocal chain;
            chain.data = nullptr;
            chain.size = 0;
            chain.capAndFlags = 0x80000000;
            chain.initCap = n;
            short* p = nullptr;
            if (n) {
                hkLifoAllocator* lifo = (hkLifoAllocator*)Tls(hkMemoryRouter_s_memoryRouter);
                int aligned = (n * 2 + 0x7F) & ~0x7F;
                char* cur = (char*)lifo->cur;
                char* next = cur + aligned;
                if (aligned > lifo->slabSize || next > lifo->end) {
                    p = (short*)hkLifoAllocator_allocateFromNewSlab(lifo, aligned);
                } else {
                    lifo->cur = next;
                    p = (short*)cur;
                }
            }
            chain.data = p;
            chain.capAndFlags = n | (int)0x80000000;
            chain.origData = p;
            bool ok;
            hkaSkeletonUtils_getBoneChain(&ok, mapper->mapping.skeletonB, startB, endB, &chain);

            // end bone position in startB's local frame (walk the chain from end back to start)
            __m128 endPos = poseBLocal[endB].t;
            for (long long i = chain.size - 2; i >= 1;) {
                QsT* b = &poseBLocal[chain.data[i]];
                --i;
                endPos = _mm_add_ps(RotDir(b->q, _mm_mul_ps(b->s, endPos)), b->t);
            }
            __m128 from;
            __m128 to;
            __m128 rot;
            {
                __m128 t0 = startOut->t;
                __m128 pb = _mm_add_ps(RotDir(startOut->q, _mm_mul_ps(startOut->s, endPos)), t0);
                from = _mm_sub_ps(pb, t0);
                QsT* ea = &poseA[endA];
                __m128 pa = _mm_add_ps(RotDir(ea->q, *(__m128*)&c->endTranslation), ea->t);
                to = _mm_sub_ps(pa, t0);
            }
            sub_140bef780(&from, &to);
            hkQuaternionf_setShortestRotation(&rot, &from, &to);
            startOut->q = QMul(rot, startOut->q);

            for (int i = 1; i < chain.size - 1; ++i)
                MulQsT(&poseOut[chain.data[i]], &poseOut[chain.data[i - 1]], &poseBLocal[chain.data[i]]);

            // ~hkLocalArray
            if (chain.origData == chain.data)
                chain.size = 0;
            {
                int aligned = (chain.initCap * 2 + 0x7F) & ~0x7F;
                hkLifoAllocator* lifo = (hkLifoAllocator*)Tls(hkMemoryRouter_s_memoryRouter);
                int sz = (aligned + 0xF) & ~0xF;
                char* o = (char*)chain.origData;
                if (aligned > lifo->slabSize || o + sz != lifo->cur || lifo->firstNonLifoEnd == o)
                    hkLifoAllocator_slowBlockFree(lifo, o, sz);
                else
                    lifo->cur = o;
            }
            chain.size = 0;
            if (chain.capAndFlags >= 0)
                (*(FreeFn*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, chain.data,
                                                                               (chain.capAndFlags & 0x3FFFFFFF) * 2);
        }
    }

    Profile("StunmappedBones");
    if ((char)mapper->mapping.keepUnmappedLocal != 0) {
        long long n = mapper->mapping.unmappedBones.size;
        for (long long i = 0; i < n; ++i) {
            short bone = ((short*)mapper->mapping.unmappedBones.data)[i];
            short parent = ((short*)mapper->mapping.skeletonB->parentIndices.data)[bone];
            if (parent == -1)
                poseOut[bone] = poseBLocal[bone];
            else
                MulQsT(&poseOut[bone], &poseOut[parent], &poseBLocal[bone]);
        }
    }

    Profile("StenforceConstraints");
    if (constraintSource == 1)
        hkaSkeletonUtils_enforceSkeletonConstraintsModelSpace(mapper->mapping.skeletonB, poseOut);
    else if (constraintSource == 2)
        hkaSkeletonUtils_enforcePoseConstraintsModelSpace(mapper->mapping.skeletonB, poseBLocal, poseOut);
    Profile("lt");
}
