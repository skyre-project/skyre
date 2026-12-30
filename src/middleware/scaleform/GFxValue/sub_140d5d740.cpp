// name: GFxSpriteDef::CreateCharacterInstance  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.885, 1 matched callees agree; declared GFxCharacter * GFxSpriteDef::CreateCharacterInstance(GFxASCharacter *,GFxResourceId,GFxMovieDefImpl *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5d740: vtable-dispatch wrapper that resolves a sub-object and forwards to sub_140d5a340 with *a3 spilled to the stack.
#include "types/GFxSpriteDef.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GFxASCharacter.h"

namespace {
// Struct_140d5d740_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5d740_v8 {
    unsigned char _pad_0[0x38];
    void* heap;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5d740_v8) == 0x40, "Struct_140d5d740_v8 layout");
}
extern "C" long long GFxSprite_ctor(void*, void*, void*, void*, void*, int*, bool);  // 140d5a340

extern "C" long long sub_140d5d740(GFxSpriteDef* self, GFxASCharacter* parent, int* id, GFxMovieDefImpl* pbindingImpl) {
    Struct_140d5d740_v8* movieRoot = (Struct_140d5d740_v8*)((void* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)parent)->vf15)(parent);
    void* obj = movieRoot->heap;
    char* result = (char*)(*(long long (**)(void*, int, int))(*(char**)obj + 0x50))(obj, 0x350, 0);
    if (result) {
        int characterId = *id;
        return GFxSprite_ctor(result, self, pbindingImpl, movieRoot, parent, &characterId, false);
    }
    return (long long)result;
}
