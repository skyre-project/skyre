// name: GFxSprite::ReplaceDisplayObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.840, 4 matched callees agree; declared void GFxSprite::ReplaceDisplayObject(GFxCharPosInfo const &,GASString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxCharPosInfo.h"
#include "types/GASString.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GFxSprite.h"

namespace {
// Struct_140d651f0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d651f0_v7 {
    unsigned char _pad_0[0x18];
    void* namePath;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d651f0_v7) == 0x20, "Struct_140d651f0_v7 layout");
}

namespace {
// Struct_140d651f0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d651f0_v9 {
    unsigned char _pad_0[0x28];
    int currentFrame;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d651f0_v9) == 0x2C, "Struct_140d651f0_v9 layout");
}

namespace {
// Struct_140d651f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d651f0_a2 {
    unsigned char _pad_0[0x58];
    int unk58;  // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140d651f0_a2) == 0x60, "Struct_140d651f0_a2 layout");
}
extern "C" long long GFxASCharacter_CreateCharacterHandle(long long* p);  // 140d31c90
extern "C" void GFxMovieDefImpl_GetCharacterCreateInfo(GFxMovieDefImpl* a, long long* out, int* key);  // 140d7f720
extern "C" long long GFxLogBase_GFxCharacter_LogError(void* self, const char* fmt, ...);  // 140d63420
extern "C" void GFxSprite_ReplaceDisplayObject_652c0(GFxSprite* a, void* b, void* c, void* d);  // 140d652c0
extern "C" long long GRefCountNTSImpl_Release(void* p);  // 140cf3270

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d651f0(GFxSprite* self, GFxCharPosInfo* position, GASString* name) {
    long long createInfo[3];
    int rid = ((*(int*)&position->CharacterId));
    GFxMovieDefImpl_GetCharacterCreateInfo(self->pDefImpl, createInfo, &rid);
    if (createInfo[0]) {
        rid = ((*(int*)&position->CharacterId));
        Struct_140d651f0_v9* character = (Struct_140d651f0_v9*)(*(long long (**)(void*, void*, int*, void*))(*(char**)createInfo[0] + 0x48))(
            (void*)createInfo[0], self, &rid, (void*)createInfo[1]);
        GFxSprite_ReplaceDisplayObject_652c0(self, position, character, name);
        character->currentFrame = self->CurrentFrame;
        return GRefCountNTSImpl_Release(character);
    } else {
        unsigned short characterId = *(int*)&position->CharacterId;
        Struct_140d651f0_v7* characterHandle = (Struct_140d651f0_v7*)(*(long long*)&self->pNameHandle);
        if (!characterHandle)
            characterHandle = (Struct_140d651f0_v7*)GFxASCharacter_CreateCharacterHandle((long long*)self);
        return GFxLogBase_GFxCharacter_LogError(&self->unk18,
                                                "%s, Sprite::ReplaceDisplayObject(): unknown cid = %d\n",
                                                *(const char**)characterHandle->namePath,
                                                (int)characterId);
    }
}
