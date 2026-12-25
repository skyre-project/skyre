// name: hkKdTree_CastRay  // src: GUESS (confidence: medium) (goes down a tree of planes to the boxes that a ray meets)
// Finds the boxes of a tree that a ray meets, the near side of each plane first, and gives them to a collector. The collector says how far
// the ray still goes.
#include "havok_simd.h"

namespace {
// A plane pair, or a leaf with its range of boxes.
struct Node {  // src: SHAPE
    int data;  // 00  inner: the top bit, where the children are in bytes, and the axis in the lowest two; leaf: the first box
    union {
        unsigned short planes[2];       // 04  where the second child begins and the first one ends
        int boxCount;                   // 04
    };
};
static_assert(sizeof(Node) == 8, "Node layout");
struct Box {  // src: SHAPE
    unsigned short low[3];  // 00
    unsigned short _pad_6;
    int key;                            // 08
    unsigned short high[3];             // 0C
    unsigned short _pad_12;
    int subKey;  // 14
    unsigned char _pad_18[8];
};
static_assert(sizeof(Box) == 0x20, "Box layout");
struct BoxId {
    int key;
    int subKey;
};
struct Collector {  // src: SHAPE
    virtual void slot000();
    virtual bool* AddHit(bool* result, BoxId box);  // slot 001
    virtual bool* EnterBothChildren(bool* result);  // slot 002  src: GUESS (low)
    virtual float GetEarliestHit();  // slot 003  a part of the ray
};

constexpr int kEmptyLeaf = 0x7FFFFFFF;
constexpr int kChildrenMask = 0x7FFFFFFC;
constexpr float kFromFixed = 1.0f / 65532.0f;

__forceinline __m128 Select(__m128 mask, __m128 a, __m128 b) { return _mm_or_ps(_mm_andnot_ps(mask, b), _mm_and_ps(mask, a)); }
__forceinline __m128 ToVector(const unsigned short (&v)[3]) { return _mm_setr_ps(v[0], v[1], v[2], 0.0f); }

// Whether the ray meets a box between two places on it.
__forceinline bool MeetsBox(const Box& box, const __m128& scale, const __m128& offset, const __m128& origin, const __m128& direction, float start, float end) {
    using namespace hksimd;
    const __m128 zero = _mm_setzero_ps();
    const __m128 furthest = _mm_castsi128_ps(_mm_set1_epi32(0x7F7FFFEE));  // hkReal's maximum
    const __m128 size = _mm_mul_ps(_mm_set1_ps(kFromFixed), scale);
    const __m128 low = _mm_add_ps(_mm_mul_ps(ToVector(box.low), size), offset);
    const __m128 high = _mm_add_ps(_mm_mul_ps(ToVector(box.high), size), offset);
    const __m128 inverse = _mm_andnot_ps(_mm_cmpeq_ps(zero, direction), FastReciprocal(WithW(direction, _mm_set1_ps(1.0f))));
    const __m128 isForward = _mm_cmple_ps(zero, inverse);
    const __m128 isParallel = _mm_cmpeq_ps(zero, inverse);
    const __m128 toHigh = _mm_mul_ps(_mm_sub_ps(high, origin), inverse);
    const __m128 toLow = _mm_mul_ps(_mm_sub_ps(low, origin), inverse);
    const __m128 enter = Select(isParallel, Negate(furthest), Select(isForward, toLow, toHigh));
    const __m128 leave = Select(isParallel, furthest, Select(isForward, toHigh, toLow));
    const __m128 firstLeave = _mm_min_ps(_mm_set1_ps(end), _mm_min_ps(_mm_min_ps(Splat<0>(leave), Splat<1>(leave)), Splat<2>(leave)));
    const __m128 lastEnter = _mm_max_ps(_mm_set1_ps(start), _mm_max_ps(_mm_max_ps(Splat<0>(enter), Splat<1>(enter)), Splat<2>(enter)));
    const __m128 isBetween = _mm_and_ps(_mm_cmple_ps(origin, high), _mm_cmple_ps(low, origin));
    return (_mm_movemask_ps(Select(isParallel, isBetween, _mm_cmplt_ps(lastEnter, firstLeave))) & 7) == 7;
}
__forceinline float Smaller(float a, float b) { return a >= b ? b : a; }
}

extern "C" void sub_141165da0(const void* tree, const Node* node, const Box* boxes, const __m128* scale, const __m128* offset, const __m128* origin,
                              const __m128* direction, float start, float end, float length, Collector* collector) {
    const float* const scales = (const float*)scale;
    const float* const offsets = (const float*)offset;
    const float* const origins = (const float*)origin;
    const float* const directions = (const float*)direction;
    const auto castInto = [=](const Node* child, float childStart, float childEnd) {
        sub_141165da0(tree, child, boxes, scale, offset, origin, direction, childStart, childEnd, length, collector);
    };
    const auto limit = [=] { return Smaller(collector->GetEarliestHit() * length, end); };

    while (node->data < 0) {
        const int axis = node->data & 3;
        const Node* const first = (const Node*)((const char*)node + (node->data & kChildrenMask));
        const Node* const second = first + 1;
        const float secondBegins = node->planes[0] * kFromFixed * scales[axis] + offsets[axis];
        const float firstEnds = node->planes[1] * kFromFixed * scales[axis] + offsets[axis];
        if (directions[axis] == 0.0f) {
            constexpr float kMargin = 0.25f;
            const float place = origins[axis];
            const bool isInSecond = place >= secondBegins - kMargin;
            if (!(place > firstEnds + kMargin))
                castInto(first, start, end);
            if (!isInSecond)
                return;
            node = second;
            continue;
        }

        const float inverse = 1.0f / directions[axis];
        const bool isForward = directions[axis] > 0.0f;
        const float toSecond = (secondBegins - origins[axis]) * inverse, toFirst = (firstEnds - origins[axis]) * inverse;
        const Node* const near = isForward ? first : second;
        const Node* const far = isForward ? second : first;
        float farBegins = isForward ? toSecond : toFirst;
        float nearEnds = isForward ? toFirst : toSecond;
        const float hit = limit();
        if (!(nearEnds >= start)) {
            node = far;
        } else if (farBegins > hit) {
            node = near;
        } else {
            bool unused;
            collector->EnterBothChildren(&unused);
            nearEnds = end >= nearEnds ? nearEnds : end;
            farBegins = farBegins > start ? farBegins : start;
            castInto(near, start, nearEnds);
            if (limit() > farBegins)
                castInto(far, farBegins, end);
            return;
        }
    }

    if (node->data == kEmptyLeaf)
        return;
    const int count = node->boxCount;
    const Box* box = &boxes[node->data];
    for (int i = 0; i < count; ++i, ++box) {
        if (MeetsBox(*box, *scale, *offset, *origin, *direction, start, end)) {
            bool unused;
            collector->AddHit(&unused, {box->key, box->subKey});
        }
    }
}
