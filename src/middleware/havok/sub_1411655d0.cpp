// name: hkKdTreeBundleCastUtils::castRayBundleIterative  // src: GUESS (confidence: low) (Havok kd-tree cast of a bundle of 4 rays with a lifo stack; the caller passes a ray-count mask and gets an hkBool)
// sub_1411655d0: casts up to four rays (SoA from/to points) through a quantized kd-tree, walking it with a stack
// taken from the thread's lifo allocator, and reports every leaf box a ray reaches to the collector.
#include "types/hkMemoryRouter.h"
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411655d0_tree: the kd-tree as this function reads it; src: SHAPE (unk<offset>)
struct Struct_1411655d0_tree {
    unsigned long long* nodes;  // 00  // src: GUESS (confidence: medium) (root node, walked by offsets)
    unsigned char _pad_8[0x8];
    int stackDepth;  // 10  // src: GUESS (confidence: medium) (sizes the traversal stack, 0x80 when not set)
    unsigned char _pad_14[0xC];
    void* leaves;  // 20  // src: GUESS (confidence: medium) (0x20-byte quantized leaf boxes)
    unsigned char _pad_28[0x8];
    __m128 aabbMin;                     // 30  // src: GUESS (confidence: high) (quantization origin)
    __m128 aabbMax;                     // 40  // src: GUESS (confidence: high) (max - min is the quantization extent)
};
static_assert(sizeof(Struct_1411655d0_tree) == 0x50, "Struct_1411655d0_tree layout");
static_assert(offsetof(Struct_1411655d0_tree, stackDepth) == 0x10, "stackDepth");
static_assert(offsetof(Struct_1411655d0_tree, leaves) == 0x20, "leaves");
static_assert(offsetof(Struct_1411655d0_tree, aabbMin) == 0x30, "aabbMin");

