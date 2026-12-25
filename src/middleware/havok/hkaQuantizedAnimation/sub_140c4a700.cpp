// name: hkaInterleavedUncompressedAnimation::sampleIndividualFloatTracks  // src: LE_MAP (matched by vtable slot 0x7 of hkaInterleavedUncompressedAnimation; matching code)
// sub_140c4a700: samples the float tracks of an uncompressed animation at a time. It finds the two frames around the time,
// blends them, and writes the blended value of each requested track into the output; tracks outside the track range are skipped.
// The return value is the last value retail leaves in rax (the last valid track index, or a loop count); the Havok source is void.
#include "types/hkaInterleavedUncompressedAnimation.h"

#include <cstddef>

namespace {
// Struct_140c4a700_anim: the animation fields this sampler reads; src: SHAPE (unk<offset>; the class is hkaInterleavedUncompressedAnimation by the LE_MAP name)
struct Struct_140c4a700_anim {
    void** vtbl;  // 00
    unsigned char _pad_8[0xC];
    float duration;  // 14  // src: GUESS (confidence: medium) (the time is divided by it)
    unsigned char _pad_18[0x4];
    int trackCount;  // 1C  // src: GUESS (confidence: medium) (floats per frame)
    unsigned char _pad_20[0x28];
    float* samples;  // 48  // src: GUESS (confidence: medium) (frame-major: samples[frame * trackCount + track])
};
static_assert(sizeof(Struct_140c4a700_anim) == 0x50, "Struct_140c4a700_anim layout");
static_assert(offsetof(Struct_140c4a700_anim, duration) == 0x14, "Struct_140c4a700_anim::duration");
static_assert(offsetof(Struct_140c4a700_anim, trackCount) == 0x1C, "Struct_140c4a700_anim::trackCount");
static_assert(offsetof(Struct_140c4a700_anim, samples) == 0x48, "Struct_140c4a700_anim::samples");

// Virtual slot 8 of the animation: returns the number of frames; src: GUESS (confidence: medium) (called first, its result sets the frame range)
typedef int (*FrameCountFn)(void* self);
}

extern "C" long long sub_140c4a700(hkaInterleavedUncompressedAnimation* self /* src: GUESS (high) */,
                                   float time /* src: GUESS (high) (seconds into the animation) */,
                                   const short* trackIndices /* src: GUESS (high) (one track index per output value; negative means none) */,
                                   unsigned int trackCount /* src: GUESS (high) */,
                                   float* output /* src: GUESS (high) */) {
    const int frameCount = ((FrameCountFn)(*(void***)self)[0x40 / 8])(self);
    const unsigned int lastFrame = static_cast<unsigned int>(frameCount - 1);
    const unsigned int lastInterval = static_cast<unsigned int>(frameCount - 2);

    // Position in frames, and the frame below it.
    const float framePos = (time / self->duration) * static_cast<float>(lastFrame);
    unsigned int frame = static_cast<unsigned int>(static_cast<long long>(framePos));
    float alpha = 1.0f;  // weight of the next frame
    if (frame <= lastInterval) {
        const float fraction = framePos - static_cast<float>(frame);
        alpha = 0.0f;
        if (fraction >= 0.0f)
            alpha = fraction < 1.0f ? fraction : 1.0f;
    } else {
        frame = lastInterval;
    }
    const float beta = 1.0f - alpha;  // weight of the frame itself

    // Retail leaves the frame index in rax, replaced by the loop count when the track count is 4 or more,
    // and by each valid track index as it is written.
    long long lastResult = frame;
    if (trackCount >= 4)
        lastResult = static_cast<unsigned int>(((trackCount - 4) >> 2) + 1);

    for (unsigned int i = 0; i < trackCount; ++i) {
        const short track = trackIndices[i];
        if (track < 0)
            continue;
        const int tracksPerFrame = self->numberOfFloatTracks;
        if (track >= tracksPerFrame)
            continue;
        const float* row = self->floats.items + static_cast<unsigned int>(tracksPerFrame * static_cast<int>(frame));
        output[i] = alpha * row[track + tracksPerFrame] + beta * row[track];
        lastResult = track;
    }
    return lastResult;
}
