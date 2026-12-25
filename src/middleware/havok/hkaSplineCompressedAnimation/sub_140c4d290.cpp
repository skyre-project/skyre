// name: hkaSplineCompressedAnimation::getMaxSizeOfCombinedDataChunks  // src: LE_MAP (?getMaxSizeOfCombinedDataChunks@hkaSplineCompressedAnimation@@ in matching code, , matched by vtable slot 0xb of hkaSplineCompressedAnimation)
// sub_140c4d290: the most memory one sampling step can touch: the largest block of the compressed data (blocks end
// where the next one starts, the last at the end of the data), rounded up to 16, plus the animation object (0xC0).
// Virtual (slot 11 of hkaSplineCompressedAnimation, vtable 141a0bb88); Havok's animation sampling asks it before it
// streams spline-compressed animations, so every animated character in the game reaches it.
#include "types/hkaSplineCompressedAnimation.h"

namespace {
const int kAnimationObjectSize = 0xC0;
int RoundUp16(int bytes) { return (bytes + 15) & ~15; }
}  // namespace

extern "C" int sub_140c4d290(const hkaSplineCompressedAnimation* self) {
    int largest = 0;
    int blockEnd = self->data.size;
    for (int block = self->blockOffsets.size - 1; block >= 0; --block) {
        int blockSize = blockEnd - (int)self->blockOffsets.items[block];
        if (largest > blockSize)
            blockSize = largest;
        largest = blockSize;
        blockEnd = (int)self->blockOffsets.items[block];
    }
    return RoundUp16(largest) + kAnimationObjectSize;
}