// Struct_1411655d0_leaf: one quantized leaf box; src: SHAPE (unk<offset>)
struct Struct_1411655d0_leaf {
    unsigned short boxMin[3];  // 00  // src: GUESS (confidence: high) (scaled by extent/65535 and offset by aabbMin)
    unsigned short _pad_6;
    unsigned int keyLow;                // 08  // src: GUESS (confidence: medium) (low half of the 64-bit value passed to the collector)
    unsigned short boxMax[3];           // 0C  // src: GUESS (confidence: high)
    unsigned short _pad_12;
    unsigned int keyHigh;  // 14  // src: GUESS (confidence: medium)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_1411655d0_leaf) == 0x20, "Struct_1411655d0_leaf layout");
static_assert(offsetof(Struct_1411655d0_leaf, keyLow) == 0x08, "keyLow");
static_assert(offsetof(Struct_1411655d0_leaf, boxMax) == 0x0C, "boxMax");
static_assert(offsetof(Struct_1411655d0_leaf, keyHigh) == 0x14, "keyHigh");

// Struct_1411655d0_stackEntry: one 0x40-byte entry of the traversal stack; src: SHAPE (unk<offset>)
struct Struct_1411655d0_stackEntry {
    unsigned long long* node;  // 00
    unsigned char _pad_8[0x8];
    __m128 tNear;                       // 10
    __m128 tFar;                        // 20
    __m128 mask;                        // 30
};
static_assert(sizeof(Struct_1411655d0_stackEntry) == 0x40, "Struct_1411655d0_stackEntry layout");

// Struct_1411655d0_collector: the cast collector, only its vtable is used; src: SHAPE
struct Struct_1411655d0_collector {
    void** vtbl;  // 00
};
static_assert(sizeof(Struct_1411655d0_collector) == 0x8, "Struct_1411655d0_collector layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);  // Windows API
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);  // 140aa31a0: hkLifoAllocator::allocateFromNewSlab
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430

extern "C" unsigned long DAT_14325a844;  // tls index of the thread memory
extern "C" __m128 DAT_1419ba670;  // zero
extern "C" __m128 DAT_1419ba680;  // stand-in divisor for zero directions
extern "C" __m128 DAT_1419ba4a0;  // newton constant (3)
extern "C" __m128 DAT_1419ba490;  // newton constant (0.5)
extern "C" __m128 DAT_141a10040;  // 1/65532 quantization scale
extern "C" __m128 DAT_141829440;  // initial hit fraction
extern "C" __m128 DAT_141a1b180;  // split plane tolerance
extern "C" __m128 DAT_14325b900;  // all-true mask
extern "C" __m128 DAT_14325b810[];  // active-ray masks by ray count
extern "C" float DAT_141a995ec;  // 1/65535 scalar

namespace {

typedef void (*AddLeafFn)(Struct_1411655d0_collector* self, unsigned long long key, __m128* hitMask);
typedef void (*UpdateFractionFn)(Struct_1411655d0_collector* self, __m128* hitFraction);

static __forceinline __m128 Select(__m128 mask, __m128 a, __m128 b) {
    return _mm_or_ps(_mm_and_ps(mask, a), _mm_andnot_ps(mask, b));
}

static __forceinline __m128 Splat(__m128 v, int i) {
    return _mm_set1_ps(v.m128_f32[i]);
}

// Tests every box of a leaf node against the active rays and hands the hits to the collector.
static __forceinline void CastLeaves(const Struct_1411655d0_leaf* leaf, int count, const __m128* from, const __m128* invDir,
                                     __m128 aabbMin, __m128 extent, __m128 tNear, __m128 maxT, __m128 active,
                                     Struct_1411655d0_collector* collector, __m128* hitFraction) {
    const __m128 leafScale = _mm_mul_ps(extent, kVec4_Inv65532);
    const __m128 zero = _mm_setzero_ps();
    for (int i = 0; i < count; ++i, ++leaf) {
        const unsigned long long key = leaf->keyLow | ((unsigned long long)leaf->keyHigh << 32);
        const __m128 boxMin = _mm_add_ps(
            _mm_mul_ps(_mm_set_ps(0.0f, leaf->boxMin[2], leaf->boxMin[1], leaf->boxMin[0]), leafScale),
            aabbMin);
        const __m128 boxMax = _mm_add_ps(
            _mm_mul_ps(_mm_set_ps(0.0f, leaf->boxMax[2], leaf->boxMax[1], leaf->boxMax[0]), leafScale),
            aabbMin);
        __m128 inside = DAT_14325b900;
        __m128 enter = tNear;
        __m128 exit = maxT;
        for (int axis = 0; axis < 3; ++axis) {
            const __m128 org = from[axis];
            const __m128 inv = invDir[axis];
            const __m128 lo = Splat(boxMin, axis);
            const __m128 hi = Splat(boxMax, axis);
            const __m128 isInside = _mm_and_ps(_mm_cmple_ps(org, hi), _mm_cmple_ps(lo, org));
            const __m128 tHi = _mm_mul_ps(_mm_sub_ps(hi, org), inv);
            const __m128 tLo = _mm_mul_ps(_mm_sub_ps(lo, org), inv);
            const __m128 positive = _mm_cmple_ps(zero, inv);
            const __m128 parallel = _mm_cmpeq_ps(inv, zero);
            inside = _mm_and_ps(inside, Select(parallel, isInside, inside));
            exit = _mm_min_ps(Select(parallel, exit, Select(positive, tHi, tLo)), exit);
            enter = _mm_max_ps(Select(parallel, enter, Select(positive, tLo, tHi)), enter);
        }
        __m128 hitMask = _mm_and_ps(_mm_and_ps(_mm_cmplt_ps(enter, exit), inside), active);
        if (_mm_movemask_ps(hitMask)) {
            ((AddLeafFn)collector->vtbl[1])(collector, key, &hitMask);
            ((UpdateFractionFn)collector->vtbl[2])(collector, hitFraction);
        }
    }
}

}  // namespace

extern "C" char* sub_1411655d0(char* result /* src: GUESS (high) */, Struct_1411655d0_tree* tree /* src: GUESS (high) */,
                               __m128* from /* src: GUESS (high) */, __m128* to /* src: GUESS (high) */,
                               Struct_1411655d0_collector* collector /* src: GUESS (high) */, int maskIndex /* src: GUESS (medium) */) {
    unsigned long long* node = tree->nodes;
    unsigned long long header = *node;
    const __m128 aabbMin = tree->aabbMin;
    const __m128 extent = _mm_sub_ps(tree->aabbMax, aabbMin);
    const Struct_1411655d0_leaf* leaves = (const Struct_1411655d0_leaf*)tree->leaves;
    int depth = 0x80;
    if (tree->stackDepth > 0)
        depth = tree->stackDepth;

    // traversal stack from the thread's lifo allocator
    hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    const int stackBytes = ((depth << 6) + 0x7F) & ~0x7F;
    char* stackMemory = (char*)lifo->stack.cur;
    char* stackEnd = stackMemory + stackBytes;
    if (stackBytes > lifo->stack.slabSize || stackEnd > (char*)lifo->stack.end)
        stackMemory = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, stackBytes);
    else
        lifo->stack.cur = stackEnd;
    Struct_1411655d0_stackEntry* const stackBase = (Struct_1411655d0_stackEntry*)stackMemory;
    Struct_1411655d0_stackEntry* top = stackBase;

