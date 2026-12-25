// name: hkKdTreeCastUtil::castAabb  // src: GUESS (confidence: low) (the kd-tree sibling of hkKdTreeAabbQueryUtils::queryAabbInternal 14115ac20; called by hkCpuWorldLinearCastJob 1411259e0 (LE_MAP))
// sub_14115b250: sweeps a box (a half extent plus a tolerance) from one point to another through a kd-tree and hands every
// primitive it touches to a collector. The walk goes near child first; the far child waits on a stack with the part of the
// path it covers. The collector can shorten the path at any time (its early-out fraction).
#include "havok_simd.h"
#include "havok_stack_memory.h"

using namespace havok;

namespace {
// A node of the tree, 8 bytes (see sub_14115ac20): an inner node has bit 31 set, the split axis in the low two bits and the
// distance in bytes to its first child; a leaf holds the index of its first primitive and their count.
struct Struct_14115b250_node {
    unsigned int header;  // 00
    union {
        struct {
            unsigned short secondMin;   // 04  the second child starts here on the split axis  // src: GUESS (medium)
            unsigned short firstMax;    // 06  the first child ends here  // src: GUESS (medium)
        };
        int primitiveCount;  // 04  leaf
    };
};
static_assert(sizeof(Struct_14115b250_node) == 0x8, "Struct_14115b250_node layout");
using Node = Struct_14115b250_node;

// A primitive: its box in 16-bit numbers and its 64-bit key in two halves.
struct Struct_14115b250_primitive {
    unsigned short min[3];              // 00
    unsigned short unk06;               // 06
    unsigned int keyLow;                // 08
    unsigned short max[3];              // 0C
    unsigned short unk12;               // 12
    unsigned int keyHigh;               // 14
    unsigned char unk18[8];             // 18
};
static_assert(sizeof(Struct_14115b250_primitive) == 0x20, "Struct_14115b250_primitive layout");
using Primitive = Struct_14115b250_primitive;

struct Struct_14115b250_tree {  // hkKdTree  src: HAVOK_SDK (names only)
    const Node* nodes;                  // 00
    unsigned char unk08[8];             // 08
    int maxDepth;                       // 10 0: 128
    unsigned char unk14[0xC];           // 14
    const Primitive* primitives;        // 20
    unsigned char unk28[8];             // 28
    __m128 min;                         // 30 of the whole tree
    __m128 max;                         // 40
};
static_assert(sizeof(Struct_14115b250_tree) == 0x50, "Struct_14115b250_tree layout");
using KdTree = Struct_14115b250_tree;

struct Struct_14115b250_cast {
    __m128 from;                        // 00
    __m128 to;                          // 10
    __m128 halfExtents;                 // 20
};
static_assert(sizeof(Struct_14115b250_cast) == 0x30, "Struct_14115b250_cast layout");
using CastInput = Struct_14115b250_cast;

struct Struct_14115b250_collector {
    virtual void vf0();
    virtual void addHit(unsigned long long* scratch, unsigned long long key);  // 08  // src: GUESS (medium)
    virtual void finish(unsigned long long* result);  // 10  // src: GUESS (low)
    virtual float getEarlyOutFraction();              // 18  // src: GUESS (medium)
};
using Collector = Struct_14115b250_collector;

// A far child waiting on the stack, with the stretch of the path it covers.
struct Struct_14115b250_pending {
    const Node* node;                   // 00
    float enter;                        // 08
    float exit;                         // 0C
    unsigned char unk10[0x10];          // 10
};
static_assert(sizeof(Struct_14115b250_pending) == 0x20, "Struct_14115b250_pending layout");
using Pending = Struct_14115b250_pending;

const unsigned int kInnerNode = 0x80000000;  // src: GUESS (high)
const unsigned int kEmptyLeaf = 0x7FFFFFFF;  // src: GUESS (high)
const unsigned int kChildOffset = 0x7FFFFFFC;
const float kDequantize = 0x1.0004p-16f;  // 1 / 65532: a 16-bit number of the tree to a fraction of its extent
const float kSlack = 9.9999997e-05f;  // the boxes are this much wider when the path runs along a split
const int kHugeNegative = (int)0xFF7FFFEE;  // nearly -FLT_MAX
const int kHugePositive = 0x7F7FFFEE;  // nearly FLT_MAX

__forceinline float Lane(const __m128& v, int i) { return ((const float*)&v)[i]; }
__forceinline __m128 XyzOnly(__m128 v) { return _mm_and_ps(v, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
__forceinline __m128 WithWOne(__m128 v) { return _mm_shuffle_ps(v, _mm_unpackhi_ps(v, _mm_set1_ps(1.0f)), 0xC4); }

// Where the path may end now: the collector's early-out fraction of its length, no further than `limit`.
__forceinline float EarlyOut(Collector* collector, float length, float limit) {
    const float end = collector->getEarlyOutFraction() * length;
    return end >= limit ? limit : end;
}

__forceinline __m128 Unpack(const unsigned short* v) {
    return _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss(v[0]), _mm_set_ss(v[2])),
                           _mm_unpacklo_ps(_mm_set_ss(v[1]), _mm_setzero_ps()));
}

__forceinline __m128 Min3(__m128 v) {
    using namespace hksimd;
    return _mm_min_ps(_mm_min_ps(Splat<0>(v), Splat<1>(v)), Splat<2>(v));
}

__forceinline __m128 Max3(__m128 v) {
    using namespace hksimd;
    return _mm_max_ps(_mm_max_ps(Splat<0>(v), Splat<1>(v)), Splat<2>(v));
}

__forceinline __m128 Select(__m128 mask, __m128 a, __m128 b) { return _mm_or_ps(_mm_andnot_ps(mask, b), _mm_and_ps(mask, a)); }
}  // namespace

