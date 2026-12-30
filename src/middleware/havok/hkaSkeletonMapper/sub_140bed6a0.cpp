// name: hkaSkeletonMapperUtils::mapPoseLocalSpace  // src: EXE (profiler tags "LtMapPoseLocalSpace" .. "StchainMappings"; class from the Havok hkaSkeletonMapper lineage)
// Maps a local-space pose A onto local-space pose B through the mapper data: simple mappings, then chain mappings
// (rotation that aligns chain B with chain A, chain B scaled to chain A's length). Optional bone remap tables
// (used only when both are non-null; a negative A remap skips the mapping). When `convert` is set, pose A is first
// converted into a LIFO scratch buffer (sub_140bee3b0) and pose B converted back afterwards (sub_140bee3c0).
//   a1 = hkaSkeletonMapperData: +0x10 skeletonA, +0x18 skeletonB (+0x18 parent indices, +0x30/+0x38 ref pose),
//        +0x20/+0x28 simple mappings (stride 0x40), +0x30/+0x38 chain mappings (stride 0x70), +0x84 mapping type.
#include "types/hkaSkeletonMapper.h"
#include "types/hkaSkeleton.h"
#include "types/hkLifoAllocator.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bed6a0_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bed6a0_base_el {
    unsigned char mapping[0x40];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_Profile_ret_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Profile_ret_2 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    char* unk18;  // 18
};
}

namespace {
// Struct_Profile_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Profile_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140bed6a0_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bed6a0_base {
    unsigned char _pad_0[0x2];
    short targetBone;  // 02  src: GUESS (medium)
};
}

// hkLifoAllocator in sub_140bed6a0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140bed6a0_in: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bed6a0_in {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bed6a0_in) == 0x88, "Struct_140bed6a0_in layout");
}

namespace {
// Struct_140bed6a0_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bed6a0_c {
    unsigned char _pad_0[0x2];
    short endBoneA;                        // 02  src: GUESS (medium)
    short startBoneB;                        // 04  src: GUESS (medium)
    short endBoneB;                        // 06  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char startTransform[0x30];  // +10  src: GUESS (medium)
    unsigned char startRotationOffset[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char endRotationOffset[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char chainScale[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bed6a0_c) == 0x68, "Struct_140bed6a0_c layout");
}

namespace {
// Struct_140bed6a0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bed6a0_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* sectionName;                        // 10  src: GUESS (low)
    unsigned char nextRecord[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bed6a0_cur) == 0x20, "Struct_140bed6a0_cur layout");
}

namespace {
// Struct_140bed6a0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bed6a0_s {
    unsigned char _pad_0[0x8];
    void* writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bed6a0_s) == 0x20, "Struct_140bed6a0_s layout");
}

extern "C" char DAT_14325a8e0[];
extern "C" char DAT_14325a844[];
extern "C" char DAT_1419ba520[];  // (-0.5 x4)

extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* lifo, int n);  // 140aa31a0
extern "C" void* hkLifoAllocator_slowBlockFree(void* lifo, char* ptr, int size);  // 140aa3430
extern "C" void sub_140bef780(__m128* a, __m128* b);
extern "C" unsigned hkQuaternionf_setShortestRotation(__m128* out, __m128* from, __m128* to);  // 1403fa250

namespace {
struct QsT {
    __m128 t;
    __m128 q;
    __m128 s;
};
}

extern "C" void hkaSkeletonMapper_mapSimpleBone(unsigned mode, QsT* out, QsT* xform, QsT* in);  // 140bef2e0
extern "C" void sub_140bee3b0(QsT* pose, void* refPose, short* remap, int n, QsT* out);
extern "C" void* sub_140bee3c0(void* a1, __m128* pose, void* a3, int numBones, void* a5);

