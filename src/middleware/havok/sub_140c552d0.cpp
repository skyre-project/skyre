// name: ClearLockedAxes  // src: GUESS (confidence: low) (a flag byte with two bits per axis; clears that axis in two 3x3 blocks and sets the diagonal to 1; what it belongs to is unknown)
// For every axis whose two flag bits are not both clear: zeroes its column in two 3x3 blocks, with 1 on the second block's
// diagonal, and, if wanted, the same column in another set of blocks.
#include <stddef.h>

struct AxisBlocks {
    char unk00[0x60];
    float first[3][4];                  // 60
    float second[3][4];                 // 90
};
static_assert(offsetof(AxisBlocks, second) == 0x90, "AxisBlocks layout");

static __forceinline void ClearColumn(AxisBlocks* blocks, int column) {
    for (int row = 0; row < 3; ++row)
        blocks->first[row][column] = 0.0f;
    for (int row = 0; row < 3; ++row)
        blocks->second[row][column] = 0.0f;
}

extern "C" void sub_140c552d0(const unsigned char* axisFlags, bool clearOther, AxisBlocks* blocks, AxisBlocks* other) {
    if (*axisFlags == 0)
        return;
    for (int axis = 0; axis < 3; ++axis) {
        if (!(*axisFlags >> (2 * axis) & 3))
            continue;
        ClearColumn(blocks, axis);
        blocks->second[axis][axis] = 1.0f;
        if (clearOther)
            ClearColumn(other, axis);
    }
}
