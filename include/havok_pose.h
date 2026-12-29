// havok_pose.h -- poses as arrays of transforms and the masks that say which of them are filled in.
// src: GUESS (confidence: medium) (how the functions that blend and sample poses use them)
#pragma once
#include "types/_hk.h"
#include "types/hkaSkeleton.h"

extern "C" clib::hkQsTransformf* hkbCharacter_accessPoseLocal(struct hkbCharacter* character);  // 140ad7d00: the character's pose in the space of the parents
extern "C" void hkbLodUtils_initPoseFromPartialPoseLocal(const clib::hkQsTransformf* pose, int numBones, const hkaSkeleton* skeleton, const void* mask,
                              clib::hkQsTransformf* result);  // copies a pose, with the reference pose for what is missing

namespace havok {

// A bit for each element that is filled in, and one bit more that says that all of them are.
struct FilledMask {
    unsigned int* words;  // 00

    __forceinline bool IsSet(int i) const { return (words[(long long)i >> 5] >> (i & 31)) & 1; }
    __forceinline void Set(int i) { words[(long long)i >> 5] |= 1u << (i & 31); }
    __forceinline void Assign(int i, bool value) {
        unsigned int& word = words[i >> 5];
        const unsigned int bit = 1u << (i & 31);
        word = (word & ~bit) | (value ? bit : 0);
    }
};

__forceinline void SetIdentity(clib::hkQsTransformf& transform) {
    transform.translation = {0.0f, 0.0f, 0.0f, 0.0f};
    transform.rotation = {0.0f, 0.0f, 0.0f, 1.0f};
    transform.scale = {1.0f, 1.0f, 1.0f, 1.0f};
}

}  // namespace havok