namespace {
__forceinline char* Tls(char* slot) { return (char*)TlsGetValue(*(DWORD*)slot); }

__forceinline void Profile(const char* name) {
    char* s = Tls(hkMonitorStream_m_instance);
    char* cur = ((Struct_Profile_ret_2*)s)->unk08;
    if (cur < ((Struct_Profile_ret_2*)s)->unk18) {
        *(const char**)cur = name;
        *(unsigned*)&((Struct_Profile_cur*)cur)->unk08 = __rdtsc();
        ((Struct_Profile_ret_2*)s)->unk08 = (char*)&((Struct_Profile_cur*)cur)->unk10[0];
    }
}

__forceinline __m128 Dot3Splat(__m128 p) {
    __m128 s = _mm_add_ss(_mm_shuffle_ps(p, p, 0x55), p);
    s = _mm_add_ss(_mm_shuffle_ps(p, p, 0xAA), s);
    return _mm_shuffle_ps(s, s, 0);
}

// 2 * (w*(v x q) + (w*w - 0.5) v + (q.v) q): v rotated by q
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

// xyz = c.yzx*r.zxy - c.zxy*r.yzx - c*r.w + c.w*r ; w = dot4(c, r)
__forceinline __m128 QMulInvLike(__m128 c, __m128 r) {
    __m128 x = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(c, c, 0xC9), _mm_shuffle_ps(r, r, 0xD2)),
                          _mm_mul_ps(_mm_shuffle_ps(c, c, 0xD2), _mm_shuffle_ps(r, r, 0xC9)));
    __m128 cw = _mm_mul_ps(_mm_shuffle_ps(c, c, 0xFF), r);
    x = _mm_sub_ps(x, _mm_mul_ps(c, _mm_shuffle_ps(r, r, 0xFF)));
    __m128 p = _mm_mul_ps(c, r);
    __m128 h = _mm_add_ps(_mm_shuffle_ps(p, p, 0x4E), p);
    __m128 sum = _mm_add_ps(_mm_shuffle_ps(h, h, 0xB1), h);
    sum = _mm_shuffle_ps(sum, sum, 0);
    x = _mm_add_ps(x, cw);
    return _mm_shuffle_ps(x, _mm_unpackhi_ps(x, sum), 0xC4);
}
}  // namespace

