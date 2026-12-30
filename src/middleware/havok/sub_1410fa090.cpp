// name: hkgpConvexHullImpl::build  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.250, 4 matched callees agree; declared int hkgpConvexHullImpl::build(hkVector4 const *,int,bool,hkgpConvexHullImpl const *))
// sub_1410fa090: hkgpConvexHull::build
#include "types/hkError.h"
#include "types/Struct_1410f67e0.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410fa090_pos: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410fa090_pos {
    unsigned char _pad_0[0xC];
    unsigned int taggedIndex;  // 0C  src: GUESS (low)
};
}

namespace {
// Struct_1410fa090_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410fa090_DAT_1420bce08 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410fa090_DAT_1420bce08) == 0x28, "Struct_1410fa090_DAT_1420bce08 layout");
}

namespace {
// Struct_1410fa090_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410fa090_a1 {
    unsigned char _pad_0[0xE0];
    unsigned char lineDirection[0x10];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char flatNormal[0x10];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char offset[0x10];         // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inverseScale[0x10];         // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410fa090_a1) == 0x128, "Struct_1410fa090_a1 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capacityAndFlags;
};

struct VertexNode {
    VertexNode* next;
    VertexNode* prev;
    __m128 pos;
    int32_t qx;
    int32_t qy;
    int32_t qz;
    uint32_t pad2C;
    int32_t field30;
    int32_t field34;
    uint64_t pad38;
};

struct PoolNode {
    PoolNode* next;
    PoolNode* prev;
    __m128 pos;
    int32_t qx;
    int32_t qy;
    int32_t qz;
    uint32_t pad2C;
    int32_t field30;
    int32_t field34;
    uint64_t pad38;
    void* block;
    uint64_t pad48;
};

struct PoolBlock {
    PoolNode nodes[32];
    PoolNode* freeList;
    PoolBlock* prevBlock;
    PoolBlock* nextBlock;
    int32_t usedCount;
    int32_t padA1C;
};
// Retail constants not exported by initdata (values read from the exe):
// DAT_141a979c0 = {8191,8191,8191,8191}, DAT_14182aea8 = 8191.0f, DAT_141a979b4 = -8192.0f.
alignas(16) const float k_141a979c0[4] = {8191.0f, 8191.0f, 8191.0f, 8191.0f};
const float k_14182aea8 = 8191.0f;
const float k_141a979b4 = -8192.0f;
}  // namespace

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(void* self, const char* msg);  // 140aaf000
extern "C" void* hkgpConvexHullImpl_reset(char* a1, char flag);  // 141100be0
extern "C" void sub_141101630(char* a, char* b);
extern "C" void hkAlgorithm_quickSortRecursive_f8e20(void* data, int left, int right, unsigned char cmpLess);  // 1410f8e20
extern "C" unsigned char hkgpConvexHullImpl_flushPending(Struct_1410f67e0* self);  // 1410fd5b0
extern "C" void hkgpConvexHullImpl_buildIndices(Struct_1410f67e0* self);  // 1410f5ad0
extern "C" void hkgpConvexHullImpl_buildMassProperties(Struct_1410f67e0* self);

extern "C" void** DAT_1420bce08;
extern "C" void* DAT_14325a898;

extern "C" float DAT_141b5be14;
extern "C" __m128 DAT_14181fe60;
extern "C" float DAT_14186746c;
extern "C" float DAT_141867468;
extern "C" float DAT_141829404;
extern "C" __m128 DAT_141829430;
extern "C" __m128 DAT_1419ba680;
extern "C" __m128 DAT_1419ba670;
extern "C" float DAT_1417ed698;
extern "C" __m128 DAT_1419ba4b0;
extern "C" __m128 DAT_1419ba4a0;
extern "C" __m128 DAT_1419ba490;
extern "C" __m128 DAT_14181aba0;
extern "C" float DAT_141b5c098;
extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_1419bb0f0;

