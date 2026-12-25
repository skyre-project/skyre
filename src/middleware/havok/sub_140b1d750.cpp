// name: hkbClipGenerator::copyTracksToPose  // src: GUESS (confidence: medium) (moves what an animation says about its tracks to the bones they belong to)
// Copies the transforms an animation has for its tracks to the bones they belong to, or to the bones of the other side if the
// animation is mirrored. Marks the bones that got one.
#include "types/hkaMirroredSkeleton.h"
#include "havok_pose.h"

extern "C" short hkaMirroredSkeleton_getBonePair(const hkaMirroredSkeleton* skeleton, unsigned short bone);  // 140bfc700: the bone on the other side
extern "C" void hkaMirroredSkeleton_mirrorPairedBone(const hkaMirroredSkeleton* skeleton, clib::hkQsTransformf* transform, int bone, bool isAdditive);  // 140bfbf80: mirrors it

extern "C" void sub_140b1d750(int numTracks, clib::hkQsTransformf* tracks, int numBones, clib::hkQsTransformf* pose, havok::FilledMask* filled,
                              const clib::hkArrayOf<short>* trackToBone, bool isAdditive, const hkaMirroredSkeleton* mirroredSkeleton,
                              bool mirrorsTransforms) {
    int numFilled = 0;
    const bool isIdentity = trackToBone->size == 0;
    for (short track = 0; track < numTracks; ++track) {
        short bone = isIdentity ? track : trackToBone->items[track];
        if (mirroredSkeleton) bone = hkaMirroredSkeleton_getBonePair(mirroredSkeleton, bone);
        if (bone >= numBones) continue;
        if (mirroredSkeleton && mirrorsTransforms) hkaMirroredSkeleton_mirrorPairedBone(mirroredSkeleton, &tracks[track], bone, isAdditive);
        pose[bone] = tracks[track];
        filled->Set(bone);
        ++numFilled;
    }
    filled->Assign(numBones, numFilled == numBones);
}
