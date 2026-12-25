// name: fillMissingTransforms  // src: GUESS (confidence: medium) (fills in the transforms that the mask says nobody wrote)
// Gives the transforms that are not filled in those of the reference pose, or the identity if there is none.
#include "havok_pose.h"

extern "C" void sub_140aecd20(int count, clib::hkQsTransformf* transforms, const havok::FilledMask* filled,
                              const clib::hkQsTransformf* referencePose) {
    if (filled->IsSet(count)) return;  // all of them are
    if (referencePose) {
        for (int i = 0; i < count; ++i)
            if (!filled->IsSet(i)) transforms[i] = referencePose[i];
    } else {
        for (int i = 0; i < count; ++i)
            if (!filled->IsSet(i)) havok::SetIdentity(transforms[i]);
    }
}