extern "C" unsigned long long* sub_14115b250(unsigned long long* result /* src: GUESS (medium) */, const KdTree* tree /* src: GUESS (high) */,
                                             const CastInput* input /* src: GUESS (high) */, Collector* collector /* src: GUESS (high) */,
                                             float tolerance /* src: GUESS (high) */) {
    using namespace hksimd;
    const Node* node = tree->nodes;
    Node current = *node;
    const __m128 treeMin = tree->min;
    const __m128 extent = _mm_sub_ps(tree->max, tree->min);
    const Primitive* primitives = tree->primitives;
    const int depth = tree->maxDepth > 0 ? tree->maxDepth : 0x80;
    {
        StackArray<Pending> stack(depth);
        Pending* top = stack.items;

        const __m128 from = input->from;
        const __m128 path = _mm_sub_ps(input->to, from);
        const float lengthSquared = Dot3(path, path);
        const float inverseLength = FastReciprocalSqrt(lengthSquared);
        const __m128 halfExtents = input->halfExtents;
        const __m128 grown = _mm_add_ps(_mm_set1_ps(tolerance), halfExtents);
        const __m128 direction = _mm_mul_ps(path, _mm_set1_ps(inverseLength));
        const float length = lengthSquared * inverseLength;
        const __m128 still = _mm_cmpeq_ps(_mm_setzero_ps(), direction);  // the axes the path does not move along
        const __m128 safe = WithWOne(Select(still, _mm_set1_ps(1.0f), direction));
        const __m128 estimate = _mm_rcp_ps(safe);
        const __m128 inverseDirection =
            _mm_andnot_ps(still, XyzOnly(_mm_sub_ps(_mm_add_ps(estimate, estimate), _mm_mul_ps(_mm_mul_ps(estimate, safe), estimate))));

        float enter = 0.0f;  // the stretch of the path inside the current node
        float exit = length;
        float earlyOut = EarlyOut(collector, length, length);
        if ((_mm_movemask_ps(still) & 7) != 7) {
            for (;;) {
                bool skip = false;  // the box does not reach the current node
                while (!skip && (int)current.header < 0) {
                    const int axis = current.header & 3;
                    const Node* first = (const Node*)((const char*)node + (current.header & kChildOffset));
                    const Node* second = first + 1;
                    const float extentOnAxis = Lane(extent, axis);
                    const float minOnAxis = Lane(treeMin, axis);
                    const float halfOnAxis = Lane(halfExtents, axis);
                    const float fromOnAxis = Lane(from, axis);
                    if ((_mm_movemask_ps(_mm_cmpeq_ps(_mm_setzero_ps(), direction)) >> axis & 1) != 0) {
                        // the path runs along the split: the children the box starts in
                        const bool inFirst = (float)current.firstMax * kDequantize * extentOnAxis + minOnAxis + halfOnAxis + kSlack >= fromOnAxis;
                        const bool inSecond = fromOnAxis >= (float)current.secondMin * kDequantize * extentOnAxis + minOnAxis - halfOnAxis - kSlack;
                        if (inFirst && inSecond) {
                            top->enter = enter;
                            top->exit = exit;
                            top->node = second;
                            ++top;
                            node = first;
                        } else if (inFirst) {
                            node = first;
                        } else if (inSecond) {
                            node = second;
                        } else {
                            skip = true;
                        }
                    } else {
                        // where the path crosses the two planes of the split
                        const float inverseOnAxis = Lane(inverseDirection, axis);
                        const float atSecond =
                            ((float)current.secondMin * kDequantize * extentOnAxis + minOnAxis - halfOnAxis - fromOnAxis) * inverseOnAxis;
                        const float atFirst =
                            ((float)current.firstMax * kDequantize * extentOnAxis + minOnAxis + halfOnAxis - fromOnAxis) * inverseOnAxis;
                        const Node* nearChild;
                        const Node* farChild;
                        float enterFar;
                        float exitNear;
                        if ((_mm_movemask_ps(_mm_cmplt_ps(_mm_setzero_ps(), direction)) >> axis & 1) != 0) {
                            nearChild = first;
                            farChild = second;
                            enterFar = atSecond;
                            exitNear = atFirst;
                        } else {
                            nearChild = second;
                            farChild = first;
                            enterFar = atFirst;
                            exitNear = atSecond;
                        }
                        if (!(exitNear >= enter)) {
                            node = farChild;
                        } else if (enterFar > earlyOut) {
                            node = nearChild;
                        } else {
                            top->node = farChild;
                            top->enter = enterFar > enter ? enterFar : enter;
                            top->exit = exit;
                            ++top;
                            node = nearChild;
                            if (!(exitNear >= exit)) exit = exitNear;
                            earlyOut = EarlyOut(collector, length, exit);
                        }
                    }
                    if (!skip) current = *node;
                }

                if (!skip && current.header != kEmptyLeaf && current.primitiveCount > 0) {
                    const __m128 inverse = inverseDirection;
                    const __m128 flat = _mm_cmpeq_ps(_mm_setzero_ps(), inverse);
                    const __m128 toWorld = _mm_mul_ps(_mm_set1_ps(kDequantize), extent);
                    const __m128 never = _mm_and_ps(flat, _mm_castsi128_ps(_mm_set1_epi32(kHugeNegative)));
                    const __m128 always = _mm_and_ps(flat, _mm_castsi128_ps(_mm_set1_epi32(kHugePositive)));
                    const __m128 earliest = _mm_set1_ps(enter);
                    const __m128 latest = _mm_set1_ps(earlyOut);
                    const __m128 forward = _mm_cmple_ps(_mm_setzero_ps(), inverse);
                    const Primitive* primitive = primitives + (current.header & ~kInnerNode);
                    for (int i = current.primitiveCount; i != 0; --i, ++primitive) {
                        const unsigned long long key = (unsigned long long)primitive->keyHigh << 32 | primitive->keyLow;
                        const __m128 low = _mm_sub_ps(_mm_add_ps(_mm_mul_ps(Unpack(primitive->min), toWorld), treeMin), grown);
                        const __m128 high = _mm_add_ps(_mm_add_ps(_mm_mul_ps(Unpack(primitive->max), toWorld), treeMin), grown);
                        const __m128 atLow = _mm_mul_ps(_mm_sub_ps(low, from), inverse);
                        const __m128 atHigh = _mm_mul_ps(_mm_sub_ps(high, from), inverse);
                        const __m128 entering = _mm_or_ps(_mm_andnot_ps(flat, Select(forward, atLow, atHigh)), never);
                        const __m128 leaving = _mm_or_ps(_mm_andnot_ps(flat, Select(forward, atHigh, atLow)), always);
                        const __m128 crosses = _mm_andnot_ps(flat, _mm_cmplt_ps(_mm_max_ps(earliest, Max3(entering)), _mm_min_ps(latest, Min3(leaving))));
                        const __m128 inside = _mm_and_ps(_mm_and_ps(_mm_cmple_ps(low, from), _mm_cmple_ps(from, high)), flat);
                        if ((_mm_movemask_ps(_mm_or_ps(crosses, inside)) & 7) == 7) {
                            unsigned long long scratch;
                            collector->addHit(&scratch, key);
                        }
                    }
                }

                // the next waiting child the shortened path still reaches
                bool resumed = false;
                while (!resumed && top != stack.items) {
                    --top;
                    node = top->node;
                    current = *node;
                    exit = top->exit;
                    enter = top->enter;
                    earlyOut = EarlyOut(collector, length, exit);
                    resumed = earlyOut > enter;
                }
                if (!resumed) break;
            }
        }
    }
    collector->finish(result);
    return result;
}
