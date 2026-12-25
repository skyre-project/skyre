// name: hkaDefaultAnimatedReferenceFrame::sample  // src: GUESS (confidence: medium) (the constructor looks up the movement of the root at a time with it)
// Looks up a transform in a list with one for each frame, between the two nearest ones.
#include "havok_qs_blend.h"

extern "C" clib::hkQsTransformf* sub_140c51d50(clib::hkQsTransformf* result, float time, const clib::hkQsTransformf* frames, unsigned frameCount, float duration) {
    using namespace havok;
    const float place = time / duration * (float)(long long)(frameCount - 1);
    const unsigned frame = (unsigned)(long long)place;
    if (frame > frameCount - 2) {
        *result = frames[frameCount - 1];
        return result;
    }
    Store(*result, Interpolate(Load(frames[frame]), Load(frames[frame + 1]), place - (float)(long long)frame));
    return result;
}
