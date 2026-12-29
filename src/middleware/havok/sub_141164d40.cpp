// name: hkKdTree::castRayIterative  // src: GUESS (confidence: medium) (comment on the declaration in our sources; walks a quantised kd-tree along a ray with an explicit stack)
// sub_141164d40: casts a ray from start to end through a quantised kd-tree, walking near/far children with a LIFO stack
// and reporting every leaf box the ray enters to the collector; the collector's early-out fraction shortens the ray.
#include "types/hkMemoryRouter.h"
#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// one leaf primitive: quantised box plus the 64-bit key handed to the collector; src: SHAPE (unk<offset>)
struct Struct_141164d40_leaf {
    uint16_t boxMin[3];                 // 00  // src: GUESS (confidence: high) (dequantised with the tree extent, compared as box minimum)
    uint16_t unk06;                     // 06
    uint32_t keyLo;                     // 08  // src: GUESS (confidence: medium) (low half of the value passed to the collector)
    uint16_t boxMax[3];                 // 0C  // src: GUESS (confidence: high)
    uint16_t unk12;                     // 12
    uint32_t keyHi;                     // 14  // src: GUESS (confidence: medium) (high half of the value passed to the collector)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_141164d40_leaf) == 0x20, "Struct_141164d40_leaf layout");

// the tree fields this function reads; src: SHAPE (unk<offset>)
struct Struct_141164d40_tree {
    const uint64_t* nodes;  // 00  // src: GUESS (confidence: high) (root node, 8 bytes per node)
    unsigned char _pad_8[0x8];
    int stackCapacity;  // 10  // src: GUESS (confidence: medium) (sizes the traversal stack, 0x80 when not positive)
    unsigned char _pad_14[0xC];
    const Struct_141164d40_leaf* leaves;  // 20  // src: GUESS (confidence: high)
    unsigned char _pad_28[0x8];
    __m128 aabbMin;                     // 30  // src: GUESS (confidence: high)
    __m128 aabbMax;                     // 40  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_141164d40_tree) == 0x50, "Struct_141164d40_tree layout");
static_assert(offsetof(Struct_141164d40_tree, stackCapacity) == 0x10, "stackCapacity");
static_assert(offsetof(Struct_141164d40_tree, leaves) == 0x20, "leaves");
static_assert(offsetof(Struct_141164d40_tree, aabbMin) == 0x30, "aabbMin");

// one traversal stack entry; src: SHAPE (unk<offset>)
struct Struct_141164d40_stackEntry {
    const uint64_t* node;               // 00
    float tMin;                         // 08
    float tMax;                         // 0C
    unsigned char _pad_10[0x10];
};
static_assert(sizeof(Struct_141164d40_stackEntry) == 0x20, "Struct_141164d40_stackEntry layout");
}

// Opaque_141164d40_collector: the cast collector, only called through its vtable; src: SHAPE (opaque placeholder)
struct Opaque_141164d40_collector;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430

extern "C" unsigned long DAT_14325a844;  // TLS index of the LIFO allocator
extern "C" float DAT_141b5be60;  // 3.0
extern "C" float DAT_141b5be14;  // 0.5
extern "C" float DAT_141a995ec;  // node plane dequantisation scale
extern "C" float DAT_1417ed698;  // plane tolerance
extern "C" int DAT_1419bee50[4];  // movemask bit of each axis
extern "C" __m128 DAT_1419ba680;  // fill for zero direction lanes
extern "C" __m128 DAT_1418ea7a0;  // reciprocal mask
extern "C" __m128 DAT_141a10040;  // leaf box dequantisation scale
extern "C" __m128 DAT_141867480;  // far fill for zero direction lanes
extern "C" __m128 DAT_141867490;  // near fill for zero direction lanes

namespace {
typedef Struct_141164d40_stackEntry StackEntry;

__forceinline void** VTable(Opaque_141164d40_collector* object) { return *(void***)object; }

__forceinline float EarlyOutFraction(Opaque_141164d40_collector* collector) {
    return ((float (*)(Opaque_141164d40_collector*))VTable(collector)[0x18 / 8])(collector);
}

// the furthest distance still worth visiting: the early-out fraction of the ray, at most limit
__forceinline float ClampedMaxT(Opaque_141164d40_collector* collector, float rayLength, float limit) {
    float t = EarlyOutFraction(collector) * rayLength;
    if (t >= limit)
        t = limit;
    return t;
}

__forceinline __m128 Dequantise(const uint16_t* q, __m128 scale, __m128 origin) {
    return _mm_add_ps(_mm_mul_ps(_mm_setr_ps(q[0], q[1], q[2], 0.0f), scale), origin);
}
}

extern "C" bool* sub_141164d40(bool* result /* src: GUESS (high) */, const Struct_141164d40_tree* tree /* src: GUESS (high) */,
                               const __m128* start /* src: GUESS (high) */, const __m128* end /* src: GUESS (high) */,
                               Opaque_141164d40_collector* collector /* src: GUESS (high) */) {
    const uint64_t* nodePtr = tree->nodes;
    uint64_t node = *nodePtr;
    const __m128 aabbMin = tree->aabbMin;
    const __m128 extent = _mm_sub_ps(tree->aabbMax, aabbMin);
    const Struct_141164d40_leaf* leaves = tree->leaves;
    const int capacity = tree->stackCapacity > 0 ? tree->stackCapacity : 0x80;

    // traversal stack from the thread's LIFO allocator
    hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    const int stackBytes = (capacity * 0x20 + 0x7F) & ~0x7F;
    char* stackMem = (char*)lifo->stack.cur;
    char* newCur = stackMem + stackBytes;
    if (stackBytes > lifo->stack.slabSize || newCur > (char*)lifo->stack.end)
        stackMem = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, stackBytes);
    else
        lifo->stack.cur = newCur;
    StackEntry* const base = (StackEntry*)stackMem;
    StackEntry* top = base;

