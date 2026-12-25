// name: hkpMoppDefaultSplitter_distributeMiddle  // src: GUESS (confidence: medium) (called by 14112a430 to share out the primitives that lie inside both bounds of the split)
// sub_14112acb0: the middle group of a MOPP split (primitives inside both bounds) is sorted along the axis on which
// the node is widest (not the split's own axis), then handed out from the front: a primitive goes to the right set
// (which grows into the middle) unless the left set is the smaller one, weighted 4:1 toward the side that took the
// last one; a primitive for the left set is swapped to the left end, through the free slots and the right set.
#include <stdint.h>

namespace {
struct Struct_14112acb0_primitive {  // a MOPP compiler primitive (hkpMoppCompilerPrimitive)
    unsigned char unk00[0x10];          // 00
    unsigned int unk10;                 // 10
};
static_assert(sizeof(Struct_14112acb0_primitive) == 0x14, "Struct_14112acb0_primitive layout");

typedef Struct_14112acb0_primitive Primitive;

struct Struct_14112acb0_direction {  // one of the splitter's plane directions (0x20 each)
    unsigned char _pad_0[0x14];
    int index;  // 14 0-2: the x, y, z axis
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_14112acb0_direction) == 0x20, "Struct_14112acb0_direction layout");

struct Struct_14112acb0_node {  // hkpMoppTreeNode, the split being made
    unsigned char _pad_0[0x10];
    float extent[3][2];  // 10 min and max on x, y, z
    unsigned char _pad_28[0x40];
    const Struct_14112acb0_direction* plane;  // 68 the split's direction
};
static_assert(sizeof(Struct_14112acb0_node) == 0x70, "Struct_14112acb0_node layout");

struct Struct_14112acb0_mediator {  // hkpMoppMediator
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void projectPrimitives(const Struct_14112acb0_direction* direction, int axis, Primitive* primitives, int count,
                                   unsigned int* outA, unsigned int* outB);  // 30: gives each primitive its extent along the axis  src: GUESS (low)
};

struct Struct_14112acb0_splitter {  // hkpMoppDefaultSplitter
    unsigned char _pad_0[0x50];
    Struct_14112acb0_mediator* mediator;  // 50
    unsigned char _pad_58[0x10];
    const Struct_14112acb0_direction* directions;  // 68
};
}  // namespace

extern "C" void hkAlgorithm_quickSortRecursive_2a7b0(Primitive* primitives, int left, int right, unsigned char order);  // 14112a7b0: hkAlgorithm::quickSortRecursive<hkpMoppCompilerPrimitive, less>

extern "C" void sub_14112acb0(Struct_14112acb0_splitter* self /* src: GUESS (high) */, Primitive** begin /* src: GUESS (high) */,
                              Primitive** leftEnd /* src: GUESS (high) */, Primitive** rightBegin /* src: GUESS (high) */,
                              Primitive** rightEnd /* src: GUESS (high) */, Primitive** middleBegin /* src: GUESS (high) */,
                              Primitive** end /* src: GUESS (high) */, const Struct_14112acb0_node* node /* src: GUESS (high) */) {
    const long long count = *end - *middleBegin;
    if (!count)
        return;

    // the axis the node is widest on, leaving out the split's own
    int axis = 0;
    float widest = 0.0f;
    const int splitAxis = node->plane->index;
    if (splitAxis != 0) {
        const float width = node->extent[0][1] - node->extent[0][0];
        if (width > 0.0f)
            widest = width;
    }
    if (splitAxis != 1) {
        const float width = node->extent[1][1] - node->extent[1][0];
        if (width > widest) {
            widest = width;
            axis = 1;
        }
    }
    if (splitAxis != 2) {
        if (node->extent[2][1] - node->extent[2][0] > widest)
            axis = 2;
    }
    unsigned int projectedA;
    unsigned int projectedB;
    self->mediator->projectPrimitives(&self->directions[axis], axis, *middleBegin, (int)count, &projectedA, &projectedB);
    if ((int)count > 1)
        hkAlgorithm_quickSortRecursive_2a7b0(*middleBegin, 0, (int)count - 1, (unsigned char)projectedA);  // retail passes that byte as the sort's (empty) order object

    bool leftTookLast = (*leftEnd - *begin) < (*rightEnd - *rightBegin);
    while (*middleBegin < *end) {
        int numLeft = (int)(*leftEnd - *begin);
        int numRight = (int)(*rightEnd - *rightBegin);
        if (leftTookLast)
            numRight *= 4;
        else
            numLeft *= 4;
        if (numLeft >= numRight) {
            ++*rightEnd;
            ++*middleBegin;
            leftTookLast = false;
        } else {
            Primitive* last = *end - 1;
            const Primitive moved = *last;
            *last = **middleBegin;
            const Primitive firstRight = **rightBegin;
            **leftEnd = moved;
            **middleBegin = firstRight;
            leftTookLast = true;
            ++*leftEnd;
            ++*rightBegin;
            ++*middleBegin;
            ++*rightEnd;
        }
    }
}
