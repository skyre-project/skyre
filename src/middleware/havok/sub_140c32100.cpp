// name: hkpCollectionCollectionAgent3::process_gatherShapeKeys  // src: LE_MAP (?process_gatherShapeKeys@hkpCollectionCollectionAgent3@@YAHABUhkpAgent3ProcessInput@@PBVhkpShapeContainer@@1PAVhkpShapeKeyPair@@@Z, matched by unique string "StConvertHitlist")
// sub_140c32100: Havok collection-collection broadphase collision query (LtCollColl3)
#include "types/hkMemoryRouter.h"
#include "types/hkpListShape.h"
#include "types/Struct_140c32100.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/hkpProcessCollisionInput.h"

namespace {
// Struct_140c32100_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c32100_unk18 {
    unsigned char _pad_0[0x70];
    void* qualityInfo;  // 70  src: GUESS (medium)
};
}

namespace {
// Struct_140c32100_filter_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c32100_filter_h {
    unsigned char _pad_0[0x220];
    unsigned char shapeTypeFlags[0x8];  // 220  src: GUESS (low)
};
}

namespace {
// Struct_timerBeginTwo_cur: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_timerBeginTwo_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;  // 10
};
}

namespace {
// Struct_timerSplit_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_timerSplit_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_timerMetric_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_timerMetric_cur {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
}

namespace {
// Struct_140c32100_unk00: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c32100_unk00 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140c32100_a1_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c32100_a1_b {
    unsigned char _pad_0[0x80];
    unsigned char linearTimInfo[0x8];  // 80  src: GUESS (medium)
};
}

namespace {
// Struct_140c32100_x70: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c32100_x70 {
    unsigned char _pad_0[0x10];
    int isContinuousEnabled;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140c32100_list2_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c32100_list2_el {
    unsigned int minX;                 // 00  src: GUESS (low)
    unsigned char _pad_4[0x1C];         // 04
};
}

namespace {
// Struct_140c32100_ptr0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c32100_ptr0 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c32100_ptr0) == 0x98, "Struct_140c32100_ptr0 layout");
}

namespace {
// Struct_140c32100_firstColl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c32100_firstColl {
    unsigned char _pad_0[0x10];
    void* transform;                        // 10  src: GUESS (medium)
    void* parent;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c32100_firstColl) == 0x20, "Struct_140c32100_firstColl layout");
}

namespace {
// Struct_140c32100_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c32100_p {
    unsigned char _pad_0[0x18];
    void* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c32100_p) == 0x20, "Struct_140c32100_p layout");
}

namespace {
// Struct_140c32100_pA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c32100_pA {
    unsigned char _pad_0[0xA0];
    float objectRadius;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140c32100_pA) == 0xA4, "Struct_140c32100_pA layout");
}

namespace {
// Struct_140c32100_pB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c32100_pB {
    unsigned char _pad_0[0xA0];
    float objectRadius;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140c32100_pB) == 0xA4, "Struct_140c32100_pB layout");
}

namespace {
// Struct_140c32100_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c32100_root {
    unsigned char _pad_0[0x10];
    void* motion;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c32100_root) == 0x18, "Struct_140c32100_root layout");
}

namespace {
// Struct_140c32100_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c32100_a1 {
    Struct_140c32100_firstColl* bodyA;  // 00  src: GUESS (medium)
    Struct_140c32100_firstColl* bodyB;  // 08  src: GUESS (medium)
    void* queryBox;                        // 10  src: GUESS (low)
    void* world;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c32100_a1) == 0x20, "Struct_140c32100_a1 layout");
}

namespace {
// Struct_140c32100_collB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c32100_collB {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x38];
    unsigned long long unk58;  // 58
};
static_assert(sizeof(Struct_140c32100_collB) == 0x60, "Struct_140c32100_collB layout");
}