    // normalised direction and its safe reciprocal
    const __m128 zero = _mm_setzero_ps();
    const __m128 rayStart = *start;
    const __m128 delta = _mm_sub_ps(*end, rayStart);
    const __m128 deltaSq = _mm_mul_ps(delta, delta);
    float sq[4];
    _mm_storeu_ps(sq, deltaSq);
    const float lenSq = sq[2] + (sq[1] + sq[0]);
    const __m128 lenSqV = _mm_set_ss(lenSq);
    const float r = _mm_cvtss_f32(_mm_rsqrt_ss(lenSqV));
    const __m128 isZeroLen = _mm_cmpeq_ss(lenSqV, zero);
    const float refinedR = (kFloat_0p5_copy3 * r) * (kFloat_3_copy2 - (lenSq * r) * r);
    const __m128 invLenV = _mm_andnot_ps(isZeroLen, _mm_set_ss(refinedR));
    const float invLen = _mm_cvtss_f32(invLenV);
    const __m128 dir = _mm_mul_ps(delta, _mm_set1_ps(invLen));
    const float rayLength = lenSq * invLen;

    const __m128 dirZero = _mm_cmpeq_ps(zero, dir);
    __m128 safeDir = _mm_or_ps(_mm_andnot_ps(dirZero, dir), _mm_and_ps(kVec4_1_copy3, dirZero));
    safeDir = _mm_shuffle_ps(safeDir, _mm_unpackhi_ps(safeDir, kVec4_1_copy3), 0xC4);
    const __m128 rcp = _mm_rcp_ps(safeDir);
    const __m128 refinedRcp = _mm_and_ps(_mm_sub_ps(_mm_add_ps(rcp, rcp), _mm_mul_ps(_mm_mul_ps(rcp, safeDir), rcp)), kMask_FFF0);
    const __m128 invDir = _mm_andnot_ps(dirZero, refinedRcp);

