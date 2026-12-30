// name: GFxValue::ObjectInterface::GotoAndPlay  // src: GUESS (confidence: high) (resolves the character, then sets its frame, counted from 1, and its play state)
// Goes to a frame of the sprite and plays or stops there. Returns false if the handle does not stand for a sprite.
#include "types/GFxValue__ObjectInterface.h"

namespace {
// Struct_140cf5dc0_character: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf5dc0_character {
    unsigned char _pad_0[0x98];
    unsigned char objectInterface[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf5dc0_character) == 0xA0, "Struct_140cf5dc0_character layout");
}

struct GFxMovieRoot;

namespace {
constexpr int kObjectSprite = 2;
}

extern "C" char* GFxCharacterHandle_ResolveCharacter(void* characterHandle, GFxMovieRoot* root);  // 140d37030: GFxCharacterHandle::ResolveCharacter

extern "C" bool sub_140cf5dc0(const GFxValue__ObjectInterface* self, void* characterHandle, unsigned frame, bool stop) {
    Struct_140cf5dc0_character* character = (Struct_140cf5dc0_character*)GFxCharacterHandle_ResolveCharacter(characterHandle, self->pMovieRoot);
    if (!character)
        return false;
    char* objectInterface = (char*)&character->objectInterface;
    auto getObjectType = *(int (**)(void*))(*(char**)objectInterface + 0x10);
    if (getObjectType(objectInterface) != kObjectSprite)
        return false;
    (*(void (**)(void*, unsigned))(*(char**)character + 0x288))(character, frame - 1);  // GotoFrame
    (*(void (**)(void*, int))(*(char**)character + 0x290))(character, stop);  // SetPlayState
    return true;
}
