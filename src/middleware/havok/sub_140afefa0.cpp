// name: hkbHandIkFixupSceneModifier::modify  // src: LE_MAP (?modify@hkbHandIkFixupSceneModifier@@UAEXAAUhkbSceneCharacters@@M@Z, matched by vtable slot 0x3 of hkbHandIkFixupSceneModifier)
// Corrects the hands of all characters that have a driver for them, after the ragdolls moved.
#include "types/hkbCharacter.h"
#include "types/hkbHandIkFixupSceneModifier.h"
#include "havok_scene_characters.h"

extern "C" void hkbHandIkDriver_doHandIk(void* handIkDriver, const hkbContext* context, havok::GeneratorOutput* output, float timestep, bool isFixup);  // 140af9bc0

extern "C" void sub_140afefa0(hkbHandIkFixupSceneModifier* self, const hkbSceneCharacters* sceneCharacters, float timestep) {
    sceneCharacters->ForEach([timestep](hkbCharacter* character, havok::SceneCharacter* scene) {
        if (character->handIkDriver) hkbHandIkDriver_doHandIk(character->handIkDriver, scene->context, scene->output, timestep, true);
    });
}