extern "C" int sub_1410fa090(Struct_1410f67e0* hull /* src: GUESS (low) */, __m128* points /* src: GUESS (medium) */, int cmpLess /* src: GUESS (medium) */, unsigned char isFlat /* src: GUESS (medium) */, __m128* source /* src: GUESS (medium) */) {
    int64_t count64 = cmpLess;
    if (cmpLess != 0 && (((uintptr_t)points & 0xF) != 0)) {
        ArrData tempArr;
        tempArr.data = nullptr;
        tempArr.size = 0;
        tempArr.capacityAndFlags = 0x80000000;
        if (cmpLess > 0) {
            int req = cmpLess < 0 ? 0 : cmpLess;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &tempArr, req, 16);
        }
        tempArr.size = cmpLess;
        if (cmpLess > 0) {
            const float* src = (const float*)points + 2;
            int64_t rem = count64;
            do {
                __m128 v11 = _mm_load_ss(src + 1);
                __m128 v12 = _mm_load_ss(src);
                __m128 v13 = _mm_load_ss(src - 1);
                __m128 v14 = _mm_load_ss(src - 2);
                src += 4;
                __m128 lo = _mm_unpacklo_ps(v14, v12);
                __m128 hi = _mm_unpacklo_ps(v13, v11);
                __m128 res = _mm_unpacklo_ps(lo, hi);
                *(__m128*)((char*)tempArr.data + ((const char*)src - 8 - (const char*)points) - 16) = res;
                --rem;
            } while (rem != 0);
        }
        int ret = sub_1410fa090(hull, (__m128*)tempArr.data, cmpLess, isFlat, source);
        tempArr.size = 0;
        if (tempArr.capacityAndFlags >= 0) {
            (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410fa090_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                &hkContainerHeapAllocator_s_alloc,
                tempArr.data,
                (tempArr.capacityAndFlags & 0x3FFFFFFF) << 4);
        }
        return ret;
    }

    hkgpConvexHullImpl_reset((char*)hull, isFlat);
    if (cmpLess <= 0) {
        if (hull->dimension != -1) {
            if (hull->unk09)
                hkgpConvexHullImpl_buildIndices(hull);
            if (hull->unk0A)
                hkgpConvexHullImpl_buildMassProperties(hull);
        }
        return hull->dimension;
    }

    VertexNode uninitNode = {};
    int dim = 3;
    float half = kFloat_0p5_copy3;
    if (source) {
        *(__m128*)((Struct_1410fa090_a1*)hull)->offset = source[16];
        *(__m128*)((Struct_1410fa090_a1*)hull)->inverseScale = source[17];
        *(__m128*)((Struct_1410fa090_a1*)hull)->scale = source[18];
    } else if (hull->unk0C) {
        *(__m128*)((Struct_1410fa090_a1*)hull)->offset = _mm_setzero_ps();
        *(__m128*)((Struct_1410fa090_a1*)hull)->inverseScale = kVec4_1_1_1_0;
        *(__m128*)((Struct_1410fa090_a1*)hull)->scale = kVec4_1_1_1_0;
    } else {
        __m128 minV = points[0];
        __m128 maxV = minV;
        if (cmpLess > 1) {
            const __m128* p = points + 1;
            uint64_t rem = (unsigned int)(cmpLess - 1);
            do {
                minV = _mm_min_ps(minV, *p);
                maxV = _mm_max_ps(maxV, *p);
                ++p;
                --rem;
            } while (rem != 0);
        }
        __m128 minBuf = minV;
        __m128 maxBuf = maxV;
        float minLim = kFloat_Neg3p40282e38;
        float maxLim = kFloat_3p40282e38;
        float eps = kFloat_1em5;
        for (int i = 0; i < 3; ++i) {
            float mn = ((float*)&minBuf)[i];
            float mx = ((float*)&maxBuf)[i];
            if (minLim > mn || !(maxLim >= mx)) {
                void* stream[8];
                char msgBuf[512];
                hkErrStream_ctor(stream, msgBuf, 0x200);
                hkOstream_write_char_const(stream, "Input domain out of range");
                if (((hkError*)hkSingleton_hkError_s_instance)->message(3, 0x405A2174u, msgBuf, "P:\\P4\\Other\\DevRel\\Clients\\Bethesda\\TESV\\2010_2_Release_NewRSYS\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h", 0x24C)) {
                    __debugbreak();
                }
                hkOstream_dtor_aeed0(stream);
                mn = ((float*)&minBuf)[i];
                mx = ((float*)&maxBuf)[i];
            }
            if (!((mx - mn) >= eps)) {
                float mid = (mx + mn) * half;
                if (mn >= mid - eps)
                    mn = mid - eps;
                ((float*)&minBuf)[i] = mn;
                if (!(mx > mid + eps))
                    mx = mid + eps;
                ((float*)&maxBuf)[i] = mx;
            }
        }
        __m128 span = _mm_mul_ps(_mm_sub_ps(maxBuf, minBuf), kVec4_0p5);
        __m128 center = _mm_add_ps(span, minBuf);
        __m128 spanW = _mm_shuffle_ps(span, _mm_unpackhi_ps(span, kVec4_1_copy3), 0xC4);
        __m128 rcp1 = _mm_rcp_ps(spanW);
        *(__m128*)((Struct_1410fa090_a1*)hull)->offset = center;
        *(__m128*)((Struct_1410fa090_a1*)hull)->inverseScale = _mm_sub_ps(_mm_add_ps(rcp1, rcp1), _mm_mul_ps(_mm_mul_ps(rcp1, spanW), rcp1));
        hull->unk10C = 0;
        hull->unk11C = 0;
        __m128 scaled = _mm_mul_ps(_mm_load_ps(k_141a979c0), *(__m128*)((Struct_1410fa090_a1*)hull)->inverseScale);
        *(__m128*)((Struct_1410fa090_a1*)hull)->inverseScale = scaled;
        __m128 scaledW = _mm_shuffle_ps(scaled, _mm_unpackhi_ps(scaled, kVec4_1_copy3), 0xC4);
        __m128 rcp2 = _mm_rcp_ps(scaledW);
        *(__m128*)((Struct_1410fa090_a1*)hull)->scale = _mm_sub_ps(_mm_add_ps(rcp2, rcp2), _mm_mul_ps(_mm_mul_ps(rcp2, scaledW), rcp2));
    }

    if (cmpLess - 1 < 3)
        dim = cmpLess - 1;
    hull->dimension = dim;
    *(__m128*)((Struct_1410fa090_a1*)hull)->lineDirection = kVec4_Zero_copy2;
    if (isFlat) {
        hull->dimension = 2;
    } else {
        *(__m128*)((Struct_1410fa090_a1*)hull)->flatNormal = kVec4_Zero_copy2;
        if (cmpLess > 1)
            *(__m128*)((Struct_1410fa090_a1*)hull)->lineDirection = _mm_sub_ps(points[1], points[0]);
        if (cmpLess > 2) {
            float thresh = kFloat_0p0001;
            int i32 = 0;
            for (int64_t i = 0; i < count64; ++i, ++i32) {
                int j32 = i32 + 1;
                __m128 pi = points[i];
                if (j32 < cmpLess) {
                    int64_t j = j32;
                    do {
                        int64_t k = j + 1;
                        __m128 d1 = _mm_sub_ps(points[j], pi);
                        int k32 = j32 + 1;
                        if (k32 < cmpLess) {
                            __m128 d1_yzx = _mm_shuffle_ps(d1, d1, 0xD2);
                            __m128 d1_zxy = _mm_shuffle_ps(d1, d1, 0xC9);
                            do {
                                __m128 curN = *(__m128*)((Struct_1410fa090_a1*)hull)->flatNormal;
                                __m128 curSq = _mm_mul_ps(curN, curN);
                                __m128 d2 = _mm_sub_ps(points[k], pi);
                                count64 = cmpLess;
                                __m128 cr = _mm_sub_ps(
                                    _mm_mul_ps(_mm_shuffle_ps(d2, d2, 0xD2), d1_zxy),
                                    _mm_mul_ps(_mm_shuffle_ps(d2, d2, 0xC9), d1_yzx));
                                __m128 crSq = _mm_mul_ps(cr, cr);
                                float lenCr = _mm_cvtss_f32(_mm_shuffle_ps(crSq, crSq, 0xAA)) + (_mm_cvtss_f32(_mm_shuffle_ps(crSq, crSq, 0x55)) + _mm_cvtss_f32(crSq));
                                float lenCur = _mm_cvtss_f32(_mm_shuffle_ps(curSq, curSq, 0xAA)) + (_mm_cvtss_f32(_mm_shuffle_ps(curSq, curSq, 0x55)) + _mm_cvtss_f32(curSq));
                                if (lenCr > lenCur) {
                                    *(__m128*)((Struct_1410fa090_a1*)hull)->flatNormal = cr;
                                    if (lenCr > thresh) {
                                        k32 = cmpLess;
                                        k = count64;
                                        j32 = cmpLess;
                                        j = count64;
                                        i32 = cmpLess;
                                        i = count64;
                                    }
                                }
                                ++k32;
                                ++k;
                            } while (k32 < cmpLess);
                        }
                        ++j32;
                        ++j;
                    } while (j32 < cmpLess);
                }
            }
            __m128 nrm = *(__m128*)((Struct_1410fa090_a1*)hull)->flatNormal;
            __m128 nSq = _mm_mul_ps(nrm, nrm);
            __m128 sumXY = _mm_add_ss(_mm_shuffle_ps(nSq, nSq, 0x55), nSq);
            __m128 sumXYZ = _mm_add_ss(_mm_shuffle_ps(nSq, nSq, 0xAA), sumXY);
            __m128 lenSq = _mm_shuffle_ps(sumXYZ, sumXYZ, 0);
            __m128 negLen = _mm_sub_ps(kVec4_Zero, lenSq);
            if (_mm_movemask_ps(_mm_shuffle_ps(negLen, negLen, 0)) & 1) {
                __m128 rsq = _mm_rsqrt_ps(lenSq);
                __m128 nr = _mm_mul_ps(_mm_sub_ps(kVec4_3, _mm_mul_ps(_mm_mul_ps(rsq, lenSq), rsq)), _mm_mul_ps(rsq, hkQuadRealHalf));
                *(__m128*)((Struct_1410fa090_a1*)hull)->flatNormal = _mm_mul_ps(_mm_shuffle_ps(nr, nr, 0), nrm);
            } else {
                *(__m128*)((Struct_1410fa090_a1*)hull)->flatNormal = kVec4_1_0_0_0;
            }
            __m128 d0 = _mm_mul_ps(points[0], *(__m128*)((Struct_1410fa090_a1*)hull)->flatNormal);
            __m128 dXY = _mm_add_ss(_mm_shuffle_ps(d0, d0, 0x55), d0);
            __m128 dXYZ = _mm_add_ss(_mm_shuffle_ps(d0, d0, 0xAA), dXY);
            __m128 wPlane = _mm_sub_ps(kVec4_Zero, _mm_shuffle_ps(dXYZ, dXYZ, 0));
            hull->unkFC = _mm_cvtss_f32(wPlane);
        }
    }

    ArrData* vtxArr = (ArrData*)&hull->pendingVertices;
    vtxArr->size = 0;
    int cap = vtxArr->capacityAndFlags & 0x3FFFFFFF;
    if (cap < cmpLess) {
        int newCap = cap * 2;
        if (cmpLess >= newCap)
            newCap = cmpLess;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, vtxArr, newCap, 0x40);
    }
    int oldSize = vtxArr->size;
    int diff = cmpLess - oldSize;
    if (diff > 0) {
        VertexNode* p = (VertexNode*)vtxArr->data + oldSize;
        for (int64_t c = diff; c > 0; --c, ++p) {
            if (p != nullptr) {
                p->pad2C = 0;
                p->field34 = -1;
            }
        }
    }
    vtxArr->size = cmpLess;

    if (cmpLess > 0) {
        float maxQ = k_14182aea8;
        float minQ = k_141a979b4;
        float negHalf = kFloat_Neg0p5;
        for (int idx = 0; idx < cmpLess; ++idx) {
            __m128 pt = points[idx];
            __m128 qf = _mm_mul_ps(_mm_sub_ps(pt, *(__m128*)((Struct_1410fa090_a1*)hull)->offset), *(__m128*)((Struct_1410fa090_a1*)hull)->inverseScale);
            float qx_f = _mm_cvtss_f32(qf);
            float adjX = half;
            if (qx_f > maxQ) {
                qx_f = maxQ;
            } else if (!(qx_f >= minQ)) {
                qx_f = minQ;
                adjX = negHalf;
            } else if (qx_f < 0.0f) {
                adjX = negHalf;
            }
            int qx = qx_f + adjX;

            float qy_f = _mm_cvtss_f32(_mm_shuffle_ps(qf, qf, 0x55));
            float adjY = half;
            if (qy_f > maxQ) {
                qy_f = maxQ;
            } else if (!(qy_f >= minQ)) {
                qy_f = minQ;
                adjY = negHalf;
            } else if (qy_f < 0.0f) {
                adjY = negHalf;
            }
            int qy = qy_f + adjY;

            float qz_f = _mm_cvtss_f32(_mm_shuffle_ps(qf, qf, 0xAA));
            float adjZ = half;
            if (qz_f > maxQ) {
                qz_f = maxQ;
            } else if (!(qz_f >= minQ)) {
                qz_f = minQ;
                adjZ = negHalf;
            } else if (qz_f < 0.0f) {
                adjZ = negHalf;
            }
            int qz = qz_f + adjZ;

            VertexNode* dst = (VertexNode*)vtxArr->data + idx;
            dst->pos = pt;
            dst->qx = qx;
            dst->qy = qy;
            dst->qz = qz;
            dst->field30 = uninitNode.field30;
            dst->pad2C = 0;
            dst->field34 = -1;
            if (hull->unk08) {
                *(uint32_t*)&((Struct_1410fa090_pos*)(&dst->pos))->taggedIndex = (uint32_t)idx | 0x3F000000u;
            }
        }
    }

    if (!isFlat && hull->unk0B) {
        int sz = vtxArr->size;
        if (sz > 1) {
            hkAlgorithm_quickSortRecursive_f8e20(vtxArr->data, 0, sz - 1, cmpLess);
        }
    }

    unsigned char lowCountByte = cmpLess;
    while (true) {
        int curDim = hull->dimension;
        if (curDim == 0) {
            PoolBlock* blk = (PoolBlock*)hull->vertexPages;
            if (!blk || !blk->freeList) {
                blk = (PoolBlock*)(*(void*(__fastcall**)(void***, int))((Struct_1410fa090_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk08)(&hkContainerHeapAllocator_s_alloc, 0xA20);
                PoolNode* fl = nullptr;
                for (int i = 31; i >= 0; --i) {
                    blk->nodes[i].next = fl;
                    fl = &blk->nodes[i];
                }
                blk->freeList = fl;
                blk->usedCount = 0;
                blk->prevBlock = nullptr;
                blk->nextBlock = (PoolBlock*)hull->vertexPages;
                hull->vertexPages = blk;
                if (blk->nextBlock)
                    blk->nextBlock->prevBlock = blk;
            }
            PoolNode* nd = blk->freeList;
            blk->freeList = nd->next;
            nd->block = blk;
            ++blk->usedCount;
            nd->pos = uninitNode.pos;
            nd->pad2C = 0;
            nd->qx = uninitNode.qx;
            nd->qy = uninitNode.qy;
            nd->qz = uninitNode.qz;
            nd->field30 = uninitNode.field30;
            nd->field34 = -1;
            nd->prev = nullptr;
            nd->next = (PoolNode*)hull->vertexHead;
            if (nd->next)
                nd->next->prev = nd;
            ++hull->vertexCount;
            hull->vertexHead = nd;

            VertexNode* src = (VertexNode*)vtxArr->data;
            nd->pos = src->pos;
            nd->qx = src->qx;
            nd->qy = src->qy;
            nd->qz = src->qz;
            nd->pad2C = src->pad2C;
            nd->field30 = src->field30;
            nd->field34 = src->field34;
            nd->field30 = 0;
            break;
        }
        if (curDim == 1) {
            int64_t minIdx = 0;
            int64_t maxIdx = 0;
            if (cmpLess > 1) {
                __m128 dir = *(__m128*)((Struct_1410fa090_a1*)hull)->lineDirection;
                VertexNode* base = (VertexNode*)vtxArr->data;
                for (int64_t i = 1; i < cmpLess; ++i) {
                    __m128 pCur = _mm_mul_ps(base[i].pos, dir);
                    __m128 pMin = _mm_mul_ps(base[minIdx].pos, dir);
                    float dCur = _mm_cvtss_f32(_mm_shuffle_ps(pCur, pCur, 0xAA)) + (_mm_cvtss_f32(_mm_shuffle_ps(pCur, pCur, 0x55)) + _mm_cvtss_f32(pCur));
                    float dMin = _mm_cvtss_f32(_mm_shuffle_ps(pMin, pMin, 0xAA)) + (_mm_cvtss_f32(_mm_shuffle_ps(pMin, pMin, 0x55)) + _mm_cvtss_f32(pMin));
                    if (dCur < dMin)
                        minIdx = i;
                    __m128 pMax = _mm_mul_ps(base[maxIdx].pos, dir);
                    float dMax = _mm_cvtss_f32(_mm_shuffle_ps(pMax, pMax, 0xAA)) + (_mm_cvtss_f32(_mm_shuffle_ps(pMax, pMax, 0x55)) + _mm_cvtss_f32(pMax));
                    if (dCur > dMax)
                        maxIdx = i;
                }
            }
            VertexNode* nMin = (VertexNode*)vtxArr->data + minIdx;
            VertexNode* nMax = (VertexNode*)vtxArr->data + maxIdx;
            __m128 posMin = nMin->pos;
            int32_t qxMin = nMin->qx;
            int32_t qyMin = nMin->qy;
            int32_t qzMin = nMin->qz;
            uint32_t padMin = nMin->pad2C;
            int32_t f34Min = nMin->field34;

            __m128 posMax = nMax->pos;
            int32_t qxMax = nMax->qx;
            int32_t qyMax = nMax->qy;
            int32_t qzMax = nMax->qz;
            uint32_t padMax = nMax->pad2C;
            int32_t f34Max = nMax->field34;

            if (qxMin == qxMax && qyMin == qyMax) {
                hull->dimension = 0;
                continue;
            }

            PoolBlock* blk1 = (PoolBlock*)hull->vertexPages;
            if (!blk1 || !blk1->freeList) {
                blk1 = (PoolBlock*)(*(void*(__fastcall**)(void***, int))((Struct_1410fa090_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk08)(&hkContainerHeapAllocator_s_alloc, 0xA20);
                PoolNode* fl = nullptr;
                for (int i = 31; i >= 0; --i) {
                    blk1->nodes[i].next = fl;
                    fl = &blk1->nodes[i];
                }
                blk1->freeList = fl;
                blk1->usedCount = 0;
                blk1->prevBlock = nullptr;
                blk1->nextBlock = (PoolBlock*)hull->vertexPages;
                hull->vertexPages = blk1;
                if (blk1->nextBlock)
                    blk1->nextBlock->prevBlock = blk1;
            }
            PoolNode* nd1 = blk1->freeList;
            blk1->freeList = nd1->next;
            nd1->block = blk1;
            ++blk1->usedCount;
            nd1->pos = uninitNode.pos;
            nd1->pad2C = 0;
            nd1->qx = uninitNode.qx;
            nd1->qy = uninitNode.qy;
            nd1->qz = uninitNode.qz;
            nd1->field30 = uninitNode.field30;
            nd1->field34 = -1;
            nd1->prev = nullptr;
            nd1->next = (PoolNode*)hull->vertexHead;
            if (nd1->next)
                nd1->next->prev = nd1;
            ++hull->vertexCount;
            hull->vertexHead = nd1;

            PoolBlock* blk2 = (PoolBlock*)hull->vertexPages;
            if (!blk2 || !blk2->freeList) {
                blk2 = (PoolBlock*)(*(void*(__fastcall**)(void***, int))((Struct_1410fa090_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk08)(&hkContainerHeapAllocator_s_alloc, 0xA20);
                PoolNode* fl = nullptr;
                for (int i = 31; i >= 0; --i) {
                    blk2->nodes[i].next = fl;
                    fl = &blk2->nodes[i];
                }
                blk2->freeList = fl;
                blk2->usedCount = 0;
                blk2->prevBlock = nullptr;
                blk2->nextBlock = (PoolBlock*)hull->vertexPages;
                hull->vertexPages = blk2;
                if (blk2->nextBlock)
                    blk2->nextBlock->prevBlock = blk2;
            }
            PoolNode* nd2 = blk2->freeList;
            blk2->freeList = nd2->next;
            nd2->block = blk2;
            ++blk2->usedCount;
            nd2->pos = uninitNode.pos;
            nd2->pad2C = 0;
            nd2->qx = uninitNode.qx;
            nd2->qy = uninitNode.qy;
            nd2->qz = uninitNode.qz;
            nd2->field30 = uninitNode.field30;
            nd2->field34 = -1;
            nd2->prev = nullptr;
            nd2->next = (PoolNode*)hull->vertexHead;
            if (nd2->next)
                nd2->next->prev = nd2;
            ++hull->vertexCount;
            hull->vertexHead = nd2;

            nd1->pos = posMin;
            nd1->qx = qxMin;
            nd1->qy = qyMin;
            nd1->qz = qzMin;
            nd1->field34 = f34Min;
            nd1->pad2C = padMin;
            nd1->field30 = 0;

            nd2->pos = posMax;
            nd2->qx = qxMax;
            nd2->qy = qyMax;
            nd2->qz = qzMax;
            nd2->field34 = f34Max;
            nd2->pad2C = padMax;
            nd2->field30 = 0;
            break;
        }
        if (curDim == 2) {
            ArrData hullArr;
            hullArr.data = nullptr;
            hullArr.size = 0;
            hullArr.capacityAndFlags = 0x80000000;
            int hullCount = 0;
            int64_t hullIdx = 0;

            __m128 absN = _mm_and_ps(_mm_and_ps(*(__m128*)((Struct_1410fa090_a1*)hull)->flatNormal, kMask_AllA_copy2), kMask_FFF0_copy2);
            __m128 m1 = _mm_max_ps(_mm_shuffle_ps(absN, absN, 0x4E), absN);
            __m128 m2 = _mm_max_ps(m1, _mm_shuffle_ps(m1, m1, 0xB1));
            int axis = (0xAA50 >> (2 * _mm_movemask_ps(_mm_cmple_ps(m2, absN)))) & 3;
            if (axis == 0) {
                int64_t n = vtxArr->size;
                for (int64_t i = 0; i < n; ++i) {
                    VertexNode* v = (VertexNode*)vtxArr->data + i;
                    int32_t tmp = v->qx;
                    v->qx = v->qz;
                    v->qz = tmp;
                }
            } else if (axis == 1) {
                int64_t n = vtxArr->size;
                for (int64_t i = 0; i < n; ++i) {
                    VertexNode* v = (VertexNode*)vtxArr->data + i;
                    int32_t tmp = v->qy;
                    v->qy = v->qz;
                    v->qz = tmp;
                }
            }
            if (vtxArr->size > 1) {
                hkAlgorithm_quickSortRecursive_f8e20(vtxArr->data, 0, vtxArr->size - 1, lowCountByte);
            }

            int maxHull = 2 * cmpLess;
            int hCap = hullArr.capacityAndFlags & 0x3FFFFFFF;
            if (hCap < maxHull) {
                int req = hCap * 2;
                if (maxHull >= req)
                    req = maxHull;
                hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &hullArr, req, 0x40);
            }
            int hDiff = maxHull - hullArr.size;
            if (hDiff > 0) {
                VertexNode* p = (VertexNode*)hullArr.data + hullArr.size;
                for (int64_t c = hDiff; c > 0; --c, ++p) {
                    if (p != nullptr) {
                        p->pad2C = 0;
                        p->field34 = -1;
                    }
                }
            }
            hullArr.size = maxHull;

            if (count64 > 0) {
                for (int64_t i = 0; i < count64; ++i) {
                    if (hullIdx >= 2) {
                        VertexNode* cur = (VertexNode*)vtxArr->data + i;
                        int32_t cx = cur->qx;
                        int32_t cy = cur->qy;
                        while (hullIdx >= 2) {
                            VertexNode* p1 = (VertexNode*)hullArr.data + (hullIdx - 2);
                            VertexNode* p2 = (VertexNode*)hullArr.data + (hullIdx - 1);
                            int32_t cross = (cy - p1->qy) * (p2->qx - p1->qx) - (cx - p1->qx) * (p2->qy - p1->qy);
                            if (cross > 0)
                                break;
                            --hullCount;
                            --hullIdx;
                        }
                    }
                    VertexNode* src = (VertexNode*)vtxArr->data + i;
                    VertexNode* dst = (VertexNode*)hullArr.data + hullIdx;
                    ++hullCount;
                    ++hullIdx;
                    dst->pos = src->pos;
                    dst->qx = src->qx;
                    dst->qy = src->qy;
                    dst->qz = src->qz;
                    dst->pad2C = src->pad2C;
                    dst->field30 = src->field30;
                    dst->field34 = src->field34;
                }
            }

            int64_t lowerLim = hullCount + 1;
            for (int64_t i = count64 - 2; i >= 0; --i) {
                if (hullIdx >= lowerLim) {
                    VertexNode* cur = (VertexNode*)vtxArr->data + i;
                    int32_t cx = cur->qx;
                    int32_t cy = cur->qy;
                    while (hullIdx >= lowerLim) {
                        VertexNode* p1 = (VertexNode*)hullArr.data + (hullIdx - 2);
                        VertexNode* p2 = (VertexNode*)hullArr.data + (hullIdx - 1);
                        int32_t cross = (cy - p1->qy) * (p2->qx - p1->qx) - (cx - p1->qx) * (p2->qy - p1->qy);
                        if (cross > 0)
                            break;
                        --hullCount;
                        --hullIdx;
                    }
                }
                VertexNode* src = (VertexNode*)vtxArr->data + i;
                VertexNode* dst = (VertexNode*)hullArr.data + hullIdx;
                ++hullCount;
                ++hullIdx;
                dst->pos = src->pos;
                dst->qx = src->qx;
                dst->qy = src->qy;
                dst->qz = src->qz;
                dst->pad2C = src->pad2C;
                dst->field30 = src->field30;
                dst->field34 = src->field34;
            }

            bool retry = false;
            if (hullCount <= 3) {
                __m128 absN2 = _mm_and_ps(_mm_and_ps(*(__m128*)((Struct_1410fa090_a1*)hull)->flatNormal, kMask_AllA_copy2), kMask_FFF0_copy2);
                __m128 m1_2 = _mm_max_ps(_mm_shuffle_ps(absN2, absN2, 0x4E), absN2);
                __m128 m2_2 = _mm_max_ps(m1_2, _mm_shuffle_ps(m1_2, m1_2, 0xB1));
                int axis2 = (0xAA50 >> (2 * _mm_movemask_ps(_mm_cmple_ps(m2_2, absN2)))) & 3;
                if (axis2 == 0) {
                    int64_t n = vtxArr->size;
                    for (int64_t i = 0; i < n; ++i) {
                        VertexNode* v = (VertexNode*)vtxArr->data + i;
                        int32_t tmp = v->qx;
                        v->qx = v->qz;
                        v->qz = tmp;
                    }
                } else if (axis2 == 1) {
                    int64_t n = vtxArr->size;
                    for (int64_t i = 0; i < n; ++i) {
                        VertexNode* v = (VertexNode*)vtxArr->data + i;
                        int32_t tmp = v->qy;
                        v->qy = v->qz;
                        v->qz = tmp;
                    }
                }
                hull->dimension = 1;
                retry = true;
            } else {
                sub_141101630((char*)vtxArr, (char*)&hullArr);
                int newSz = hullCount - 1;
                int curCap = vtxArr->capacityAndFlags & 0x3FFFFFFF;
                if (curCap < newSz) {
                    int req = curCap * 2;
                    if (newSz >= req)
                        req = newSz;
                    hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, vtxArr, req, 0x40);
                }
                int diff2 = newSz - vtxArr->size;
                if (diff2 > 0) {
                    VertexNode* p = (VertexNode*)vtxArr->data + vtxArr->size;
                    for (int64_t c = diff2; c > 0; --c, ++p) {
                        if (p != nullptr) {
                            p->pad2C = 0;
                            p->field34 = -1;
                        }
                    }
                }
                vtxArr->size = newSz;

                __m128 absN2 = _mm_and_ps(_mm_and_ps(*(__m128*)((Struct_1410fa090_a1*)hull)->flatNormal, kMask_AllA_copy2), kMask_FFF0_copy2);
                __m128 m1_2 = _mm_max_ps(_mm_shuffle_ps(absN2, absN2, 0x4E), absN2);
                __m128 m2_2 = _mm_max_ps(m1_2, _mm_shuffle_ps(m1_2, m1_2, 0xB1));
                int axis2 = (0xAA50 >> (2 * _mm_movemask_ps(_mm_cmple_ps(m2_2, absN2)))) & 3;
                if (axis2 == 0) {
                    int64_t n = vtxArr->size;
                    for (int64_t i = 0; i < n; ++i) {
                        VertexNode* v = (VertexNode*)vtxArr->data + i;
                        int32_t tmp = v->qx;
                        v->qx = v->qz;
                        v->qz = tmp;
                    }
                } else if (axis2 == 1) {
                    int64_t n = vtxArr->size;
                    for (int64_t i = 0; i < n; ++i) {
                        VertexNode* v = (VertexNode*)vtxArr->data + i;
                        int32_t tmp = v->qy;
                        v->qy = v->qz;
                        v->qz = tmp;
                    }
                }

                for (int i = 0; i < vtxArr->size; ++i) {
                    PoolBlock* blk = (PoolBlock*)hull->vertexPages;
                    if (!blk || !blk->freeList) {
                        blk = (PoolBlock*)(*(void*(__fastcall**)(void***, int))((Struct_1410fa090_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk08)(&hkContainerHeapAllocator_s_alloc, 0xA20);
                        PoolNode* fl = nullptr;
                        for (int j = 31; j >= 0; --j) {
                            blk->nodes[j].next = fl;
                            fl = &blk->nodes[j];
                        }
                        blk->usedCount = 0;
                        blk->freeList = fl;
                        blk->prevBlock = nullptr;
                        blk->nextBlock = (PoolBlock*)hull->vertexPages;
                        hull->vertexPages = blk;
                        if (blk->nextBlock)
                            blk->nextBlock->prevBlock = blk;
                    }
                    PoolNode* nd = blk->freeList;
                    blk->freeList = nd->next;
                    nd->block = blk;
                    ++blk->usedCount;
                    nd->pos = uninitNode.pos;
                    nd->pad2C = 0;
                    nd->qx = uninitNode.qx;
                    nd->qy = uninitNode.qy;
                    nd->qz = uninitNode.qz;
                    nd->field30 = uninitNode.field30;
                    nd->field34 = -1;
                    nd->prev = nullptr;
                    nd->next = (PoolNode*)hull->vertexHead;
                    if (nd->next)
                        nd->next->prev = nd;
                    ++hull->vertexCount;
                    hull->vertexHead = nd;

                    VertexNode* src = (VertexNode*)vtxArr->data + i;
                    nd->pos = src->pos;
                    nd->qx = src->qx;
                    nd->qy = src->qy;
                    nd->qz = src->qz;
                    nd->pad2C = src->pad2C;
                    nd->field30 = src->field30;
                    nd->field34 = src->field34;
                    nd->field30 = 0;
                }
                vtxArr->size = 0;
            }

            hullArr.size = 0;
            if (hullArr.capacityAndFlags >= 0) {
                (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410fa090_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                    &hkContainerHeapAllocator_s_alloc,
                    hullArr.data,
                    (hullArr.capacityAndFlags & 0x3FFFFFFF) << 6);
            }
            if (!retry)
                break;
            continue;
        }
        if (curDim == 3) {
            if (hkgpConvexHullImpl_flushPending(hull))
                break;
            if (!hull->unk00) {
                hull->dimension = -1;
                break;
            }
            hull->dimension = 2;
            continue;
        }
        break;
    }

    if (hull->dimension != -1) {
        if (hull->unk09)
            hkgpConvexHullImpl_buildIndices(hull);
        if (hull->unk0A)
            hkgpConvexHullImpl_buildMassProperties(hull);
    }
    return hull->dimension;
}
