// name: GFxMovieRoot::GetModalClip  // src: SCALEFORM_SDK (called from a matched function 0.870; declared GFxSprite * GFxMovieRoot::GetModalClip(unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxSprite.h"
#include "engine_views.h"

namespace {
// Struct_140d486c0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d486c0_self {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndex;  // 2B4C  src: GUESS (medium)
};
}

namespace {
// Struct_140d486c0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d486c0_self_h {
    unsigned char _pad_0[0x2678];
    unsigned char focusGroups[0x8];  // 2678  src: GUESS (medium)
};
}

namespace {
// Struct_140d486c0_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d486c0_self_el {
    void* focusedCharacter;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x48];         // 08
};
}

extern "C" void* GFxCharacterHandle_ResolveCharacter(void* a, void* b);  // 140d37030
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxSprite* sub_140d486c0(char* self, unsigned int controllerIdx) {
    void* controllerHandle = ((Struct_140d486c0_self_el*)((Struct_140d486c0_self_h*)self)->focusGroups)[((Struct_140d486c0_self*)((char*)self + (unsigned long long)controllerIdx))->focusGroupIndex].focusedCharacter;
    if (!controllerHandle)
        return nullptr;
    CountedObject* character = (CountedObject*)GFxCharacterHandle_ResolveCharacter(controllerHandle, self);
    void* result = character;
    if (!character)
        return nullptr;
    ++character->refCount;
    GRefCountNTSImpl_Release(character);
    return (GFxSprite*)result;
}
