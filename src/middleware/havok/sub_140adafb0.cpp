// name: hkbWorld::applySceneModifiers  // src: GUESS (confidence: medium) (brings together what hkbSceneModifierUtils::applySceneModifiers, sub_140aff070, needs)
// Lets the scene modifiers of all characters change the generated poses.
#include "havok_map.h"
#include "havok_stack_memory.h"
#include "types/hkbCharacter.h"

namespace {
struct Work {  // src: SHAPE
    unsigned char unk00[0x10];
};
struct Step {  // src: SHAPE
    hkbCharacter* character;  // 00
    unsigned char unk08[0x48];
};
static_assert(sizeof(Step) == 0x50, "character step layout");
struct CharacterData {  // what the map has for a character  src: SHAPE
    Work* work;
    Step* step;
};
struct World {  // hkbWorld  src: SHAPE
    unsigned char _pad_0[0x10];
    clib::hkArrayOf<hkbCharacter*> characters;  // 10
};
}

extern "C" void sub_140afe110(clib::hkMapOf* memory);  // hkPointerMap's constructor
extern "C" void hkbSceneModifierUtils_applySceneModifiers(clib::hkMapOf* data, hkbCharacter** characters, int count, float timestep);  // 140aff070

namespace {
struct CharacterMap : clib::hkMapOf {
    bool unk10;                         // 10  set by the constructor
    __forceinline CharacterMap() { sub_140afe110(this); }
    __forceinline ~CharacterMap() {
        hkMapBase_clearAndDeallocate_a66b0(this, havok::ContainerHeap());
        hkMapBase_dtor(this);
    }
};
}

extern "C" void sub_140adafb0(World* self, Step* steps, Work* work, float timestep, int count) {
    const int characterCount = self->characters.size;
    if (characterCount <= 0)
        return;
    const havok::StackArray<hkbCharacter*> characters(characterCount);
    for (int i = 0; i < characterCount; ++i) characters[i] = self->characters.items[i];
    CharacterMap map;
    const havok::StackArray<CharacterData> data(count);
    for (int i = 0; i < count; ++i) {
        data[i].step = &steps[i];
        data[i].work = &work[i];
        havok::Insert(&map, steps[i].character, &data[i]);
    }
    hkbSceneModifierUtils_applySceneModifiers(&map, characters.items, characterCount, timestep);
}
