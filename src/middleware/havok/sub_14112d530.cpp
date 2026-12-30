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
    float unk80[3];  // 80  // src: GUESS (confidence: low) (per-axis margin cap for small nodes)
};
static_assert(offsetof(Struct_14112d530_assembler, scale) == 0x5C, "unk5C");
static_assert(offsetof(Struct_14112d530_assembler, minMargin) == 0x78, "unk78");
static_assert(offsetof(Struct_14112d530_assembler, unk80) == 0x80, "unk80");
static_assert(sizeof(Struct_14112d530_assembler) == 0x8C, "Struct_14112d530_assembler layout");

// the node fields this function uses; src: SHAPE (unk<offset>)
struct Struct_14112d530_node {
    unsigned char _pad_0[0x10];
    float unk10[3][2];  // 10  // src: GUESS (confidence: medium) (per-axis min/max in world units)
    unsigned char _pad_28[0x20];
    int unk48[3];                       // 48  // src: GUESS (confidence: medium) (widened integer minimum per axis)
    int unk54[3];                       // 54  // src: GUESS (confidence: medium) (widened integer maximum per axis)
};
static_assert(offsetof(Struct_14112d530_node, unk10) == 0x10, "unk10");
static_assert(offsetof(Struct_14112d530_node, unk48) == 0x48, "unk48");
static_assert(offsetof(Struct_14112d530_node, unk54) == 0x54, "unk54");
static_assert(sizeof(Struct_14112d530_node) == 0x60, "Struct_14112d530_node layout");

// the state fields this function reads; src: SHAPE (unk<offset>)
struct Struct_14112d530_state {
    unsigned char _pad_0[0xC];
    int unk0C[3][2];                    // 0C  // src: GUESS (confidence: medium) (quantized min/max per axis)
    int unk24;                          // 24  // src: GUESS (confidence: low) (grid level as a bit shift)
};
static_assert(offsetof(Struct_14112d530_state, unk0C) == 0x0C, "unk0C");
static_assert(offsetof(Struct_14112d530_state, unk24) == 0x24, "unk24");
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
        const float extent = node->unk10[axis][1] - node->unk10[axis][0];

        float margin = (float)(1 << state->unk24) / scale;
        if (!(margin > minMargin))
            margin = minMargin;

        // a node smaller than the axis cap never gets a margin above that cap
        const float cap = self->unk80[axis];
        if (!(extent >= cap) && !(margin < cap))
            margin = cap;

        const int units = (int)hkMath_hkFloatToInt(scale * margin);
        node->unk48[axis] = state->unk0C[axis][0] - units;
        node->unk54[axis] = state->unk0C[axis][1] + units + 1;
    }
}