    // normalized directions, ray lengths and the per-axis slab factors
    const __m128 dx = _mm_sub_ps(to[0], from[0]);
    const __m128 dy = _mm_sub_ps(to[1], from[1]);
    const __m128 dz = _mm_sub_ps(to[2], from[2]);
    __m128 active = hkVector4Comparison_s_maskFromBits[maskIndex];
    const __m128 lengthSq = _mm_add_ps(_mm_add_ps(_mm_mul_ps(dy, dy), _mm_mul_ps(dx, dx)), _mm_mul_ps(dz, dz));
    const __m128 r = _mm_rsqrt_ps(lengthSq);
    const __m128 invLength = _mm_mul_ps(_mm_sub_ps(kVec4_3, _mm_mul_ps(_mm_mul_ps(r, lengthSq), r)),
                                        _mm_mul_ps(r, hkQuadRealHalf));
    const __m128 rc = _mm_rcp_ps(invLength);
    const __m128 length = _mm_sub_ps(_mm_add_ps(rc, rc), _mm_mul_ps(_mm_mul_ps(invLength, rc), rc));

    __m128 dirNorm[3];
    __m128 invDir[3];
    __m128 splitScale[3];  // t per quantized split unit
    __m128 splitOffset[3];  // t at quantized split 0
    dirNorm[0] = _mm_mul_ps(dx, invLength);
    dirNorm[1] = _mm_mul_ps(dy, invLength);
    dirNorm[2] = _mm_mul_ps(dz, invLength);
    for (int axis = 0; axis < 3; ++axis) {
        const __m128 d = dirNorm[axis];
        const __m128 isZero = _mm_cmpeq_ps(kVec4_Zero_copy2, d);
        const __m128 divisor = Select(isZero, kVec4_1_copy3, d);
        const __m128 e = _mm_rcp_ps(divisor);
        const __m128 recip = _mm_sub_ps(_mm_add_ps(e, e), _mm_mul_ps(_mm_mul_ps(e, divisor), e));
        invDir[axis] = Select(isZero, kVec4_Zero_copy2, recip);
        splitScale[axis] = _mm_mul_ps(_mm_mul_ps(Splat(extent, axis), invDir[axis]), kVec4_Inv65532);
        splitOffset[axis] = _mm_mul_ps(_mm_sub_ps(Splat(aabbMin, axis), from[axis]), invDir[axis]);
    }

    __m128 hitFraction = kVec4_1;
    __m128 tNear = _mm_setzero_ps();
    __m128 tFar = length;
    __m128 maxT = _mm_min_ps(_mm_mul_ps(hitFraction, length), length);
    const float quantScale = kKdTreePlaneDequantScale;

