// name: hkpMoppDefaultAssembler_ExpandNodeBounds  // src: GUESS (confidence: low) (widens a node's quantised box by a margin on each axis)
// sub_14112d530: for each of the three axes, works out a margin from the grid level and the node's extent, and writes
// the node's integer range as the state's quantized range widened by that margin.
#include <cstddef>

namespace {
// the assembler fields this function reads; src: SHAPE (unk<offset>)
struct Struct_14112d530_assembler {
    unsigned char _pad_0[0x5C];
    float scale;  // 5C  // src: GUESS (confidence: medium) (quantization scale: world size to integer units); name src: GUESS (low)
    unsigned char _pad_60[0x18];
    float minMargin;  // 78  // src: GUESS (confidence: low) (smallest margin); name src: GUESS (low)
    unsigned char _pad_7C[0x4];
    float maxMargins[3];  // 80  // src: GUESS (confidence: low) (per-axis margin cap for small nodes); name src: GUESS (medium)
};
static_assert(offsetof(Struct_14112d530_assembler, scale) == 0x5C, "unk5C");
static_assert(offsetof(Struct_14112d530_assembler, minMargin) == 0x78, "unk78");
static_assert(offsetof(Struct_14112d530_assembler, maxMargins) == 0x80, "unk80");
static_assert(sizeof(Struct_14112d530_assembler) == 0x8C, "Struct_14112d530_assembler layout");

// the node fields this function uses; src: SHAPE (unk<offset>)
struct Struct_14112d530_node {
    unsigned char _pad_0[0x10];
    float bounds[3][2];  // 10  // src: GUESS (confidence: medium) (per-axis min/max in world units); name src: GUESS (medium)
    unsigned char _pad_28[0x20];
    int limitMins[3];                       // 48  // src: GUESS (confidence: medium) (widened integer minimum per axis); name src: GUESS (medium)
    int limitMaxes[3];                       // 54  // src: GUESS (confidence: medium) (widened integer maximum per axis); name src: GUESS (medium)
};
static_assert(offsetof(Struct_14112d530_node, bounds) == 0x10, "unk10");
static_assert(offsetof(Struct_14112d530_node, limitMins) == 0x48, "unk48");
static_assert(offsetof(Struct_14112d530_node, limitMaxes) == 0x54, "unk54");
static_assert(sizeof(Struct_14112d530_node) == 0x60, "Struct_14112d530_node layout");

// the state fields this function reads; src: SHAPE (unk<offset>)
struct Struct_14112d530_state {
    unsigned char _pad_0[0xC];
    int ranges[3][2];                    // 0C  // src: GUESS (confidence: medium) (quantized min/max per axis); name src: GUESS (medium)
    int shift;                          // 24  // src: GUESS (confidence: low) (grid level as a bit shift); name src: GUESS (medium)
};
static_assert(offsetof(Struct_14112d530_state, ranges) == 0x0C, "unk0C");
static_assert(offsetof(Struct_14112d530_state, shift) == 0x24, "unk24");
static_assert(sizeof(Struct_14112d530_state) == 0x28, "Struct_14112d530_state layout");
}

// hkMath::hkFloatToInt  // src: LE_MAP
extern "C" unsigned int hkMath_hkFloatToInt(float floatIn);  // 140aabd30

extern "C" void sub_14112d530(Struct_14112d530_assembler* self /* src: GUESS (medium) */,
                              Struct_14112d530_node* node /* src: GUESS (medium) */,
                              Struct_14112d530_state* state /* src: GUESS (medium) */) {
    for (int axis = 0; axis < 3; ++axis) {
        const float scale = self->scale;
        const float minMargin = self->minMargin;
        const float extent = node->bounds[axis][1] - node->bounds[axis][0];

        float margin = (float)(1 << state->shift) / scale;
        if (!(margin > minMargin))
            margin = minMargin;

        // a node smaller than the axis cap never gets a margin above that cap
        const float cap = self->maxMargins[axis];
        if (!(extent >= cap) && !(margin < cap))
            margin = cap;

        const int units = (int)hkMath_hkFloatToInt(scale * margin);
        node->limitMins[axis] = state->ranges[axis][0] - units;
        node->limitMaxes[axis] = state->ranges[axis][1] + units + 1;
    }
}
