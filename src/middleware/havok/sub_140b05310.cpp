// name: hkbReferencePoseGenerator::Generate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x17 of hkbGenerator; the name our header has for it from CommonLib; LE: generate)
// sub_140b05310: fills a generator output with the reference pose. With more than two tracks it copies the skeleton's
// reference pose into the bone track and sets one bit per bone. It then writes the context's root transform into track 0
// (weight 1) and, when there is a second track, a fixed transform into track 1 (weight 1). Returns the output's pose buffer.
#include "types/hkbReferencePoseGenerator.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {

// Struct_140b05310_skeleton: the part of a skeleton this function reads; src: SHAPE (a view, class not known)
struct Struct_140b05310_skeleton {
    unsigned char _pad_0[0x38];
    unsigned int* referencePose;  // 38  // src: GUESS (medium) (three 16-byte vectors per bone, copied as dwords)
};
static_assert(sizeof(Struct_140b05310_skeleton) == 0x40, "Struct_140b05310_skeleton layout");

// Struct_140b05310_setup: the part of a character's setup this function reads; src: SHAPE (class not known)
struct Struct_140b05310_setup {
    unsigned char _pad_0[0x20];
    Struct_140b05310_skeleton* skeleton;  // 20  // src: GUESS (medium) (the skeleton the character uses)
};
static_assert(sizeof(Struct_140b05310_setup) == 0x28, "Struct_140b05310_setup layout");

// Struct_140b05310_character: the part of a character this function reads; src: SHAPE (class not known)
struct Struct_140b05310_character {
    unsigned char _pad_0[0x50];
    Struct_140b05310_setup* setup;  // 50  // src: GUESS (medium) (the character's setup)
    unsigned char _pad_58[0x30];
    const float* rootTransform;  // 88  // src: GUESS (medium) (48-byte transform copied into output track 0)
};
static_assert(sizeof(Struct_140b05310_character) == 0x90, "Struct_140b05310_character layout");

// Struct_140b05310_context: the first field of the hkbContext this function is given; src: SHAPE (prefix only)
struct Struct_140b05310_context {
    Struct_140b05310_character* character;  // 00  // src: GUESS (medium) (the character the context belongs to)
};
static_assert(sizeof(Struct_140b05310_context) == 0x8, "Struct_140b05310_context layout");

// Struct_140b05310_poseBuffer: the header and track data of a generator output; src: SHAPE (class not known)
struct Struct_140b05310_poseBuffer {
    unsigned char _pad_0[0x4];
    int numTracks;  // 04  // src: GUESS (medium) (number of tracks in the output)
    unsigned char _pad_8[0xC];
    short rootOffset;  // 14  // src: GUESS (medium) (offset of track 0 from the buffer start)
    unsigned char _pad_16[0x2];
    float rootWeight;  // 18  // src: GUESS (medium) (set to 1.0 for track 0)
    unsigned char _pad_1C[0x8];
    short trackOffset;  // 24  // src: GUESS (medium) (offset of track 1 from the buffer start)
    unsigned char _pad_26[0x2];
    float trackWeight;  // 28  // src: GUESS (medium) (set to 1.0 for track 1)
    unsigned char _pad_2C[0x6];
    short boneCount;                    // 32  // src: GUESS (medium) (number of bones)
    short transformOffset;              // 34  // src: GUESS (medium) (offset of the bone transforms from the buffer start)
    unsigned char _pad_36[0x2];
    float transformWeight;  // 38  // src: GUESS (low) (set to 1.0 with the bone copy); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b05310_poseBuffer) == 0x3C, "Struct_140b05310_poseBuffer layout");

// Struct_140b05310_output: the first field of the generator output this function writes; src: SHAPE (prefix only)
struct Struct_140b05310_output {
    Struct_140b05310_poseBuffer* pose;  // 00  // src: GUESS (medium) (the pose buffer of the output)
};
static_assert(sizeof(Struct_140b05310_output) == 0x8, "Struct_140b05310_output layout");

// Copies one 48-byte transform (three 16-byte vectors) with aligned 16-byte moves.
__forceinline void CopyTransform(float* dst, const float* src) {
    _mm_store_ps(dst, _mm_load_ps(src));
    _mm_store_ps(dst + 4, _mm_load_ps(src + 4));
    _mm_store_ps(dst + 8, _mm_load_ps(src + 8));
}

__forceinline float* TrackAt(Struct_140b05310_poseBuffer* pose, short offset) {
    return (float*)((unsigned char*)pose + offset);
}

}  // namespace

// 16-byte constants of the second track, copied as bits; src: GUESS (low) (meaning not known, used as a fixed transform)
extern "C" const float DAT_1419ba510[4];
extern "C" const float DAT_141829440[4];

extern "C" void* sub_140b05310(hkbReferencePoseGenerator* self /* src: GUESS (high) */,
                               Struct_140b05310_context* context /* src: GUESS (high) */,
                               void* unusedOutputs /* src: GUESS (medium) (the mangled type has hkbGeneratorOutput**; retail never reads this register) */,
                               Struct_140b05310_output* output /* src: GUESS (high) */) {
    (void)unusedOutputs;
    Struct_140b05310_poseBuffer* pose = output->pose;

    if (pose->numTracks > 2) {
        const int boneCount = pose->boneCount;
        if (boneCount > 0) {
            Struct_140b05310_skeleton* skeleton = (Struct_140b05310_skeleton*)self->skeleton;
            if (!skeleton)
                skeleton = context->character->setup->skeleton;
            const unsigned int* refPose = skeleton->referencePose;

            // Bone transforms: 48 bytes per bone, copied as dwords, one 16-byte vector at a time.
            unsigned int* transforms = (unsigned int*)TrackAt(pose, pose->transformOffset);
            const int vectorCount = boneCount * 3;
            for (int i = 0; i < vectorCount; ++i) {
                const unsigned int x = refPose[4 * i + 0];
                const unsigned int y = refPose[4 * i + 1];
                const unsigned int z = refPose[4 * i + 2];
                const unsigned int w = refPose[4 * i + 3];
                transforms[4 * i + 0] = x;
                transforms[4 * i + 1] = y;
                transforms[4 * i + 2] = z;
                transforms[4 * i + 3] = w;
            }
            pose->transformWeight = 1.0f;

            // One bit per bone, all set, after the transforms. Retail's follow-up call here sits behind a sign test
            // that always skips it (it ORs bit 31 into the count first), so it is not made.
            const int maskWords = (boneCount + 0x20) >> 5;
            unsigned int* mask = transforms + boneCount * 12;
            for (int i = 0; i < maskWords; ++i)
                mask[i] = 0xFFFFFFFFu;
        }
    }

    // Track 0: the character's root transform, weight 1.
    const float* root = context->character->rootTransform;
    pose = output->pose;
    CopyTransform(TrackAt(pose, pose->rootOffset), root);
    output->pose->rootWeight = 1.0f;

    // Track 1 (when present): a fixed transform, weight 1.
    pose = output->pose;
    if (pose->numTracks > 1) {
        float* track = TrackAt(pose, pose->trackOffset);
        _mm_store_ps(track, _mm_setzero_ps());
        _mm_store_ps(track + 4, _mm_load_ps(kVec4_0_0_0_1_copy2));
        _mm_store_ps(track + 8, _mm_load_ps(kVec4_1));
        output->pose->trackWeight = 1.0f;
    }

    return output->pose;
}