    for (;;) {
        bool atLeaf = true;
        while ((int)(unsigned int)header < 0) {
            const int axis = (int)(header & 3);
            node = (unsigned long long*)((char*)node + ((unsigned int)header & 0x7FFFFFFC));
            unsigned long long* const left = node;
            unsigned long long* const right = node + 1;
            const unsigned short rightMin = (unsigned short)(header >> 32);
            const unsigned short leftMax = (unsigned short)(header >> 48);
            const __m128 dir = dirNorm[axis];

            if ((_mm_movemask_ps(_mm_cmpeq_ps(kVec4_Zero_copy2, dir)) & _mm_movemask_ps(active)) == 0) {
                const __m128 tLeftMax = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(leftMax), splitScale[axis]), splitOffset[axis]);
                const __m128 tRightMin = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(rightMin), splitScale[axis]), splitOffset[axis]);
                const __m128 positive = _mm_and_ps(_mm_cmple_ps(kVec4_Zero_copy2, dir), active);
                unsigned long long* nearChild;
                unsigned long long* farChild;
                if (_mm_movemask_ps(positive)) {
                    nearChild = left;
                    farChild = right;
                } else {
                    nearChild = right;
                    farChild = left;
                }
                const __m128 nearExit = Select(positive, tLeftMax, tRightMin);
                const __m128 nearHit = _mm_and_ps(_mm_cmple_ps(tNear, nearExit), active);
                const __m128 farEnter = Select(positive, tRightMin, tLeftMax);
                const __m128 farHit = _mm_and_ps(_mm_cmple_ps(farEnter, maxT), active);
                if (_mm_movemask_ps(nearHit)) {
                    if (_mm_movemask_ps(farHit)) {
                        top->tFar = tFar;
                        top->node = farChild;
                        top->mask = farHit;
                        top->tNear = _mm_max_ps(tNear, farEnter);
                        ++top;
                        active = nearHit;
                        tFar = _mm_min_ps(nearExit, tFar);
                        maxT = _mm_min_ps(_mm_mul_ps(hitFraction, length), tFar);
                    }
                    node = nearChild;
                } else {
                    node = farChild;
                }
            } else {
                // some ray runs parallel to the split plane: decide by the ray origins
                const float axisExtent = extent.m128_f32[axis];
                const float axisMin = aabbMin.m128_f32[axis];
                const float leftBound = (float)leftMax * quantScale * axisExtent + axisMin;
                const __m128 leftMask = _mm_and_ps(_mm_cmple_ps(from[axis], _mm_add_ps(_mm_set1_ps(leftBound), kVec4_1em5)), active);
                const float rightBound = (float)rightMin * quantScale * axisExtent + axisMin;
                const __m128 rightMask = _mm_and_ps(_mm_cmple_ps(_mm_sub_ps(_mm_set1_ps(rightBound), kVec4_1em5), from[axis]), active);
                const int leftBits = _mm_movemask_ps(leftMask);
                const int rightBits = _mm_movemask_ps(rightMask);
                if (leftBits && rightBits) {
                    top->node = right;
                    top->tNear = tNear;
                    top->tFar = tFar;
                    top->mask = rightMask;
                    ++top;
                    active = leftMask;
                    node = left;
                } else if (leftBits) {
                    node = left;
                } else if (rightBits) {
                    node = right;
                } else {
                    atLeaf = false;
                    break;
                }
            }
            header = *node;
        }

        if (atLeaf) {
            const int count = (int)(header >> 32);
            if ((unsigned int)header != 0x7FFFFFFF && count > 0) {
                CastLeaves(leaves + ((unsigned int)header & 0x7FFFFFFF), count, from, invDir, aabbMin, extent, tNear, maxT,
                           active, collector, &hitFraction);
            }
        }

        // pop until an entry still has a ray that reaches it
        bool resumed = false;
        while (top != stackBase) {
            --top;
            tFar = top->tFar;
            tNear = top->tNear;
            node = top->node;
            maxT = _mm_min_ps(_mm_mul_ps(hitFraction, length), tFar);
            header = *node;
            active = _mm_and_ps(_mm_cmplt_ps(tNear, maxT), top->mask);
            if (_mm_movemask_ps(active)) {
                resumed = true;
                break;
            }
        }
        if (!resumed)
            break;
    }

    lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    const int freeBytes = (stackBytes + 0xF) & ~0xF;
    if (stackBytes <= lifo->stack.slabSize && stackMemory + freeBytes == (char*)lifo->stack.cur && (char*)lifo->stack.firstNonLifoEnd != stackMemory)
        lifo->stack.cur = stackMemory;
    else
        hkLifoAllocator_slowBlockFree(lifo, stackMemory, freeBytes);

    *result = 1;
    return result;
}
