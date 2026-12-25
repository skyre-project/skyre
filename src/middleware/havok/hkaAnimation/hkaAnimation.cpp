// hkaAnimation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkaAnimation.h
#include "types/hkaAnimation.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" float DAT_14186746c;
namespace {
struct KeyElem {
    float time;
    float pad[3];
};

struct TrackElem {
    void* unk0;
    KeyElem* keys;
    int32_t numKeys;
    int32_t pad14;
};

struct AnimObj {
    char pad0[0x14];
    float duration;
    char pad18[0x10];
    TrackElem* tracks;
    int32_t numTracks;
};
}

// sub_140c499d0  name: hkaAnimation::getNumAnnotations  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xe of hkaAnimation; Havok's name for it; CommonLib: GetNumAnnotations)
// sub_140c499d0: counts keyframes across tracks whose timestamps fall within [start, start + delta) with wrap-around
uint32_t hkaAnimation::getNumAnnotations_140c499d0(float start, float delta) {
    SKD_FN(140c499d0);
    const AnimObj* self = (const AnimObj*)this;
    float duration = self->duration;
    float end = start + delta;
    float wrapEnd;
    if (end > duration)
        wrapEnd = end - duration;
    else
        wrapEnd = kFloat_Neg3p40282e38;

    int64_t numTracks = self->numTracks;
    uint32_t count = 0;
    if (numTracks > 0) {
        const TrackElem* track = self->tracks;
        for (s64 i = 0; i < numTracks; ++i, ++track) {
            int64_t numKeys = track->numKeys;
            const KeyElem* keys = track->keys;
            for (s64 j = 0; j < numKeys; ++j) {
                float t = keys[j].time;
                if ((t >= start && t < end) || t < wrapEnd)
                    ++count;
            }
        }
    }
    return count;
}