namespace {
struct Lifo {
    void* pad0;
    void* pad1;
    int32_t maxSize;
    int32_t pad2;
    uint8_t* cur;
    uint8_t* end;
    uint8_t* firstNonLifo;
};

struct SweptTransformBuf {
    Struct_140c32100_ptr0* ptr0;
    uint64_t pad08[5];
    __m128 elems[14];
    int32_t count;
    int32_t pad104[3];
    __m128 m110;
    __m128 m120;
    __m128 m130;
    __m128 m140;
    __m128 m150;
    __m128 m160;
    __m128 m170;
    __m128 m180;
    uint8_t tail[0x60];
};

struct AabbPair {
    __m128 minv;
    __m128 maxv;
};
}  // namespace

extern "C" uint32_t DAT_14325a844;
extern "C" uint32_t DAT_14325a8e0;

extern "C" __m128 DAT_141829430;
extern "C" __m128 DAT_14183dd50;
extern "C" __m128 DAT_1418ea790;
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_1419f5670;
extern "C" __m128 DAT_1420c65f0;

extern "C" char str_1419ba240[];
extern "C" char str_1419f597c[];
extern "C" char str_141a11ca0[];
extern "C" char str_141a11cb0[];
extern "C" char str_141a11cc0[];
extern "C" char str_141a11cd8[];
extern "C" char str_141a11ce8[];
extern "C" char str_141a11cf8[];
extern "C" char str_141a11d08[];

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkTransform_setInverse(void* dst, const void* src);  // 140aa4330
extern "C" void hkAabbUtil_initOffsetAabbInput(void* motion, void* outBuf);  // 140aa7d80
extern "C" void hkAlgorithm_quickSortRecursive_hkpKeyedAabb(void* list, int left, int right, uint8_t cmpTag);  // 140c338d0
extern "C" void hkAlgorithm_quickSortRecursive_33a70(void* list, int left, int right, uint8_t cmpTag);  // 140c33a70
extern "C" int hkAabbUtil_sweepOffsetAabb(Struct_140c32100* a1, void* a2, void* a3, void* a4, void* outBuf, int maxCount, int allocBytes);  // 140c33ba0
extern "C" int hkBvTreeAgent3_calcAabbAndQueryTree(void* bodyA, void* bodyB, void* bFromA, void* linearTimInfo, void* input, void* cachedBox, void* outHits, int maxHits);  // 140c350e0
extern "C" void* sub_140c35480(Struct_140c32100* coll, void* buf);
extern "C" int hk1AxisSweep_collideBipartite(void* listA, int countA, void* listB, int countB, void* outPairs, int maxPairs, int* numSkippedOut);  // 140ca0d60

