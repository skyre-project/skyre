// hkaInterleavedUncompressedAnimation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkaInterleavedUncompressedAnimation.h
// locals: src: GUESS (confidence: high) (named from their use)
#include "types/hkaInterleavedUncompressedAnimation.h"
#include <stdint.h>

// sub_140c4ab10  name: hkaInterleavedUncompressedAnimation::getNumOriginalFrames  // src: LE_MAP (?getNumOriginalFrames@hkaInterleavedUncompressedAnimation@@UBEHXZ, matched by vtable slot 0x8 of hkaInterleavedUncompressedAnimation)
// sub_140c4ab10: computes integer ratio from fields at +0x40/+0x18 or fallback +0x50/+0x1C.
int hkaInterleavedUncompressedAnimation::getNumOriginalFrames_140c4ab10() {
    SKD_FN(140c4ab10);
    const int* self = (const int*)this;
    int divisor = self[6];
    if (divisor)
        return self[16] / divisor;
    return self[20] / self[7];
}

// sub_140c4abd0  name: hkaInterleavedUncompressedAnimation::getMaxSizeOfCombinedDataChunks  // src: LE_MAP (?getMaxSizeOfCombinedDataChunks@hkaInterleavedUncompressedAnimation@@UBEHXZ, matched by vtable slot 0xb of hkaInterleavedUncompressedAnimation)
// sub_140c4abd0: computes aligned allocation size from header counts at +0x18 and +0x1C
unsigned int hkaInterleavedUncompressedAnimation::getMaxSizeOfCombinedDataChunks_140c4abd0() {
    SKD_FN(140c4abd0);
    unsigned int numberOfFloatTracks = (const unsigned int)this->numberOfFloatTracks;
    unsigned int numberOfTransformTracks = (const unsigned int)this->numberOfTransformTracks;
    return ((numberOfFloatTracks * 8 + 0x1F) & 0xFFFFFFF0) + (numberOfTransformTracks + 1) * 0x60;
}
