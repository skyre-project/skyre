// name: CalculateMipLevelCount3D  // src: GUESS (confidence: medium) (loops halving three dimensions until all reach 1, counting levels; 3D mip count)
// Counts the mip levels of a volume texture: each level halves every side that is longer than 1, down to 1x1x1.
#include <stddef.h>

static __forceinline void Halve(size_t& side) {
    if (side > 1)
        side >>= 1;
}

extern "C" size_t sub_141032a40(size_t width, size_t height, size_t depth) {
    size_t levels = 1;
    for (; height > 1 || width > 1 || depth > 1; ++levels) {
        Halve(height);
        Halve(width);
        Halve(depth);
    }
    return levels;
}
