// name: hkbRagdollSceneModifier::modify  // src: LE_MAP (?modify@hkbRagdollSceneModifier@@UAEXAAUhkbSceneCharacters@@M@Z, matched by vtable slot 0x3 of hkbRagdollSceneModifier)
// Lets the ragdolls of all characters drive the physical bodies, steps the world, then brings the bodies' positions back into
// the poses.
#include "types/hkbCharacter.h"
#include "types/hkbRagdollSceneModifier.h"
#include "havok_scene_characters.h"

struct hkpWorld;
struct WorldStepper {  // steps the world in the modifier's place
    virtual void Step(hkpWorld* world, float timestep);
};
struct RagdollSceneModifierFields {  // hkbRagdollSceneModifier
    unsigned char header[0x10];         // 00
    hkpWorld* world;                    // 10
    WorldStepper* stepper;              // 18  src: GUESS (confidence: medium) (called in place of hkpWorld::stepDeltaTime)
};

extern "C" void hkbRagdollDriver_driveToPose(hkbRagdollDriver* driver, float timestep, const hkbContext* context, havok::GeneratorOutput* output);  // 140ac6fb0
extern "C" void sub_140ac8b80(hkbRagdollDriver* driver, const hkbContext* context, havok::GeneratorOutput* output);
extern "C" int hkpWorld_stepDeltaTime(hkpWorld* world, float timestep);  // 140b5b0b0: stepDeltaTime

extern "C" void sub_140afea70(hkbRagdollSceneModifier* modifier, hkbSceneCharacters* sceneCharacters, float timestep) {
    auto* self = (RagdollSceneModifierFields*)modifier;
    if (!self->world) return;

    sceneCharacters->ForEach([timestep](hkbCharacter* character, havok::SceneCharacter* scene) {
        if (character->ragdollDriver) hkbRagdollDriver_driveToPose(character->ragdollDriver, timestep, scene->context, scene->output);
    });
    if (!sceneCharacters->isStepDisabled && timestep > 0.0f) {
        if (self->stepper)
            self->stepper->Step(self->world, timestep);
        else
            hkpWorld_stepDeltaTime(self->world, timestep);
    }
    sceneCharacters->ForEach([](hkbCharacter* character, havok::SceneCharacter* scene) {
        if (character->ragdollDriver) sub_140ac8b80(character->ragdollDriver, scene->context, scene->output);
    });
}