    alignas(16) float extentA[4];
    alignas(16) float minA[4];
    alignas(16) float startA[4];
    alignas(16) float planeScaleA[4];  // distance per quantised plane unit along each axis
    alignas(16) float planeOffsetA[4];  // distance to the tree minimum along each axis
    _mm_store_ps(extentA, extent);
    _mm_store_ps(minA, aabbMin);
    _mm_store_ps(startA, rayStart);
    _mm_store_ps(planeScaleA, _mm_mul_ps(_mm_mul_ps(invDir, extent), kVec4_Inv65532));
    _mm_store_ps(planeOffsetA, _mm_mul_ps(_mm_sub_ps(aabbMin, rayStart), invDir));

    float tMin = 0.0f;
    float tMax = rayLength;
    float maxT = ClampedMaxT(collector, rayLength, rayLength);

    const int dirZeroBits = _mm_movemask_ps(dirZero);
    if ((dirZeroBits & 7) != 7) {
        const int dirPositiveBits = _mm_movemask_ps(_mm_cmplt_ps(zero, dir));
        for (;;) {
            // descend through the inner nodes
            bool culled = false;
            while ((int32_t)node < 0) {
                const int axis = (int)(node & 3);
                const int axisBit = hkVector4Comparison_s_components[axis];
                const uint64_t* left = (const uint64_t*)((const char*)nodePtr + ((uint32_t)node & 0x7FFFFFFC));
                const uint64_t* right = left + 1;
                const float planeLo = (float)(uint16_t)(node >> 32);
                const float planeHi = (float)(uint16_t)(node >> 48);
                if ((dirZeroBits & axisBit) == axisBit) {
                    // the ray runs parallel to the split: pick the sides that contain the start
                    const float ext = extentA[axis];
                    const float mn = minA[axis];
                    const float origin = startA[axis];
                    const bool inLeft = planeHi * kKdTreePlaneDequantScale * ext + mn + kFloat_0p0001 >= origin;
                    const bool inRight = origin >= planeLo * kKdTreePlaneDequantScale * ext + mn - kFloat_0p0001;
                    if (inLeft && inRight) {
                        top->tMin = tMin;
                        top->tMax = tMax;
                        top->node = right;
                        ++top;
                        nodePtr = left;
                    } else if (inLeft) {
                        nodePtr = left;
                    } else if (inRight) {
                        nodePtr = right;
                    } else {
                        culled = true;
                        break;
                    }
                } else {
                    const float scale = planeScaleA[axis];
                    const float offset = planeOffsetA[axis];
                    const float tLo = planeLo * scale + offset;
                    const float tHi = planeHi * scale + offset;
                    const uint64_t* nearChild;
                    const uint64_t* farChild;
                    float tFarEnter;
                    float tNearExit;
                    if ((dirPositiveBits & axisBit) == axisBit) {
                        nearChild = left;
                        farChild = right;
                        tFarEnter = tLo;
                        tNearExit = tHi;
                    } else {
                        nearChild = right;
                        farChild = left;
                        tFarEnter = tHi;
                        tNearExit = tLo;
                    }
                    if (tNearExit >= tMin) {
                        if (tFarEnter > maxT) {
                            nodePtr = nearChild;
                        } else {
                            const float farMin = tFarEnter > tMin ? tFarEnter : tMin;
                            top->node = farChild;
                            top->tMin = farMin;
                            top->tMax = tMax;
                            ++top;
                            nodePtr = nearChild;
                            if (!(tNearExit >= tMax))
                                tMax = tNearExit;
                            maxT = ClampedMaxT(collector, rayLength, tMax);
                        }
                    } else {
                        nodePtr = farChild;
                    }
                }
                node = *nodePtr;
            }

            // leaf: test every primitive box against the ray segment
            if (!culled && (uint32_t)node != 0x7FFFFFFF && (int32_t)(node >> 32) > 0) {
                const int count = (int32_t)(node >> 32);
                const Struct_141164d40_leaf* leaf = leaves + ((uint32_t)node & 0x7FFFFFFF);
                const __m128 invZero = _mm_cmpeq_ps(zero, invDir);
                const __m128 farFill = _mm_and_ps(invZero, kVec4_3p40282e38);
                const __m128 quantScale = _mm_mul_ps(kVec4_Inv65532, extent);
                const __m128 maxTV = _mm_set1_ps(maxT);
                const __m128 nearFill = _mm_and_ps(invZero, kVec4_Neg3p40282e38);
                const __m128 invPositive = _mm_cmple_ps(zero, invDir);
                const __m128 tMinV = _mm_set1_ps(tMin);
                for (int i = count; i != 0; --i, ++leaf) {
                    const uint64_t key = ((uint64_t)leaf->keyHi << 32) | leaf->keyLo;
                    const __m128 boxMin = Dequantise(leaf->boxMin, quantScale, aabbMin);
                    const __m128 boxMax = Dequantise(leaf->boxMax, quantScale, aabbMin);
                    const __m128 tAtMin = _mm_mul_ps(_mm_sub_ps(boxMin, rayStart), invDir);
                    const __m128 tAtMax = _mm_mul_ps(_mm_sub_ps(boxMax, rayStart), invDir);
                    const __m128 tNear = _mm_or_ps(
                        _mm_andnot_ps(invZero, _mm_or_ps(_mm_andnot_ps(invPositive, tAtMax), _mm_and_ps(invPositive, tAtMin))), nearFill);
                    const __m128 tFar = _mm_or_ps(
                        _mm_andnot_ps(invZero, _mm_or_ps(_mm_and_ps(invPositive, tAtMax), _mm_andnot_ps(invPositive, tAtMin))), farFill);
                    const __m128 enter = _mm_max_ps(tMinV, _mm_max_ps(_mm_max_ps(_mm_shuffle_ps(tNear, tNear, 0x00), _mm_shuffle_ps(tNear, tNear, 0x55)),
                                                                      _mm_shuffle_ps(tNear, tNear, 0xAA)));
                    const __m128 exit = _mm_min_ps(maxTV, _mm_min_ps(_mm_min_ps(_mm_shuffle_ps(tFar, tFar, 0x00), _mm_shuffle_ps(tFar, tFar, 0x55)),
                                                                     _mm_shuffle_ps(tFar, tFar, 0xAA)));
                    const __m128 inside = _mm_and_ps(_mm_and_ps(_mm_cmple_ps(rayStart, boxMax), _mm_cmple_ps(boxMin, rayStart)), invZero);
                    const __m128 hit = _mm_or_ps(_mm_andnot_ps(invZero, _mm_cmplt_ps(enter, exit)), inside);
                    if ((_mm_movemask_ps(hit) & 7) == 7)
                        ((void (*)(Opaque_141164d40_collector*, Opaque_141164d40_collector**, uint64_t))VTable(collector)[0x08 / 8])(collector, &collector, key);
                }
            }

            // resume with the next stacked node that is still in front of the early-out distance
            bool resumed = false;
            while (top != base) {
                --top;
                nodePtr = top->node;
                node = *nodePtr;
                tMax = top->tMax;
                tMin = top->tMin;
                maxT = ClampedMaxT(collector, rayLength, tMax);
                if (maxT > tMin) {
                    resumed = true;
                    break;
                }
            }
            if (!resumed)
                break;
        }
    }

    // give the stack back to the LIFO allocator
    hkMemoryRouter* freeLifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    const int alignedBytes = (stackBytes + 0xF) & ~0xF;
    if (stackBytes > freeLifo->stack.slabSize || stackMem + alignedBytes != (char*)freeLifo->stack.cur || (char*)freeLifo->stack.firstNonLifoEnd == stackMem)
        hkLifoAllocator_slowBlockFree(freeLifo, stackMem, alignedBytes);
    else
        freeLifo->stack.cur = stackMem;

    ((void (*)(Opaque_141164d40_collector*, bool*))VTable(collector)[0x10 / 8])(collector, result);
    return result;
}
