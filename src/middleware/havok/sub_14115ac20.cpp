// name: hkKdTreeAabbQueryUtils::queryAabbInternal  // src: LE_MAP (matching code,  call graph, the one unmatched callee of a matched caller)
// sub_14115ac20: finds every primitive of a kd-tree whose box overlaps a query box. The tree's boxes are stored as
// 16-bit numbers that `scale` and `offset` turn into world units. Each hit goes to the first of: a collector object
// (which can stop the query), an array, or an output cursor (which stops after `maxHits`). Returns the hits written
// to the cursor.
#include <intrin.h>
#include "havok_object.h"
#include "havok_stack_memory.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce00[];  // hkContainerTempAllocator::s_alloc

using namespace havok;

namespace {
// A node of the tree, 8 bytes. An inner node has bit 31 of `header` set: the low two bits are the split axis and the
// rest is the distance in bytes to its first child; the second child follows the first. A leaf's header is the index
// of its first primitive (0x7FFFFFFF: an empty leaf).
struct Struct_14115ac20_node {
    unsigned int header;  // 00
    union {
        struct {
            unsigned short secondMin;   // 04  the second child starts here on the split axis  // src: GUESS (medium)
            unsigned short firstMax;    // 06  the first child ends here  // src: GUESS (medium)
        };
        int primitiveCount;  // 04  leaf
    };
};
static_assert(sizeof(Struct_14115ac20_node) == 0x8, "Struct_14115ac20_node layout");
using Node = Struct_14115ac20_node;

// A primitive of the tree: its box in 16-bit numbers and its 64-bit key, split in two halves.
struct Struct_14115ac20_primitive {
    unsigned short min[3];              // 00
    unsigned short unk06;               // 06
    unsigned int keyLow;                // 08
    unsigned short max[3];              // 0C
    unsigned short unk12;               // 12
    unsigned int keyHigh;               // 14
    unsigned char unk18[8];             // 18
};
static_assert(sizeof(Struct_14115ac20_primitive) == 0x20, "Struct_14115ac20_primitive layout");
using Primitive = Struct_14115ac20_primitive;

struct Struct_14115ac20_aabb {
    __m128 min;                         // 00
    __m128 max;                         // 10
};
static_assert(sizeof(Struct_14115ac20_aabb) == 0x20, "Struct_14115ac20_aabb layout");
using Aabb = Struct_14115ac20_aabb;

struct Struct_14115ac20_collector {
    virtual void vf0();
    virtual bool* addHit(bool* stop, unsigned long long key);  // 08  // src: GUESS (medium) (true stops the query)
};
using Collector = Struct_14115ac20_collector;

const unsigned int kInnerNode = 0x80000000;  // src: GUESS (high)
const unsigned int kEmptyLeaf = 0x7FFFFFFF;  // src: GUESS (high)
const float kDequantize = 0x1.0004p-16f;  // 1 / 65532: a 16-bit number of the tree to a fraction of its extent

__forceinline bool Overlaps(const Primitive& primitive, __m128 scale, __m128 offset, const Aabb* box) {
    const __m128 min = _mm_setr_ps(primitive.min[0], primitive.min[1], primitive.min[2], 0.0f);
    const __m128 max = _mm_setr_ps(primitive.max[0], primitive.max[1], primitive.max[2], 0.0f);
    const __m128 toWorld = _mm_mul_ps(_mm_set1_ps(kDequantize), scale);
    const __m128 below = _mm_cmple_ps(_mm_add_ps(_mm_mul_ps(min, toWorld), offset), box->max);
    const __m128 above = _mm_cmple_ps(box->min, _mm_add_ps(_mm_mul_ps(max, toWorld), offset));
    return (_mm_movemask_ps(_mm_and_ps(below, above)) & 7) == 7;
}

__forceinline unsigned long long KeyOf(const Primitive& primitive) {
    return (unsigned long long)primitive.keyHigh << 32 | primitive.keyLow;
}
}

extern "C" int sub_14115ac20(const Node* root /* src: GUESS (high) */, const Primitive* primitives /* src: GUESS (high) */,
                             const __m128* scale /* src: GUESS (medium) */, const __m128* offset /* src: GUESS (medium) */,
                             const Aabb* box /* src: GUESS (high) */, int stackDepth /* src: GUESS (high) */,
                             clib::hkArrayOf<unsigned long long>* hitArray /* src: GUESS (medium) */,
                             Collector* collector /* src: GUESS (medium) */, unsigned long long** hitCursor /* src: GUESS (medium) */,
                             int maxHits /* src: GUESS (medium) */) {
    const Node* node = root;
    Node current = *root;
    StackArray<const Node*> stack(stackDepth);
    const Node** top = stack.items;
    int hits = 0;
    const Aabb query = *box;  // the inner nodes test this copy, the leaves the box itself

    for (;;) {
        // down the inner nodes: the child the box can not reach is skipped, the second one waits on the stack
        while ((int)current.header < 0) {
            const int axis = current.header & 3;
            const Node* first = (const Node*)((const char*)node + (current.header & ~kInnerNode & ~3u));
            const Node* second = first + 1;
            const float scaleOnAxis = scale->m128_f32[axis];
            const float offsetOnAxis = offset->m128_f32[axis];
            node = first;
            if (!((float)current.secondMin * kDequantize * scaleOnAxis + offsetOnAxis > query.max.m128_f32[axis])) {
                if ((float)current.firstMax * kDequantize * scaleOnAxis + offsetOnAxis >= query.min.m128_f32[axis])
                    *top++ = second;
                else
                    node = second;
            }
            current = *node;
        }

        if (current.header != kEmptyLeaf) {
            const Primitive* primitive = primitives + (current.header & ~kInnerNode);
            for (int i = 0; i < current.primitiveCount; ++i, ++primitive) {
                if (!Overlaps(*primitive, *scale, *offset, box))
                    continue;
                const unsigned long long key = KeyOf(*primitive);
                if (collector) {
                    bool stop;
                    if (*collector->addHit(&stop, key))
                        return hits;
                } else if (hitArray) {
                    if (hitArray->size == (hitArray->capacityAndFlags & kArrayCapacityMask))
                        hkArrayUtil_reserveMore(hkContainerTempAllocator_s_alloc, hitArray, sizeof(key));
                    hitArray->items[hitArray->size++] = key;
                } else if (hitCursor) {
                    ++hits;
                    *(*hitCursor)++ = key;
                    if (hits >= maxHits)
                        return hits;
                }
            }
        }

        if (top == stack.items)
            return hits;
        node = *--top;
        current = *node;
    }
}
