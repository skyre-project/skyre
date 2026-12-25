// name: hkaSkeletonMapper_multiplyPoses  // src: GUESS (confidence: low) (sub_140bee3c0 calls it with the inverse of a pose; every transform of `left` is multiplied by one of `right`)
// sub_140bee5a0: out[i] = left[i] * right[i] for every bone; with a bone map, out[map[i]] = left[map[i]] * right[i],
// and bones the map sends to a negative index are skipped.
#include "havok_qs_transform.h"

extern "C" void sub_140bee5a0(const clib::hkQsTransformf* left /* src: GUESS (high) */, const clib::hkQsTransformf* right /* src: GUESS (high) */,
                              const short* boneMap /* src: GUESS (medium) */, int numBones /* src: GUESS (high) */, clib::hkQsTransformf* out /* src: GUESS (high) */) {
    if (!boneMap) {
        for (int i = 0; i < numBones; ++i)
            havok::Store(out[i], havok::Multiply(havok::Load(left[i]), havok::Load(right[i])));
        return;
    }
    for (long long i = 0; i < numBones; ++i) {
        const short bone = boneMap[i];
        if (bone < 0)
            continue;
        havok::Store(out[bone], havok::Multiply(havok::Load(left[bone]), havok::Load(right[i])));
    }
}
