// name: hkpMoppDefaultAssembler::preCalcCutPositions  // src: GUESS (confidence: high) (first recursive pass over the tree: quantises child bounds and sets cut limits per axis)
// sub_14112d690: quantises a split-tree node's bounds and recurses into its two children, giving each a child state with its
// own integer box, depth and precision; afterwards it merges each child's per-axis limits back into the node.
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace {
// the assembler fields this function reads; src: SHAPE (unk<offset>)
struct Struct_14112d690_assembler {
    unsigned char _pad_0[0x50];
    float origin[3];                    // 50  // src: GUESS (confidence: medium) (subtracted from float bounds before quantising)
    float scale;                        // 5C  // src: GUESS (confidence: medium) (multiplies the offset into integer space)
    unsigned char _pad_60[0x14];
    float tolerance;  // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_14112d690_assembler) == 0x78, "Struct_14112d690_assembler layout");
static_assert(offsetof(Struct_14112d690_assembler, origin) == 0x50, "origin");
static_assert(offsetof(Struct_14112d690_assembler, tolerance) == 0x74, "unk74");

// a node of the split tree; src: SHAPE (unk<offset>)
struct Struct_14112d690_node {
    unsigned char _pad_0[0x8];
    char isLeaf;  // 08  // src: GUESS (confidence: medium) (leaf nodes go to sub_14112d530)
    unsigned char _pad_9[0x7];
    float bounds[3][2];                 // 10  // src: GUESS (confidence: medium) (min/max per axis, quantised for the child state)
    int firstIndex;                          // 28  src: GUESS (low)
    int lastIndex;                          // 2C  src: GUESS (low)
    int splitCount;                     // 30  // src: GUESS (confidence: low) (number of entries copied from unk34)
    int splits[2];                       // 34  (read past its end like retail)  src: GUESS (low)
    char done;                          // 3C  // src: GUESS (confidence: low) (node is skipped when set)
    char unk3D;                         // 3D
    char needsRescale;                         // 3E  src: GUESS (medium)
    signed char axisMark[3];            // 3F  // src: GUESS (confidence: low) (1/2 per axis, cleared once covered)
    unsigned char _pad_42[0x6];
    int limitMin[3];                    // 48
    int limitMax[3];                    // 54
    unsigned char _pad_60[0x8];
    const float* direction;  // 68  // src: GUESS (confidence: medium) (classified by sub_14112df90)
    unsigned char _pad_70[0x10];
    Struct_14112d690_node* minChild;       // 80  src: GUESS (medium)
    Struct_14112d690_node* maxChild;       // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_14112d690_node) == 0x90, "Struct_14112d690_node layout");
static_assert(offsetof(Struct_14112d690_node, bounds) == 0x10, "bounds");
static_assert(offsetof(Struct_14112d690_node, splits) == 0x34, "unk34");
static_assert(offsetof(Struct_14112d690_node, done) == 0x3C, "done");
static_assert(offsetof(Struct_14112d690_node, axisMark) == 0x3F, "axisMark");
static_assert(offsetof(Struct_14112d690_node, limitMin) == 0x48, "limitMin");
static_assert(offsetof(Struct_14112d690_node, direction) == 0x68, "direction");
static_assert(offsetof(Struct_14112d690_node, minChild) == 0x80, "unk80");

// the per-level state passed down the recursion; src: SHAPE (unk<offset>)
struct Struct_14112d690_state {
    int depth;                          // 00  // src: GUESS (confidence: medium) (parent + 1)
    char isInChunk;                         // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
    int precision;                      // 08  // src: GUESS (confidence: low) (bit count of the box extent, at most 24)
    int range[3][2];                    // 0C  // src: GUESS (confidence: medium) (integer min/max per axis)
    int shift;                          // 24  // src: GUESS (confidence: medium) (aligned bounds are rounded to 1 << shift)
    unsigned char _pad_28[0x10];
    int primitiveCount;                          // 38  src: GUESS (low)
    int splitCount;                          // 3C  src: GUESS (medium)
    int list[2];                       // 40  (written past its end like retail)  src: GUESS (low)
    int alignedMin[3];                  // 48
    int alignedMax[3];                  // 54
};
static_assert(sizeof(Struct_14112d690_state) == 0x60, "Struct_14112d690_state layout");
static_assert(offsetof(Struct_14112d690_state, range) == 0x0C, "range");
static_assert(offsetof(Struct_14112d690_state, shift) == 0x24, "shift");
static_assert(offsetof(Struct_14112d690_state, primitiveCount) == 0x38, "unk38");
static_assert(offsetof(Struct_14112d690_state, alignedMin) == 0x48, "alignedMin");
static_assert(offsetof(Struct_14112d690_state, alignedMax) == 0x54, "alignedMax");
}

extern "C" unsigned int hkMath_hkFloatToInt(float floatIn);  // 140aabd30
extern "C" int hkMath_hkToIntFast(float value);  // 140aabde0
extern "C" void sub_14112ce60(Struct_14112d690_assembler* self, Struct_14112d690_node* node, Struct_14112d690_state* info, int* rightMin, int* leftMax);
extern "C" void hkpMoppDefaultAssembler_recalcRescale(Struct_14112d690_assembler* self, Struct_14112d690_state* parent, Struct_14112d690_state* state, char* flag);  // 14112d3f0
extern "C" void sub_14112d530(Struct_14112d690_assembler* self, Struct_14112d690_node* node, Struct_14112d690_state* state);
extern "C" int hkpMoppDefaultAssembler_getSplitCode(Struct_14112d690_assembler* self, const float* direction);  // 14112df90

namespace {
// rounds the integer box outward to multiples of 1 << shift
static __forceinline void AlignBounds(Struct_14112d690_state* state) {
    for (int axis = 0; axis < 3; ++axis) {
        state->alignedMin[axis] = state->range[axis][0] >> state->shift << state->shift;
        state->alignedMax[axis] = ((state->range[axis][1] >> state->shift) + 1) << state->shift;
    }
}

static __forceinline int BitCount(unsigned int value) {
    int bits = 0;
    for (; value; value >>= 1)
        ++bits;
    return bits;
}
}

extern "C" void sub_14112d690(Struct_14112d690_assembler* self /* src: GUESS (high) */, Struct_14112d690_node* node /* src: GUESS (high) */,
                              Struct_14112d690_state* parent /* src: GUESS (high) */, Struct_14112d690_state* state /* src: GUESS (high) */) {
    if (node->done)
        return;

    if (node->isLeaf) {
        AlignBounds(state);
        sub_14112d530(self, node, state);
        return;
    }

    char flag = 0;
    if (node->needsRescale == 1)
        hkpMoppDefaultAssembler_recalcRescale(self, parent, state, &flag);
    AlignBounds(state);

    int direction = hkpMoppDefaultAssembler_getSplitCode(self, node->direction);
    int rightMin;
    int leftMax;
    sub_14112ce60(self, node, state, &rightMin, &leftMax);

    Struct_14112d690_node* children[2] = {node->maxChild, node->minChild};
    for (int axis = 0; axis < 3; ++axis) {
        hkMath_hkFloatToInt(self->tolerance * self->scale);
        node->limitMin[axis] = 0;
        node->limitMax[axis] = 0x7FFFFFFF;
    }

    for (long long index = 0; index < 2; ++index) {
        Struct_14112d690_node* child = children[index];
        if (!child)
            continue;

        Struct_14112d690_state local;
        memcpy(&local, state, 0x48);
        local.primitiveCount = child->lastIndex - child->firstIndex;
        local.splitCount = child->splitCount;
        int* list = local.list;
        const int* splits = child->splits;
        for (int k = 0; k < child->splitCount; ++k) {
            list[k] = splits[k];
            list[k + 1] = splits[k + 1] - splits[k];
        }

        for (long long axis = 0; axis < 3; ++axis) {
            local.range[axis][0] = hkMath_hkToIntFast((child->bounds[axis][0] - self->origin[axis]) * self->scale);
            local.range[axis][1] = hkMath_hkToIntFast((child->bounds[axis][1] - self->origin[axis]) * self->scale) + 1;
        }

        local.depth = state->depth + 1;
        local.isInChunk = 0;
        int extentY = local.range[1][1] - local.range[1][0];
        int extentX = local.range[0][1] - local.range[0][0];
        int extent = extentX > extentY ? extentX : extentY;
        int extentZ = local.range[2][1] - local.range[2][0];
        extent = extent > extentZ ? extent : extentZ;
        unsigned int rounded = (unsigned int)extent + _rotl(1, BitCount((unsigned int)extent) - 4);
        int precision = BitCount(rounded);
        if (precision > 24)
            precision = 24;
        local.precision = precision;

        sub_14112d690(self, child, state, &local);

        if (child == children[0]) {
            if (direction <= 2)
                child->limitMin[direction] = 0;
        } else if (direction <= 2) {
            child->limitMax[direction] = 0x7FFFFFFF;
        }

        for (long long axis = 0; axis < 3; ++axis) {
            int mark = child->axisMark[axis];
            if (mark == 1) {
                if (child->limitMin[axis] <= state->alignedMin[axis] && child->limitMax[axis] >= state->alignedMax[axis]) {
                    signed char nodeMark = node->axisMark[axis];
                    node->axisMark[axis] = nodeMark < 1 ? 1 : nodeMark;
                    child->axisMark[axis] = 0;
                }
            } else if (mark == 2) {
                if (child->limitMin[axis] <= state->range[axis][0] && child->limitMax[axis] >= state->range[axis][1]) {
                    node->axisMark[axis] = 2;
                    child->axisMark[axis] = 0;
                }
            }
            if (child->axisMark[axis] == 0) {
                int low = child->limitMin[axis];
                node->limitMin[axis] = node->limitMin[axis] > low ? node->limitMin[axis] : low;
                int high = child->limitMax[axis];
                node->limitMax[axis] = node->limitMax[axis] < high ? node->limitMax[axis] : high;
            }
        }
    }
}
