// name: hkpMoppDefaultAssembler::recalcRescale  // src: GUESS (confidence: high) (fits the child's ranges to the parent grid and fills the rescale command; the library has these parameters)
// sub_14112d3f0: picks a precision (at most 4 steps below the reference one) at which each axis's lower bound can be stored
// as a whole-step offset from the reference origin with the range still under 255 steps; else copies the reference grid.
#include <cstdint>
#include <cstddef>

namespace {
// the reference grid read from the second argument; src: SHAPE (unk<offset>)
struct Struct_14112d3f0_reference {
    unsigned char _pad_0[0x24];
    int shift;                          // 24  // src: GUESS (confidence: medium) (used as the shift of each grid step)
    int origin[3];                      // 28  // src: GUESS (confidence: medium) (per-axis base the offsets are measured from)
};
static_assert(sizeof(Struct_14112d3f0_reference) == 0x34, "Struct_14112d3f0_reference layout");
static_assert(offsetof(Struct_14112d3f0_reference, shift) == 0x24, "shift");
static_assert(offsetof(Struct_14112d3f0_reference, origin) == 0x28, "origin");

// one axis range of the target; src: SHAPE
struct Struct_14112d3f0_axisRange {
    int min;                            // 00  // src: GUESS (confidence: medium) (snapped down to the grid)
    int max;                            // 04  // src: GUESS (confidence: medium) (distance from the snapped min must stay under 255 steps)
};
static_assert(sizeof(Struct_14112d3f0_axisRange) == 0x8, "Struct_14112d3f0_axisRange layout");

// the target that gets the chosen grid; src: SHAPE (unk<offset>)
struct Struct_14112d3f0_target {
    unsigned char _pad_0[0xC];
    Struct_14112d3f0_axisRange range[3];  // 0C  // src: GUESS (confidence: medium)
    int shift;                            // 24  // src: GUESS (confidence: medium)
    int origin[3];                        // 28  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_14112d3f0_target) == 0x34, "Struct_14112d3f0_target layout");
static_assert(offsetof(Struct_14112d3f0_target, range) == 0x0C, "range");
static_assert(offsetof(Struct_14112d3f0_target, shift) == 0x24, "shift");
static_assert(offsetof(Struct_14112d3f0_target, origin) == 0x28, "origin");

// the result record; src: SHAPE (unk<offset>)
struct Struct_14112d3f0_result {
    unsigned char fitted;  // 00  // src: GUESS (confidence: medium) (1 when a reduced precision was chosen)
    unsigned char _pad_1[0x3];
    int precisionDrop;                  // 04  // src: GUESS (confidence: medium) (how many steps below the reference shift)
    int originSteps[3];                 // 08  // src: GUESS (confidence: medium) (per-axis offset from the reference origin, in steps)
};
static_assert(sizeof(Struct_14112d3f0_result) == 0x14, "Struct_14112d3f0_result layout");
static_assert(offsetof(Struct_14112d3f0_result, precisionDrop) == 0x4, "precisionDrop");
static_assert(offsetof(Struct_14112d3f0_result, originSteps) == 0x8, "originSteps");
}

extern "C" uint32_t hkpMoppDefaultAssembler_calcRescaleBits(void* a1, const void* a2, const void* a3);  // 14112d3c0

extern "C" int64_t sub_14112d3f0(void* owner /* src: GUESS (low) */,
                                 Struct_14112d3f0_reference* reference /* src: GUESS (medium) */,
                                 Struct_14112d3f0_target* target /* src: GUESS (medium) */,
                                 Struct_14112d3f0_result* result /* src: GUESS (medium) */) {
    const int available = (int)hkpMoppDefaultAssembler_calcRescaleBits(owner, reference, target);
    result->fitted = 0;

    if (available <= 0) {
        target->shift = reference->shift;
        target->origin[0] = reference->origin[0];
        target->origin[1] = reference->origin[1];
        target->origin[2] = reference->origin[2];
        return (uint32_t)target->origin[2];
    }

    int drop = available < 4 ? available : 4;
    for (;;) {
        target->shift = reference->shift - drop;
        int axis;
        for (axis = 0; axis < 3; ++axis) {
            const int shift = reference->shift;
            const int steps = (target->range[axis].min - reference->origin[axis]) >> shift;
            target->origin[axis] = (int)((unsigned)steps << shift) + reference->origin[axis];
            result->originSteps[axis] = steps;
            if (((target->range[axis].max - target->origin[axis]) >> target->shift) >= 0xFF)
                break;
        }
        if (axis == 3)
            break;
        --drop;
    }

    result->precisionDrop = drop;
    result->fitted = 1;
    return 3;
}
