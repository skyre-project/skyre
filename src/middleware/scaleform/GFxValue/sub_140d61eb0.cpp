// name: GFxSprite::GetRelativeTarget  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.807, 2 matched callees agree; declared GFxASCharacter * GFxSprite::GetRelativeTarget(GASString const &,bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d61eb0: resolve a target object/vtable for a name-keyed lookup on a1 (dispatch helper).
#include "types/GFxSprite.h"
#include "types/GFxASCharacter.h"

namespace {
// Struct_140d61eb0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d61eb0_v7 {
    char* text;                        // 00  src: GUESS (medium)
    unsigned long long lowercaseNode;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d61eb0_v7) == 0x18, "Struct_140d61eb0_v7 layout");
}

namespace {
// Struct_140d61eb0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d61eb0_base {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;  // 30
    unsigned char _pad_38[0xE0];
    void* unk118;  // 118
    unsigned char _pad_120[0x8];
    unsigned char unk128[0x130];        // 128  src: SHAPE (embedded object: address only)
    char* unk258;                       // 258
};
static_assert(sizeof(Struct_140d61eb0_base) == 0x260, "Struct_140d61eb0_base layout");
}

namespace {
// Struct_140d61eb0_v11_unk1F8: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d61eb0_v11::unk1F8; class not known)
struct Struct_140d61eb0_v11_unk1F8 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140d61eb0_v11_unk1F8) == 0x10, "Struct_140d61eb0_v11_unk1F8 layout");
}

namespace {
// Struct_140d61eb0_v11_unk218: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d61eb0_v11::unk218; class not known)
struct Struct_140d61eb0_v11_unk218 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140d61eb0_v11_unk218) == 0x10, "Struct_140d61eb0_v11_unk218 layout");
}

namespace {
// Struct_140d61eb0_v11_unk210: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d61eb0_v11::unk210; class not known)
struct Struct_140d61eb0_v11_unk210 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140d61eb0_v11_unk210) == 0x10, "Struct_140d61eb0_v11_unk210 layout");
}

namespace {
// Struct_140d61eb0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d61eb0_v11 {
    unsigned char _pad_0[0x198];
    void* thisName;                       // 198  src: GUESS (medium)
    void* parentName;                       // 1A0  src: GUESS (medium)
    unsigned char _pad_1A8[0x50];
    Struct_140d61eb0_v11_unk1F8* unk1F8;  // 1F8
    unsigned char _pad_200[0x10];
    Struct_140d61eb0_v11_unk210* rootName;  // 210  src: GUESS (low)
    Struct_140d61eb0_v11_unk218* unk218;  // 218
};
static_assert(sizeof(Struct_140d61eb0_v11) == 0x220, "Struct_140d61eb0_v11 layout");
}
extern "C" unsigned GFxCharacter_GetVersion(void* self);  // 140d35710
extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20
extern "C" int GFxMovieRoot_ParseLevelName(char* s, char** out, unsigned char flag);  // 140d4c9c0
extern "C" unsigned long long GFxMovieRoot_GetLevelMovie(void* obj, int idx);  // 140d48630
extern "C" GFxASCharacter* GFxDisplayList_GetCharacterByName(void* a, void* b, void** c);  // 140d3ab60

extern "C" GFxASCharacter* sub_140d61eb0(GFxSprite* self, void** name, unsigned char first_call) {
    GFxSprite* base = self;
    unsigned version = GFxCharacter_GetVersion(self);
    Struct_140d61eb0_v7* nameNode = (Struct_140d61eb0_v7*)*name;
    unsigned char caseSensitive = version > 6;
    if ((nameNode->hashFlags >> 31) != 0) {
        if (caseSensitive) {
            Struct_140d61eb0_v11* unk258 = (Struct_140d61eb0_v11*)base->ASEnvironment_StringContext_pContext;
            if ((char*)unk258->thisName == (char*)nameNode) return (GFxASCharacter*)self;
            if ((char*)unk258->unk1F8 == (char*)nameNode) return (GFxASCharacter*)self;
            if ((char*)unk258->parentName == (char*)nameNode || (char*)unk258->unk218 == (char*)nameNode)
                return (GFxASCharacter*)base->pParent;
            if ((char*)unk258->rootName == (char*)nameNode)
                return (GFxASCharacter*)(((unsigned long long (*)(void*, int))self->vtbl->vf1A)(self, 0));
            goto LABEL_19;
        }
        if (nameNode->lowercaseNode == 0) {
            GASString_ResolveLowercase_Impl((unsigned long long*)nameNode);
            nameNode = (Struct_140d61eb0_v7*)*name;
        }
        Struct_140d61eb0_v11* globalContext = (Struct_140d61eb0_v11*)base->ASEnvironment_StringContext_pContext;
        if ((char*)globalContext->thisName == (char*)nameNode) return (GFxASCharacter*)self;
        unsigned long long unk08 = nameNode->lowercaseNode;
        if (globalContext->unk1F8->unk08 == unk08) return (GFxASCharacter*)self;
        if ((char*)globalContext->parentName == (char*)nameNode || globalContext->unk218->unk08 == unk08)
            return (GFxASCharacter*)base->pParent;
        if (globalContext->rootName->unk08 == unk08)
            return (GFxASCharacter*)(((unsigned long long (*)(void*, int))self->vtbl->vf1A)(self, 0));
    }
LABEL_19: {
    char* unk00 = nameNode->text;
    if (*unk00 != 0x5F) return GFxDisplayList_GetCharacterByName(&(*(unsigned char(*)[304])(&base->DisplayList_DisplayObjectArray)), &*(char**)&base->ASEnvironment_StringContext_pContext, name);
    if (!first_call) return GFxDisplayList_GetCharacterByName(&(*(unsigned char(*)[304])(&base->DisplayList_DisplayObjectArray)), &*(char**)&base->ASEnvironment_StringContext_pContext, name);
    char* ptail = nullptr;
    int levelName = GFxMovieRoot_ParseLevelName(unk00, &ptail, caseSensitive);
    if (levelName == -1 || *ptail) return GFxDisplayList_GetCharacterByName(&(*(unsigned char(*)[304])(&base->DisplayList_DisplayObjectArray)), &*(char**)&base->ASEnvironment_StringContext_pContext, name);
    return (GFxASCharacter*)GFxMovieRoot_GetLevelMovie(base->pRoot, levelName);
}
}