namespace {
__forceinline void timerBeginTwo(const char* s1, const char* s2) {
    uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t cur = tls[1];
    if (cur < tls[3]) {
        *(const char**)cur = s1;
        *(const char**)&((Struct_timerBeginTwo_cur*)cur)->unk10 = s2;
        uint64_t tsc = __rdtsc();
        *(uint32_t*)&((Struct_timerBeginTwo_cur*)cur)->unk08 = tsc;
        tls[1] = cur + 0x18;
    }
}

__forceinline void timerSplit(const char* s) {
    uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t cur = tls[1];
    if (cur < tls[3]) {
        *(const char**)cur = s;
        uint64_t tsc = __rdtsc();
        *(uint32_t*)&((Struct_timerSplit_cur*)cur)->unk08 = tsc;
        tls[1] = cur + 0x10;
    }
}

__forceinline void timerMetric(const char* s, int val) {
    uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t cur = tls[1];
    if (cur < tls[3]) {
        *(const char**)cur = s;
        ((Struct_timerMetric_cur*)cur)->unk08 = val;
        tls[1] = cur + 0x10;
    }
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140c32100(Struct_140c32100_a1* collPair /* src: GUESS (medium) */, void* shapes /* src: GUESS (medium) */, void* shapeFirst /* src: GUESS (medium) */, void* pairsOut /* src: GUESS (medium) */) {
    SweptTransformBuf buf143;
    uint8_t buf154[512];
    uint32_t hits[2048];
    __m128 rot142[4];
    __m128 vec141;
    AabbPair aabb;
    int numSkipped;

    void* savedA3 = shapeFirst;
    void* savedA2 = shapes;

    timerBeginTwo(str_LtCollColl3, str_StInit);

    uint8_t* world = (uint8_t*)collPair->world;
    Struct_140c32100* collA = (Struct_140c32100*)collPair->bodyA;
    Struct_140c32100* collB = (Struct_140c32100*)collPair->bodyB;
    uint8_t* filter = *(uint8_t**)world;

    int idxA = *(int32_t*)&((Struct_140c32100_unk00*)collA->shape)->shapeType;
    bool flagA = ((((uint32_t*)((Struct_140c32100_filter_h*)filter)->shapeTypeFlags)[(int64_t)idxA] >> 8) & 1) == 0;

    int idxB = *(int32_t*)&((Struct_140c32100_unk00*)collB->shape)->shapeType;
    bool flagB = ((((uint32_t*)((Struct_140c32100_filter_h*)filter)->shapeTypeFlags)[(int64_t)idxB] >> 8) & 1) == 0;

    bool dirFlag;
    if (flagA || flagB) {
        dirFlag = flagA;
    } else {
        bool bA = (collA->parent == nullptr && collA->childBounds != nullptr);
        bool bB = (collB->parent == nullptr && collB->childBounds != nullptr);
        dirFlag = bA;
        if (bA == bB) {
            hkpListShape* sA = (hkpListShape*)sub_140c35480(collA, &buf143);
            hkpListShape* sB = (hkpListShape*)sub_140c35480((Struct_140c32100*)(collPair->bodyB), buf154);
            bool isBvA = (sA != nullptr) && ((int32_t)sA->type == 9);
            bool isBvB = (sB != nullptr) && ((int32_t)sB->type == 9);
            dirFlag = isBvA;
            if (isBvA && isBvB) {
                int diffA = sA->childInfo.size - (int)sA->numDisabledChildren;
                int diffB = sB->childInfo.size - (int)sB->numDisabledChildren;
                dirFlag = (diffA <= diffB);
            } else if (!isBvA && !isBvB) {
                Struct_140c32100_pA* pA = (Struct_140c32100_pA*)*(uint8_t**)&collPair->bodyA->transform;
                Struct_140c32100_pB* pB = (Struct_140c32100_pB*)*(uint8_t**)&collPair->bodyB->transform;
                dirFlag = !(pA->objectRadius > pB->objectRadius);
            }
            savedA3 = shapeFirst;
        }
    }

    int count1 = 0;
    int allocSize1 = 0;
    uint8_t* list1 = nullptr;
    Struct_140c32100_firstColl* firstColl = nullptr;
    Struct_140c32100* secondColl = nullptr;
    void* secondShape = nullptr;

    if (flagA && flagB) {
        int n = (*(int(__fastcall**)(void*))(*(uint64_t*)shapes + 8))(shapes);
        Struct_140c32100* cA = (Struct_140c32100*)collPair->bodyA;
        int cap = n;
        if (cA->parent == nullptr && cA->childBounds != nullptr &&
            cA->boundsMin <= cA->boundsMax) {
            int m = cA->childCount;
            if (n > m) m = n;
            cap = m;
        }
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int rawBytes = (cap + 4) << 5;
        allocSize1 = (rawBytes + 0x7F) & ~0x7F;
        list1 = lifo->cur;
        uint8_t* next = list1 + allocSize1;
        if (allocSize1 > lifo->maxSize || next > lifo->end) {
            list1 = (uint8_t*)hkLifoAllocator_allocateFromNewSlab(lifo, allocSize1);
        } else {
            lifo->cur = next;
        }
        count1 = hkAabbUtil_sweepOffsetAabb((Struct_140c32100*)(collPair->bodyA), collPair->queryBox, shapes, collPair->world, list1, cap, rawBytes);
        secondColl = (Struct_140c32100*)collPair->bodyB;
        firstColl = collPair->bodyA;
        secondShape = shapeFirst;
    } else {
        timerSplit(str_StqueryTree);
        int qCount;
        void* queryShape;
        if (dirFlag) {
            hkTransform_setInverse(rot142, (uint8_t*)collPair + 0x30);
            qCount = hkBvTreeAgent3_calcAabbAndQueryTree(collPair->bodyA, collPair->bodyB, rot142, (uint8_t*)collPair + 0x80, collPair->world, nullptr, hits, 0x800);
            secondColl = (Struct_140c32100*)collPair->bodyA;
            firstColl = collPair->bodyB;
            queryShape = savedA3;
            secondShape = savedA2;
        } else {
            vec141 = _mm_xor_ps(*(__m128*)&((Struct_140c32100_a1_b*)collPair)->linearTimInfo[0], kMask_SSS0);
            qCount = hkBvTreeAgent3_calcAabbAndQueryTree(collPair->bodyB, collPair->bodyA, (uint8_t*)collPair + 0x30, &vec141, collPair->world, nullptr, hits, 0x800);
            secondColl = (Struct_140c32100*)collPair->bodyB;
            firstColl = collPair->bodyA;
            queryShape = shapes;
            secondShape = savedA3;
        }
        count1 = qCount;
        int nPlus4 = qCount + 4;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        allocSize1 = ((nPlus4 << 5) + 0x7F) & ~0x7F;
        list1 = lifo->cur;
        uint8_t* next = list1 + allocSize1;
        if (allocSize1 > lifo->maxSize || next > lifo->end) {
            list1 = (uint8_t*)hkLifoAllocator_allocateFromNewSlab(lifo, allocSize1);
        } else {
            lifo->cur = next;
        }

        timerSplit(str_StConvertHitlist);

        int64_t useCcd = *(int32_t*)&((Struct_140c32100_x70*)(*(uint8_t**)&((Struct_140c32100_unk18*)collPair->world)->qualityInfo))->isContinuousEnabled;
        if ((int32_t)useCcd != 0) {
            Struct_140c32100_root* root = (Struct_140c32100_root*)firstColl;
            for (Struct_140c32100_p* p = (Struct_140c32100_p*)firstColl->parent; p != nullptr; p = (Struct_140c32100_p*)p->parent) {
                root = (Struct_140c32100_root*)p;
            }
            hkAabbUtil_initOffsetAabbInput(root->motion, &buf143);
        }

        if (count1 > 0) {
            int32_t* outPtr = (int32_t*)(list1 + 0x18);
            for (int64_t i = 0; i < count1; ++i) {
                uint32_t key = hits[i];
                void* childShape = (*(void*(__fastcall**)(void*, uint32_t, void*))(*(uint64_t*)queryShape + 0x28))(queryShape, key, buf154);
                float tolerance = ((hkpProcessCollisionInput*)collPair->world)->tolerance;
                (*(void(__fastcall**)(void*, void*, float, AabbPair*))(*(uint64_t*)childShape + 0x38))(
                    childShape, firstColl->transform, tolerance, &aabb);

                __m128 minv, maxv;
                if (useCcd) {
                    __m128 half = kVec4_0p5;
                    __m128 ext = _mm_mul_ps(_mm_sub_ps(aabb.maxv, aabb.minv), half);
                    __m128 center80 = *(__m128*)(buf143.ptr0)->unk80;
                    __m128 w0 = _mm_shuffle_ps(half, half, 0);
                    __m128 w1 = _mm_sub_ps(kVec4_1_copy2, w0);
                    __m128 midPoint = _mm_add_ps(_mm_mul_ps(w1, aabb.maxv), _mm_mul_ps(w0, aabb.minv));

                    __m128 xformPt = _mm_add_ps(
                        _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(midPoint, midPoint, 0x00), buf143.m150),
                            _mm_mul_ps(_mm_shuffle_ps(midPoint, midPoint, 0x55), buf143.m160)),
                        _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(midPoint, midPoint, 0xAA), buf143.m170),
                            buf143.m180));

                    __m128 xformAlt = _mm_add_ps(
                        _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(xformPt, xformPt, 0x00), buf143.m110),
                            _mm_mul_ps(_mm_shuffle_ps(xformPt, xformPt, 0x55), buf143.m120)),
                        _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(xformPt, xformPt, 0xAA), buf143.m130),
                            buf143.m140));

                    __m128 curMin = _mm_min_ps(midPoint, xformAlt);
                    __m128 curMax = _mm_max_ps(midPoint, xformAlt);

                    int cnt = buf143.count;
                    if (cnt > 0) {
                        __m128 rel = _mm_sub_ps(xformPt, center80);
                        __m128* pElem = &buf143.elems[2];
                        uint64_t rem = (uint32_t)cnt;
                        do {
                            __m128 e3 = pElem[1];
                            __m128 w = _mm_shuffle_ps(e3, e3, 0xFF);
                            w = _mm_shuffle_ps(w, w, 0x00);
                            __m128 pt = _mm_add_ps(_mm_mul_ps(rel, w), center80);
                            __m128 x = _mm_mul_ps(_mm_shuffle_ps(pt, pt, 0x00), pElem[-2]);
                            __m128 y = _mm_mul_ps(_mm_shuffle_ps(pt, pt, 0x55), pElem[-1]);
                            __m128 z = _mm_mul_ps(_mm_shuffle_ps(pt, pt, 0xAA), pElem[0]);
                            pElem += 4;
                            __m128 tr = _mm_add_ps(_mm_add_ps(y, x), _mm_add_ps(z, e3));
                            curMin = _mm_min_ps(curMin, tr);
                            curMax = _mm_max_ps(curMax, tr);
                        } while (--rem);
                    }

                    __m128 sq = _mm_mul_ps(ext, ext);
                    __m128 s1 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
                    __m128 s2 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), s1);
                    __m128 len = _mm_sqrt_ss(_mm_shuffle_ps(s2, s2, 0x00));
                    len = _mm_shuffle_ps(len, len, 0x00);
                    __m128 scaled = _mm_mul_ps(DAT_1419f5670, len);
                    __m128 lenB = _mm_shuffle_ps(len, len, 0x00);
                    __m128 c90 = *(__m128*)(buf143.ptr0)->unk90;
                    __m128 m1 = _mm_min_ps(_mm_shuffle_ps(c90, c90, 0xFF), _mm_shuffle_ps(scaled, scaled, 0x00));
                    __m128 pad = _mm_min_ps(lenB, _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(m1, m1, 0x00), lenB), ext));
                    minv = _mm_sub_ps(curMin, pad);
                    maxv = _mm_add_ps(curMax, pad);
                    minv = _mm_min_ps(minv, minv);
                    maxv = _mm_max_ps(maxv, maxv);
                    aabb.minv = minv;
                    aabb.maxv = maxv;
                } else {
                    maxv = aabb.maxv;
                    minv = aabb.minv;
                }

                __m128* ws = (__m128*)collPair->world;
                __m128 maxClamp = hkVector4Util_hkAabbUint32MaxVal;
                __m128 minClamp = kVec4_Zero_copy2;

                __m128 qMin = _mm_max_ps(_mm_min_ps(_mm_mul_ps(_mm_add_ps(ws[3], minv), ws[5]), maxClamp), minClamp);
                outPtr[-6] = _mm_cvtt_ss2si(qMin);
                outPtr[-5] = _mm_cvtt_ss2si(_mm_shuffle_ps(qMin, qMin, 0x55));
                outPtr[-4] = _mm_cvtt_ss2si(_mm_shuffle_ps(qMin, qMin, 0xAA));
                outPtr[-3] = _mm_cvtt_ss2si(_mm_shuffle_ps(qMin, qMin, 0xFF));

                __m128 qMax = _mm_max_ps(_mm_min_ps(_mm_mul_ps(_mm_add_ps(ws[4], maxv), ws[5]), maxClamp), minClamp);
                outPtr[-2] = _mm_cvtt_ss2si(qMax);
                outPtr[-1] = _mm_cvtt_ss2si(_mm_shuffle_ps(qMax, qMax, 0x55));
                outPtr[0] = _mm_cvtt_ss2si(_mm_shuffle_ps(qMax, qMax, 0xAA));
                outPtr[1] = _mm_cvtt_ss2si(_mm_shuffle_ps(qMax, qMax, 0xFF));
                outPtr[-3] = key;
                outPtr += 8;
            }
        }

        timerSplit(str_StSortHitList);

        if (count1 > 1) {
            hkAlgorithm_quickSortRecursive_hkpKeyedAabb(list1, 0, count1 - 1, (uint8_t)(uintptr_t)pairsOut);
        }
    }

    int count2;
    int n2Plus4;
    uint8_t* list2;
    if (count1 != 0) {
        int n = (*(int(__fastcall**)(void*))(*(uint64_t*)secondShape + 8))(secondShape);
        int cap = n;
        if (secondColl->parent == nullptr && secondColl->childBounds != nullptr &&
            secondColl->boundsMin <= secondColl->boundsMax) {
            int m = secondColl->childCount;
            if (n > m) m = n;
            cap = m;
        }
        n2Plus4 = cap + 4;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int rawBytes = n2Plus4 << 5;
        int allocSize2 = (rawBytes + 0x7F) & ~0x7F;
        list2 = lifo->cur;
        uint8_t* next = list2 + allocSize2;
        if (allocSize2 > lifo->maxSize || next > lifo->end) {
            list2 = (uint8_t*)hkLifoAllocator_allocateFromNewSlab(lifo, allocSize2);
        } else {
            lifo->cur = next;
        }
        count2 = hkAabbUtil_sweepOffsetAabb(secondColl, nullptr, secondShape, collPair->world, list2, cap, rawBytes);
    } else {
        count2 = 0;
        n2Plus4 = 4;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        list2 = lifo->cur;
        uint8_t* next = list2 + 0x80;
        if (lifo->maxSize < 0x80 || next > lifo->end) {
            list2 = (uint8_t*)hkLifoAllocator_allocateFromNewSlab(lifo, 0x80);
        } else {
            lifo->cur = next;
        }
    }

    for (int64_t i = count1; i < (int64_t)(count1 + 4); ++i) {
        *(uint32_t*)&((Struct_140c32100_list2_el*)list1)[i].minX = 0xFFFFFFFF;
    }
    for (int64_t i = count2; i < (int64_t)(count2 + 4); ++i) {
        *(uint32_t*)&((Struct_140c32100_list2_el*)list2)[i].minX = 0xFFFFFFFF;
    }

    timerSplit(str_St1Axis);

    numSkipped = 0;
    int numHits;
    if ((uint8_t*)firstColl == (uint8_t*)collPair->bodyA) {
        numHits = hk1AxisSweep_collideBipartite(list1, count1, list2, count2, pairsOut, 0x7FF, &numSkipped);
    } else {
        numHits = hk1AxisSweep_collideBipartite(list2, count2, list1, count1, pairsOut, 0x7FF, &numSkipped);
    }

    int allocSize2 = ((n2Plus4 << 5) + 0x7F) & ~0x7F;
    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int rel2 = (allocSize2 + 0xF) & ~0xF;
    if (allocSize2 > lifo2->stack.slabSize || list2 + rel2 != (uint8_t*)lifo2->stack.cur || (uint8_t*)lifo2->stack.firstNonLifoEnd == list2) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifo2, list2, rel2);
    } else {
        lifo2->stack.cur = list2;
    }

    hkMemoryRouter* lifo1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int rel1 = (allocSize1 + 0xF) & ~0xF;
    if (allocSize1 > lifo1->stack.slabSize || list1 + rel1 != (uint8_t*)lifo1->stack.cur || (uint8_t*)lifo1->stack.firstNonLifoEnd == list1) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifo1, list1, rel1);
    } else {
        lifo1->stack.cur = list1;
    }

    timerSplit(str_StSortHits);
    timerMetric(str_MiNumHits, numHits);

    if (numHits > 1) {
        hkAlgorithm_quickSortRecursive_33a70(pairsOut, 0, numHits - 1, (uint8_t)(uintptr_t)pairsOut);
    }
    *((uint64_t*)pairsOut + numHits) = ~0ULL;

    timerSplit(str_lt);

    return (unsigned int)numHits;
}
