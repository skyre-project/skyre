// name: hkpMoppDefaultSplitter_partitionPrimitives  // src: GUESS (confidence: medium) (hkpMoppDefaultSplitter::split, sub_1411298a0, calls it with the node's chosen plane before building the two children from leftSet and rightSet)
// sub_14112a430: sorts a node's primitives by the chosen plane, in place: those below go to the front, those above to
// the back, those inside both bounds into a middle group, and one crossing the plane is cut in two by the mediator
// (one piece stays, the other takes a free slot). sub_14112acb0 then shares the middle group out; the two child sets
// get their primitives and the free slots in proportion to their sizes.
#include <stdint.h>
#include <xmmintrin.h>

namespace {
struct Struct_14112a430_primitive {  // a MOPP compiler primitive
    unsigned char _pad_0[0x8];
    float min;                          // 08 the extent along the plane's normal
    float max;                          // 0C
    unsigned int unk10;                 // 10
};
static_assert(sizeof(Struct_14112a430_primitive) == 0x14, "Struct_14112a430_primitive layout");

typedef Struct_14112a430_primitive Primitive;

struct Struct_14112a430_set {  // the primitives of a node
    Primitive* primitives;              // 00
    int count;                          // 08
    int freeSlots;                      // 0C room after them for cut pieces
};
static_assert(sizeof(Struct_14112a430_set) == 0x10, "Struct_14112a430_set layout");

struct Struct_14112a430_node {  // hkpMoppTreeNode, the split being made
    unsigned char _pad_0[0x68];
    const __m128* plane;                // 68 the plane's normal
    float rightBound;                   // 70 a primitive starting below it reaches the left side
    float leftBound;                    // 74 a primitive ending above it reaches the right side
};
static_assert(sizeof(Struct_14112a430_node) == 0x78, "Struct_14112a430_node layout");

struct Struct_14112a430_mediator {  // hkpMoppMediator
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void splitPrimitive(const Primitive* primitive, const __m128* plane, float position, int depth, Primitive* piece);  // 40  src: GUESS (medium)
};

struct Struct_14112a430_splitter {  // hkpMoppDefaultSplitter
    unsigned char _pad_0[0x50];
    Struct_14112a430_mediator* mediator;  // 50
};
static_assert(sizeof(Struct_14112a430_splitter) == 0x58, "Struct_14112a430_splitter layout");

enum Side {  // src: GUESS (medium)
    kMiddle = 0,  // inside both bounds
    kLeft = 1,
    kRight = 2,
    kCrossing = 3,
};
}

extern "C" void hkpMoppDefaultSplitter_distributeMiddle(Struct_14112a430_splitter* splitter, Primitive** begin, Primitive** leftEnd, Primitive** rightBegin, Primitive** rightEnd,
                                                        Primitive** middleBegin, Primitive** end, Struct_14112a430_node* node);  // shares the middle group out  src: GUESS (medium)
extern "C" int hkMath_hkFloatToInt(float value);  // 140aabd30: float to int

extern "C" void sub_14112a430(Struct_14112a430_splitter* self /* src: GUESS (high) */, Struct_14112a430_set* set /* src: GUESS (high) */, Struct_14112a430_node* node /* src: GUESS (high) */,
                              int depth /* src: GUESS (medium) */, Struct_14112a430_set* leftSet /* src: GUESS (high) */, Struct_14112a430_set* rightSet /* src: GUESS (high) */) {
    int freeSlots = set->freeSlots;
    Primitive* const primitives = set->primitives;
    // [primitives, cursor) left, [cursor, leftEnd) not sorted yet, [leftEnd, rightBegin) free slots,
    // [rightBegin, middleBegin) right, [middleBegin, end) middle
    Primitive* begin = primitives;
    Primitive* cursor = primitives;
    Primitive* leftEnd = primitives + set->count;
    alignas(16) Primitive* end = primitives + (set->count + freeSlots);  // retail keeps it (and rightEnd) in 16-byte slots
    Primitive* rightBegin = end;
    Primitive* middleBegin = end;

    while (cursor < leftEnd) {
        const float rightBound = node->rightBound;
        const float leftBound = node->leftBound;
        int side;
        if (rightBound > cursor->min)
            side = leftBound >= cursor->max ? kLeft : kCrossing;
        else
            side = leftBound < cursor->max ? kRight : kMiddle;

        switch (side) {
        case kMiddle: {
            --middleBegin;
            --leftEnd;
            --rightBegin;
            const Primitive lastRight = *middleBegin;
            const Primitive primitive = *cursor;
            const Primitive unsorted = *leftEnd;
            *rightBegin = lastRight;
            *middleBegin = primitive;
            if (cursor != leftEnd)
                *cursor = unsorted;
            break;
        }
        case kLeft:
            ++cursor;
            break;
        case kRight:
            --rightBegin;
            --leftEnd;
            if (cursor != rightBegin) {
                const Primitive unsorted = *leftEnd;
                *rightBegin = *cursor;
                *cursor = unsorted;
            }
            break;
        case kCrossing: {
            const __m128* plane = node->plane;
            --rightBegin;
            --freeSlots;
            const float position = (leftBound + rightBound) * 0.5f;
            self->mediator->splitPrimitive(cursor, plane, position, depth, rightBegin);
            const __m128 flipped = _mm_xor_ps(*plane, _mm_set1_ps(-0.0f));
            self->mediator->splitPrimitive(cursor, &flipped, -position, depth, cursor);
            ++cursor;
            break;
        }
        }
    }

    alignas(16) Primitive* rightEnd = middleBegin;
    hkpMoppDefaultSplitter_distributeMiddle(self, &begin, &leftEnd, &rightBegin, &rightEnd, &middleBegin, &end, node);

    const int leftCount = (int)(leftEnd - primitives);
    leftSet->count = leftCount;
    leftSet->freeSlots = hkMath_hkFloatToInt((float)leftCount * (float)freeSlots / (float)set->count);
    rightSet->count = (int)(rightEnd - rightBegin);
    rightSet->freeSlots = freeSlots - leftSet->freeSlots;
    leftSet->primitives = primitives;
    Primitive* to = leftEnd + leftSet->freeSlots;
    rightSet->primitives = to;
    if (rightSet->freeSlots != 0) {
        for (const Primitive* from = rightBegin; from < rightEnd; ++from)
            *to++ = *from;
    }
}