extern "C" void* sub_140bed6a0(hkaSkeletonMapper* mapper /* src: GUESS (high) */, QsT* poseA, QsT* poseB, short* remapA, short* remapB, char convert) {
    {
        Struct_140bed6a0_s* s = (Struct_140bed6a0_s*)Tls(hkMonitorStream_m_instance);
        Struct_140bed6a0_cur* cur = (Struct_140bed6a0_cur*)s->writeCursor;
        if ((char*)cur < (char*)s->bufferEnd) {
            cur->timerName = "LtMapPoseLocalSpace";
            cur->sectionName = "Stinit";
            cur->timestamp = __rdtsc();
            s->writeCursor = &cur->nextRecord;
        }
    }
    Profile("StsimpleMappings");

    bool useRemap = remapA && remapB;

    // LIFO scratch for numBonesA transforms
    int bytes;
    char* buf;
    {
        int nA = mapper->mapping.skeletonA->bones.size;
        hkLifoAllocator* lifo = (hkLifoAllocator*)Tls(hkMemoryRouter_s_memoryRouter);
        bytes = (nA * 0x30 + 0x7F) & 0xFFFFFF80;
        buf = (char*)lifo->cur;
        char* next = buf + bytes;
        if (bytes > lifo->slabSize || next > lifo->end)
            buf = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, bytes);
        else
            lifo->cur = next;
    }
    if (convert) {
        hkaSkeleton* skA = mapper->mapping.skeletonA;
        sub_140bee3b0(poseA, skA->referencePose.data, remapA, skA->bones.size, (QsT*)buf);
        poseA = (QsT*)buf;
    }

    // simple mappings: B[boneB] = map(A[boneA], aFromB)
    {
        long long n = mapper->mapping.simpleMappings.size;
        int i = 0;
        for (long long off = 0; n > 0; --n, off += 0x40, ++i) {
            char* base = (char*)mapper->mapping.simpleMappings.data;
            _mm_prefetch((char*)&((Struct_140bed6a0_base_el*)base)[((long long)i + 2)], _MM_HINT_NTA);
            int a = *(short*)(base + off);
            int b = ((Struct_140bed6a0_base*)((char*)base + off))->targetBone;
            if (useRemap) {
                a = remapA[a];
                if (a < 0)
                    continue;
                b = remapB[b];
            }
            QsT* in = &poseA[a];
            QsT* out = &poseB[b];
            hkaSkeletonMapper_mapSimpleBone(mapper->mapping.mappingType, out, (QsT*)(base + off + 0x10), in);
            _mm_prefetch((char*)((Struct_140bed6a0_in*)in)->unk80, _MM_HINT_NTA);
            _mm_prefetch((char*)((Struct_140bed6a0_in*)out)->unk80, _MM_HINT_NTA);
        }
    }

    Profile("StchainMappings");
    {
        long long nChains = mapper->mapping.chainMappings.size;
        for (long long off = 0; nChains > 0; --nChains, off += 0x70) {
            char* c = (char*)mapper->mapping.chainMappings.data + off;
            __m128 posA = _mm_setzero_ps();  // end of chain A in startA's frame
            __m128 posB = _mm_setzero_ps();  // end of chain B in startB's frame
            __m128 lenA = _mm_setzero_ps();
            bool ok = true;
            short startA = *(short*)c;
            short bone = ((Struct_140bed6a0_c*)c)->endBoneA;
            while (bone > startA) {
                short idx = useRemap ? remapA[bone] : bone;
                if (idx < 0) {
                    ok = false;
                    break;
                }
                QsT* t = &poseA[idx];
                __m128 tr = t->t;
                posA = _mm_add_ps(RotDir(t->q, posA), tr);
                bone = ((short*)mapper->mapping.skeletonA->parentIndices.data)[bone];
                __m128 sq = _mm_mul_ps(tr, tr);
                __m128 d = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq));
                d = _mm_shuffle_ps(d, d, 0);
                d = _mm_sqrt_ss(d);
                lenA = _mm_add_ps(lenA, _mm_shuffle_ps(d, d, 0));
                lenA = _mm_shuffle_ps(lenA, lenA, 0);
            }
            if (useRemap) {
                if (!ok)
                    continue;
                if (remapA[startA] < 0)
                    continue;
            }

            // scale chain B to chain A's length and accumulate its end position
            __m128 scale = _mm_mul_ps(*(__m128*)((Struct_140bed6a0_c*)c)->chainScale, lenA);
            short b = ((Struct_140bed6a0_c*)c)->endBoneB;
            while (b > ((Struct_140bed6a0_c*)c)->startBoneB) {
                short idx = useRemap ? remapB[b] : b;
                QsT* t = &poseB[idx];
                t->t = _mm_mul_ps(scale, t->t);
                posB = _mm_add_ps(RotDir(t->q, posB), t->t);
                b = ((short*)mapper->mapping.skeletonB->parentIndices.data)[b];
            }

            int sA = *(short*)c;
            int eA = ((Struct_140bed6a0_c*)c)->endBoneA;
            int sB = ((Struct_140bed6a0_c*)c)->startBoneB;
            int eB = ((Struct_140bed6a0_c*)c)->endBoneB;
            if (useRemap) {
                eA = remapA[((Struct_140bed6a0_c*)c)->endBoneA];
                sA = remapA[sA];
                sB = remapB[sB];
                eB = remapB[((Struct_140bed6a0_c*)c)->endBoneB];
            }
            QsT* startOut = &poseB[sB];
            hkaSkeletonMapper_mapSimpleBone(mapper->mapping.mappingType, startOut, (QsT*)&((Struct_140bed6a0_c*)c)->startTransform[0], &poseA[sA]);
            sub_140bef780(&posA, &posB);
            __m128 rot;
            hkQuaternionf_setShortestRotation(&rot, &posB, &posA);

            __m128 q = QMulInvLike(*(__m128*)((Struct_140bed6a0_c*)c)->startRotationOffset, rot);
            startOut->q = QMul(startOut->q, q);
            poseB[eB].q = QMul(*(__m128*)((Struct_140bed6a0_c*)c)->endRotationOffset, poseA[eA].q);
        }
    }

    if (convert) {
        hkaSkeleton* skB = mapper->mapping.skeletonB;
        sub_140bee3c0(poseB, (__m128*)skB->referencePose.data, remapB, skB->bones.size, poseB);
    }
    Profile("lt");

    hkLifoAllocator* lifo = (hkLifoAllocator*)Tls(hkMemoryRouter_s_memoryRouter);
    int sz = (bytes + 0xF) & 0xFFFFFFF0;
    if (bytes > lifo->slabSize || buf + sz != lifo->cur || lifo->firstNonLifoEnd == buf)
        return hkLifoAllocator_slowBlockFree(lifo, buf, sz);
    lifo->cur = buf;
    return lifo;
}
