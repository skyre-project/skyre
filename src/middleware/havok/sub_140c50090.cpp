// name: GatherTrack  // src: GUESS (confidence: medium) (takes one track out of poses that lie behind each other)
// Takes the transforms of one bone out of poses that lie behind each other: translations, rotations and scales go to arrays of their own.
#include "types/_hk.h"

extern "C" void sub_140c50090(const clib::hkQsTransformf* poses, int numBones, int numFrames, int firstFrame, int bone, clib::hkArrayOf<clib::hkVector4f>* translations,
                              clib::hkArrayOf<clib::hkQuaternionf>* rotations, clib::hkArrayOf<clib::hkVector4f>* scales) {
    for (int i = 0; i < numFrames; ++i) {
        const clib::hkQsTransformf& transform = poses[(firstFrame + i) * numBones + bone];
        translations->items[i] = {transform.translation.x, transform.translation.y, transform.translation.z, 0.0f};
        rotations->items[i] = transform.rotation;
        scales->items[i] = {transform.scale.x, transform.scale.y, transform.scale.z, 0.0f};
    }
}
