// name: GFxMovieRoot::GetModalClip  // src: SCALEFORM_SDK (called from a matched function 0.870; declared GFxSprite * GFxMovieRoot::GetModalClip(unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxSprite.h"

namespace {
// Struct_140d486c0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d486c0_self {
    unsigned char _pad_0[0x2B4C];
    unsigned char unk2B4C;  // 2B4C
};
}

namespace {
// Struct_140d486c0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d486c0_self_h {
    unsigned char _pad_0[0x2678];
    unsigned char unk2678[0x8];  // 2678
};
}

namespace {
// Struct_140d486c0_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d486c0_self_el {
    void* unk00;                        // 00
    unsigned char _pad_8[0x48];         // 08
};
}

namespace {
// Struct_140d486c0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d486c0_v3 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d486c0_v3) == 0x10, "Struct_140d486c0_v3 layout");
}
extern "C" void* GFxCharacterHandle_ResolveCharacter(void* a, void* b);  // 140d37030
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxSprite* sub_140d486c0(char* self, unsigned int controllerIdx) {
    void* controllerHandle = ((Struct_140d486c0_self_el*)((Struct_140d486c0_self_h*)self)->unk2678)[((Struct_140d486c0_self*)((char*)self + (unsigned long long)controllerIdx))->unk2B4C].unk00;
    if (!controllerHandle)
        return nullptr;
    Struct_140d486c0_v3* character = (Struct_140d486c0_v3*)GFxCharacterHandle_ResolveCharacter(controllerHandle, self);
    void* result = character;
    if (!character)
        return nullptr;
    ++character->unk08;
    GRefCountNTSImpl_Release(character);
    return (GFxSprite*)result;
}
