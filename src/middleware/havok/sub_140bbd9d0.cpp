// name: BSOffsetAnimationGenerator::ApplyOffsets  // src: GUESS (confidence: medium) (called by BSOffsetAnimationGenerator::SetupOffset; multiplies an offset transform onto each listed bone of the output pose)
// Puts the generator's offset for each bone it moves in front of that bone's transform in the output pose.
#include "havok_simd.h"
#include "types/BSOffsetAnimationGenerator.h"

using namespace hksimd;

namespace {

// The output of a generator: a header for each track (pose, weights, events ...), the tracks' data behind them.
struct TrackHeader {
    short capacity;
    short numData;                      // 02
    short dataOffset;                   // 04  from the start of the buffer
    char unk6[10];
};
static_assert(sizeof(TrackHeader) == 0x10, "track header layout");

struct TrackBuffer {
    int numBytes;                       // 00
    int numTracks;                      // 04
    char unk8[8];
    TrackHeader tracks[3];  // 10
};

constexpr int kPoseTrack = 2;

using Pose = clib::hkQsTransformf;

}  // namespace

static __forceinline void PutInFront(const Pose& offset, Pose* bone) {
    __m128 position = _mm_add_ps(RotateBy(Vec(offset.rotation), Vec(bone->translation)), Vec(offset.translation));
    __m128 rotation = MultiplyQuaternions(Vec(offset.rotation), Vec(bone->rotation));
    __m128 scale = _mm_mul_ps(Vec(offset.scale), Vec(bone->scale));
    Vec(bone->translation) = position;
    Vec(bone->rotation) = rotation;
    Vec(bone->scale) = scale;
}

extern "C" void sub_140bbd9d0(BSOffsetAnimationGenerator* self, Pose* const* offsets, const clib::hkArrayOf<short>* boneIndices, void* unused, TrackBuffer* const* output) {
    TrackBuffer* buffer = *output;
    int numBones = buffer->numTracks > kPoseTrack ? buffer->tracks[kPoseTrack].numData : 0;
    if (self->zeroOffset || !self->offsetValid || numBones <= 0)
        return;
    Pose* pose = (Pose*)((char*)buffer + buffer->tracks[kPoseTrack].dataOffset);
    if (!pose)
        return;
    const unsigned* isBoneSet = (const unsigned*)(pose + numBones);  // one bit for each bone
    for (int i = 0; i < boneIndices->size; ++i) {
        int bone = boneIndices->items[i];
        if (bone >= 0 && bone < numBones && (isBoneSet[bone >> 5] >> (bone & 31) & 1))
            PutInFront((*offsets)[i], &pose[bone]);
    }
}
