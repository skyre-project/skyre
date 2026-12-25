// havok_scene_characters.h -- the characters of a scene with what each one's behaviour put out, the input of the scene modifiers.
// src: GUESS (confidence: medium) (the map's keys are characters, its values these pairs: doFootIk takes them as context and output)
#pragma once
#include "havok_generator_output.h"
#include "havok_map.h"

struct hkbCharacter;
struct hkbContext;

namespace havok {

struct SceneCharacter {
    GeneratorOutput* output;    // 00
    const hkbContext* context;  // 08
};

}  // namespace havok

struct hkbSceneCharacters {
    clib::hkMapOf characters;  // 00  hkbCharacter* -> SceneCharacter*
    bool isStepDisabled;       // 10  the world is not stepped

    // Calls `visit(hkbCharacter*, SceneCharacter*)` for every character.
    template <class Visit> __forceinline void ForEach(Visit visit) const {
        for (int slot = havok::NextUsed(characters, 0); havok::IsValid(characters, slot); slot = havok::NextUsed(characters, slot + 1)) {
            const havok::MapEntry& entry = havok::Entries(characters)[slot];
            visit((hkbCharacter*)entry.key, (havok::SceneCharacter*)entry.value);
        }
    }
};
