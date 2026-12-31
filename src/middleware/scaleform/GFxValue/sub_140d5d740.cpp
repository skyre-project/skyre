// name: GFxSpriteDef::CreateCharacterInstance  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.885, 1 matched callees agree; declared GFxCharacter * GFxSpriteDef::CreateCharacterInstance(GFxASCharacter *,GFxResourceId,GFxMovieDefImpl *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5d740: vtable-dispatch wrapper that resolves a sub-object and forwards to sub_140d5a340 with *a3 spilled to the stack.
#include "types/GFxSpriteDef.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GFxASCharacter.h"

extern "C" long long GFxSprite_ctor(void*, void*, void*, void*, void*, int*, bool);  // 140d5a340

extern "C" long long sub_140d5d740(GFxSpriteDef* self, GFxASCharacter* parent, int* id, GFxMovieDefImpl* pbindingImpl) {
    GFxMovieRoot* movieRoot = (GFxMovieRoot*)((void* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)parent)->vf15)(parent);
    void* obj = movieRoot->pHeap;
    char* result = (char*)(*(long long (**)(void*, int, int))(*(char**)obj + 0x50))(obj, 0x350, 0);
    if (result) {
        int characterId = *id;
        return GFxSprite_ctor(result, self, pbindingImpl, movieRoot, parent, &characterId, false);
    }
    return (long long)result;
}
