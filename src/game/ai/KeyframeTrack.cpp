// KeyframeTrack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/KeyframeTrack.h
#include "types/KeyframeTrack.h"
#include <stdint.h>
namespace {
struct Keyframe {
    float x;
    float y;
    float z;
    float t;
};

struct KeyframeTrack_141574860 {
    char pad0[0x18];
    Keyframe* data;
    char pad20[0x08];
    uint32_t count;
};
}

// sub_141574860  name: KeyframeTrack::GetDeltaAtTime  // src: GUESS (confidence: medium) (clamps time to track's last keyframe time, finds bracketing keyframes, writes xyz difference to out)
// sub_141574860: compute delta vector between keyframes bracketing a clamped time value
void KeyframeTrack::GetDeltaAtTime(float time, float* out) {
    SKD_FN(141574860);
    const KeyframeTrack_141574860* self = (const KeyframeTrack_141574860*)this;
    uint32_t count = self->count;
    float maxTime = 0.0f;
    if (count != 0) {
        maxTime = self->data[count - 1].t;
    }

    float t;
    if (time > maxTime) {
        t = maxTime;
    } else {
        t = (time > 0.0f) ? time : 0.0f;
    }

    uint32_t i = 1;
    if (count > 1) {
        const Keyframe* keys = self->data;
        while (true) {
            const Keyframe* cur = &keys[i];
            if (t <= cur->t) {
                const Keyframe* prev = &keys[i - 1];
                float dx = cur->x - prev->x;
                float dy = cur->y - prev->y;
                float dz = cur->z - prev->z;
                out[0] = dx;
                out[1] = dy;
                out[2] = dz;
                return;
            }
            ++i;
            if (i >= count) {
                return;
            }
        }
    }
}
