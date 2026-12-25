// name: hkaInterleavedUncompressedAnimation::getNumDataChunks  // src: LE_MAP (?getNumDataChunks@hkaInterleavedUncompressedAnimation@@ in matching code, , matched by vtable slot 0x9)
// sub_140c4ab30: how many memory chunks sampling a frame touches: the animation object itself, plus the transform array
// when there are transform tracks, plus the float array when there are float tracks.
// Virtual (slot 9 of hkaInterleavedUncompressedAnimation, vtable 141a0b998); Havok's animation sampling asks it before it
// streams an animation's data (only uncompressed interleaved animations; Skyrim's own .hkx clips are spline-compressed).
#include "types/hkaInterleavedUncompressedAnimation.h"

extern "C" int sub_140c4ab30(const hkaInterleavedUncompressedAnimation* self, unsigned int frame, float delta) {
    (void)frame;
    (void)delta;
    int chunks = self->numberOfTransformTracks > 0 ? 2 : 1;
    if (self->numberOfFloatTracks > 0)
        ++chunks;
    return chunks;
}
