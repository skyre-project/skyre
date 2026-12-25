// name: hkbFootIkSceneModifier::modify  // src: LE_MAP (?modify@hkbFootIkSceneModifier@@UAEXAAUhkbSceneCharacters@@M@Z, matched by vtable slot 0x3 of hkbFootIkSceneModifier)
// Places the feet of all characters that have a driver for it.
#include "types/hkbCharacter.h"
#include "types/hkbFootIkDriver.h"
#include "types/hkbFootIkSceneModifier.h"
#include "havok_scene_characters.h"

extern "C" void hkbFootIkDriver_doFootIk(hkbFootIkDriver* driver, const hkbContext* context, havok::GeneratorOutput* output);  // 140ad2300: doFootIk

extern "C" void sub_140afee20(hkbFootIkSceneModifier* self, const hkbSceneCharacters* sceneCharacters) {
    sceneCharacters->ForEach([](hkbCharacter* character, havok::SceneCharacter* scene) {
        if (character->footIkDriver) hkbFootIkDriver_doFootIk((hkbFootIkDriver*)character->footIkDriver, scene->context, scene->output);
    });
}
