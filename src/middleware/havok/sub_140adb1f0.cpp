// name: hkbWorld::setCharacterPoses  // src: GUESS (confidence: low) (called by two methods of hkbWorld; gives each character the pose its behaviour put out)
// Gives each character the position and the pose that its behaviour put out.
#include "types/hkbCharacter.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbContext.h"
#include "havok_generator_output.h"
#include "havok_pose.h"

struct WorldFields {  // hkbWorld
    unsigned char unk000[0x15C];        // 00
    bool keepsCharacterTransforms;      // 15C  src: GUESS (confidence: low) (if set, the characters are not moved)
};

extern "C" void sub_140adb1f0(WorldFields* self, const hkbContext* contexts, const havok::GeneratorOutput* outputs, float timestep, int count) {
    for (int i = 0; i < count; ++i) {
        hkbCharacter* character = contexts[i].character;
        if (!self->keepsCharacterTransforms && timestep != 0.0f)
            *(clib::hkQsTransformf*)character->worldFromModel = *outputs[i].tracks->WorldFromModel();

        const hkaSkeleton* skeleton = character->setup->animationSkeleton;
        havok::Tracks* tracks = outputs[i].tracks;
        const int numBones = tracks->NumPoseTransforms();
        const clib::hkQsTransformf* pose = tracks->Pose();
        hkbGeneratorOutput_CopyPoseFillMissing(pose, numBones, skeleton, nullptr, hkbCharacter_accessPoseLocal(character));
    }
}
