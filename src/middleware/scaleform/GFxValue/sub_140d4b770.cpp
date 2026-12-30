// name: GFxLoadQueueEntryMT_LoadMovie::LoadFinished  // src: SCALEFORM_SDK (same string literals 0.659, 8 matched callees agree; declared bool GFxLoadQueueEntryMT_LoadMovie::LoadFinished(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d4b770: Scaleform GFx movie/sprite load queue entry progress & completion handler
#include "types/GFxMovieDataDef.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GFxMoviePreloadTask.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxLoadQueueEntry.h"
#include "types/GFxASCharacter.h"
#include "types/Struct_140d3db60.h"
#include "types/GFxSprite.h"
#include "types/GFxLoadQueueEntryMT_LoadMovie.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140d3ddb0_unk40_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d3ddb0_unk40_el {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    char* unk08;  // 08
};
}

namespace {
// Struct_140d4b770_x1E: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4b770_x1E {
    unsigned char _pad_0[0x558];
    unsigned char gfxExtensions;  // 558  src: GUESS (low)
};
}

namespace {
// Struct_140d4b770_unk40_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d4b770_unk40_b {
    unsigned char _pad_0[0x50];
    int frameCount;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140d4b770_unk40_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4b770_unk40_c {
    unsigned char _pad_0[0xD4];
    int loadState;  // D4  src: GUESS (low)
};
}

namespace {
struct Struct_140d4b770_v18;
}

namespace {
// Struct_140d4b770_tmp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4b770_tmp {
    unsigned char _pad_0[0xF0];
    long long characterHandle;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d4b770_tmp) == 0xF8, "Struct_140d4b770_tmp layout");
}

namespace {
// Struct_140d4b770_r15_38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4b770_r15_38 {
    unsigned char _pad_0[0x18];
    char* dataDef;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xCC];
    unsigned int bytesLoaded;  // EC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4b770_r15_38) == 0xF0, "Struct_140d4b770_r15_38 layout");
}

namespace {
// Struct_140d4b770_r15_38_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4b770_r15_38_2 {
    unsigned char _pad_0[0x18];
    char* dataDef;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4b770_r15_38_2) == 0x20, "Struct_140d4b770_r15_38_2 layout");
}

namespace {
// Struct_140d4b770_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4b770_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d4b770_unk00) == 0x30, "Struct_140d4b770_unk00 layout");
}

namespace {
// Struct_140d4b770_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4b770_v20 {
    unsigned char _pad_0[0x30];
    char* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4b770_v20) == 0x38, "Struct_140d4b770_v20 layout");
}

// GFxASCharacter in sub_140d4b770: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140d4b770_v30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4b770_v30 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4b770_v30) == 0xC, "Struct_140d4b770_v30 layout");
}

namespace {
// Struct_140d4b770_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4b770_v5 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x14];
    int newCharId;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4b770_v5) == 0x24, "Struct_140d4b770_v5 layout");
}

namespace {
// Struct_140d4b770_v52: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4b770_v52 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4b770_v52) == 0xC, "Struct_140d4b770_v52 layout");
}

namespace {
// Struct_140d4b770_v18_unk38: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d4b770_v18::unk38; class not known)
struct Struct_140d4b770_v18_unk38 {
    unsigned char _pad_0[0xEC];
    unsigned int bytesLoaded;  // EC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4b770_v18_unk38) == 0xF0, "Struct_140d4b770_v18_unk38 layout");
}

namespace {
// Struct_140d4b770_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4b770_v18 {
    Struct_140d4b770_unk00* unk00;  // 00
    unsigned char _pad_8[0x30];
    Struct_140d4b770_v18_unk38* unk38;  // 38
};
static_assert(sizeof(Struct_140d4b770_v18) == 0x40, "Struct_140d4b770_v18 layout");
}

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void** GASObjectInterface_ToSprite_14810(void** self);  // 140d14810
extern "C" void GFxASCharacter_AddToPlayList(void* self, void* proot);  // 140d31170
extern "C" long long GFxASCharacter_CreateCharacterHandle(GFxASCharacter* p);  // 140d31c90
extern "C" char* sub_140d33260(char* a, char* b);
extern "C" __int64 GFxMovieRoot_DoActions(char* movieRoot);  // 140d46b60
extern "C" char* GFxMovieRoot_GetLevelMovie(char* self, unsigned int key);  // 140d48630
extern "C" char GFxMovieRoot_ReleaseLevelMovie(char* self, unsigned int level);  // 140d4fc80
extern "C" long long GFxMovieRoot_ResolveStickyVariables(long long self, long long* character);  // 140d510a0
extern "C" char GFxMovieRoot_SetLevelMovie(char* self, unsigned int level, int* psprite);  // 140d52090
extern "C" GFxSprite* GFxSprite_ctor(char* self, char* spriteDef, long long pbindingDefImpl, char* movieRoot, char* pparent, int* characterId, bool isRootSprite);  // 140d5a340
extern "C" __int64 GFxSprite_ExecuteFrame0Events(GFxSprite* sprite);  // 140d5df40
extern "C" unsigned long long GFxSprite_SetLevel(GFxSprite* a1, unsigned int a2);  // 140d65cc0
extern "C" void sub_140d66be0(char* a, char* b, char* c);
extern "C" __int64* GFxMovieDefImpl_GetCharacterCreateInfo(char* self, __int64* result, int* characterId);  // 140d7f720

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d4b770(GFxLoadQueueEntryMT_LoadMovie* self) {
    int* statePtr = (int*)&self->pPreloadTask->Done;
    Struct_140d3db60* queueEntry = (Struct_140d3db60*)self->pQueueEntry;
    if (*statePtr != 1)
        return 0;
    if ((unsigned char)queueEntry->isCanceled != 0)
        return 1;

    if (self->pOldChar == nullptr) {
        char* unk20 = (char*)queueEntry->characterHandle;
        if (unk20 != nullptr) {
            Struct_140d4b770_v5* oldCharacter = (Struct_140d4b770_v5*)sub_140d33260(unk20, (char*)self->pMovieRoot);
            if (oldCharacter != nullptr)
                ++oldCharacter->refCount;
            char* oldChar = (char*)self->pOldChar;
            if (oldChar != nullptr)
                GRefCountNTSImpl_Release(oldChar);
            *(void**)&self->pOldChar = oldCharacter;
            if (oldCharacter == nullptr)
                return 1;
            self->NewCharId = oldCharacter->newCharId;
        }
    }

    GFxMovieRoot* movieRoot = self->pMovieRoot;
    unsigned int levelIndex = 0;
    uint64_t unk48 = movieRoot->MovieLevels_Size;
    if (unk48 == 0)
        return 1;
    char* unk40 = (char*)movieRoot->MovieLevels;
    uint64_t wideLevelIndex = 0;
    while (((Struct_140d3ddb0_unk40_el*)unk40)[wideLevelIndex].unk00 != 0) {
        ++levelIndex;
        wideLevelIndex = levelIndex;
        if (wideLevelIndex >= unk48)
            return 1;
    }

    char* levelRoot = ((Struct_140d3ddb0_unk40_el*)unk40)[wideLevelIndex].unk08;
    if (levelRoot == nullptr)
        return 1;

    long long* environment = (*(long long* (**)(char*))(*(char**)levelRoot + 0xE0))(levelRoot);
    char* listenerObject = (char*)GASValue_ToObject((char*)&self->pQueueEntry->MovieClipLoaderHolder_T, environment);
    unsigned char ch = ((Struct_140d4b770_x1E*)environment[0x1E])->gfxExtensions;
    GFxMovieDefImpl* pdefImpl = self->pPreloadTask->pDefImpl;

    if (pdefImpl == nullptr) {
        Struct_140d3db60* reloadedQueueEntry = (Struct_140d3db60*)self->pQueueEntry;
        if (reloadedQueueEntry->characterHandle != nullptr) {
            Struct_140d4b770_v20* oldChar = (Struct_140d4b770_v20*)self->pOldChar;
            char* unk30 = oldChar->parent;
            if (unk30 == nullptr)
                return 1;

            int rid = 0x10001;
            char* exportDef = (*(char* (**)(char*))(*(char**)unk30 + 0xB8))(unk30);
            __int64 createInfo[2];
            GFxMovieDefImpl_GetCharacterCreateInfo(exportDef, createInfo, &rid);
            int newCharId = self->NewCharId;
            GFxASCharacter* newCharacter = (GFxASCharacter*)(*(char* (**)(__int64, char*, int*, __int64))(*(char**)createInfo[0] + 0x48))(
                createInfo[0], unk30, &newCharId, createInfo[1]);

            newCharacter->CreateFrame = self->pOldChar->CreateFrame;
            newCharacter->Depth = self->pOldChar->Depth;
            GFxASCharacter* reloadedOldChar = self->pOldChar;
            if (((reloadedOldChar->stateFlags >> 14) & 1) == 0) {
                long long characterHandle = (long long)reloadedOldChar->pNameHandle;
                if (characterHandle == 0) {
                    characterHandle = GFxASCharacter_CreateCharacterHandle(reloadedOldChar);
                    if (characterHandle == 0) {
                        Struct_140d4b770_tmp* tmp = (Struct_140d4b770_tmp*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)reloadedOldChar)->vf1B)(reloadedOldChar);
                        characterHandle = tmp->characterHandle;
                    }
                }
                (*(void (**)(char*, long long))(*(char**)newCharacter + 0x50))((char*)newCharacter, characterHandle + 0x10);
            }
            GFxASCharacter_AddToPlayList(newCharacter, self->pMovieRoot);
            (*(void (**)(char*, char*, char*))(*(char**)unk30 + 0x268))(unk30, (char*)self->pOldChar, (char*)newCharacter);
            ++newCharacter->RefCount;
            char* priorChar = (char*)self->pOldChar;
            if (priorChar != nullptr)
                GRefCountNTSImpl_Release(priorChar);
            *(void**)&self->pOldChar = newCharacter;
            GRefCountNTSImpl_Release(newCharacter);
        } else {
            unsigned int unk18 = reloadedQueueEntry->level;
            if (unk18 != 0xFFFFFFFF) {
                Struct_140d4b770_v30* levelCharacter = (Struct_140d4b770_v30*)GFxMovieRoot_GetLevelMovie((char*)self->pMovieRoot, unk18);
                if (levelCharacter != nullptr)
                    ++levelCharacter->refCount;
                char* oldChar = (char*)self->pOldChar;
                if (oldChar != nullptr)
                    GRefCountNTSImpl_Release(oldChar);
                *(void**)&self->pOldChar = levelCharacter;
            }
        }

        GFxASCharacter* reloadedOldCharacter = (GFxASCharacter*)self->pOldChar;
        if (reloadedOldCharacter != nullptr && listenerObject != nullptr) {
            char* ownerEnvironment = ((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)reloadedOldCharacter)->vf1C)(reloadedOldCharacter);
            (*(void (**)(char*, char*, char*, const char*, int))(*(char**)listenerObject + 0x60))(
                listenerObject, ownerEnvironment, (char*)self->pOldChar, "URLNotFound", 0);
        }
        unsigned int idx = self->pQueueEntry->Level;
        if (idx != 0xFFFFFFFF)
            GFxMovieRoot_ReleaseLevelMovie((char*)self->pMovieRoot, idx);
        return 1;
    }

    GFxASCharacter* checkedOldCharacter = self->pOldChar;
    if (checkedOldCharacter != nullptr) {
        uint16_t unk96 = *(unsigned short*)&checkedOldCharacter->Flags;
        if (((uint8_t)unk96 >> 4) & 1)
            return 1;
        if ((unk96 & 0x100) != 0)
            return 1;
        if ((int)checkedOldCharacter->Depth < -1)
            return 1;
    }

    if (self->CharSwitched == 0) {
        Struct_140d3db60* reloadedQueueEntry = (Struct_140d3db60*)self->pQueueEntry;
        char* parent = nullptr;
        unsigned int idx = reloadedQueueEntry->level;
        if (idx != 0xFFFFFFFF) {
            GFxMovieRoot_ReleaseLevelMovie((char*)self->pMovieRoot, idx);
            self->NewCharId = 0x40000;
        } else if (reloadedQueueEntry->characterHandle != nullptr) {
            parent = (char*)checkedOldCharacter->pParent;
            if (parent == nullptr)
                return 1;
        }

        GMemoryHeap* allocObj = (GMemoryHeap*)(((char*)self->pMovieRoot->pHeap));
        char* spriteMem = (char*)allocObj->vtbl->Alloc_A(allocObj, 0x350, 0);
        GFxSprite* sprite;
        if (spriteMem != nullptr) {
            int id = self->NewCharId;
            Struct_140d4b770_r15_38* r15_38 = (Struct_140d4b770_r15_38*)(Struct_140d4b770_v18_unk38*)pdefImpl->pBindData;
            sprite = GFxSprite_ctor(spriteMem, r15_38->dataDef, (long long)pdefImpl, (char*)self->pMovieRoot, parent, &id, true);
        } else {
            sprite = nullptr;
        }

        if (ch != 1)
            sprite->stateFlags |= 4u;

        GFxLoadQueueEntry* object = self->pQueueEntry;
        if ((void*)object->pCharacter != nullptr) {
            GFxASCharacter_AddToPlayList(sprite, self->pMovieRoot);
            sprite->CreateFrame = self->pOldChar->CreateFrame;
            sprite->Depth = self->pOldChar->Depth;
            GFxASCharacter* oldChar = self->pOldChar;
            if (((oldChar->stateFlags >> 14) & 1) == 0) {
                long long characterHandle = (long long)oldChar->pNameHandle;
                if (characterHandle == 0) {
                    characterHandle = GFxASCharacter_CreateCharacterHandle(oldChar);
                    if (characterHandle == 0) {
                        Struct_140d4b770_tmp* tmp = (Struct_140d4b770_tmp*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)oldChar)->vf1B)(oldChar);
                        characterHandle = tmp->characterHandle;
                    }
                }
                ((void (*)(char*, long long))sprite->vtbl->vfA)((char*)sprite, characterHandle + 0x10);
            }
            (*(void (**)(char*, char*, char*))(*(char**)parent + 0x270))(parent, (char*)self->pOldChar, (char*)sprite);
        } else {
            GFxSprite_SetLevel(sprite, object->Level);
            GFxMovieRoot_SetLevelMovie((char*)self->pMovieRoot, self->pQueueEntry->Level, (int*)sprite);
            self->pMovieRoot->Flags &= ~0x100u;
        }

        ((void (*)(char*, uint64_t))sprite->vtbl->vf52)((char*)sprite, 1);
        ++sprite->RefCount;
        GFxASCharacter* reloadedOldChar = (GFxASCharacter*)self->pOldChar;
        if (reloadedOldChar != nullptr)
            GRefCountNTSImpl_Release(reloadedOldChar);
        *(void**)&self->pOldChar = sprite;

        if (listenerObject != nullptr) {
            char* spriteEnvironment = ((char* (*)(char*))sprite->vtbl->vf1C)((char*)sprite);
            (*(void (**)(char*, char*, char*))(*(char**)listenerObject + 0x48))(listenerObject, spriteEnvironment, (char*)self->pOldChar);
            Struct_140d4b770_r15_38* r15_38 = (Struct_140d4b770_r15_38*)(Struct_140d4b770_v18_unk38*)pdefImpl->pBindData;
            unsigned int r9d = r15_38->bytesLoaded;
            char* r8 = (char*)self->pOldChar;
            self->BytesLoaded = r9d;
            Struct_140d4b770_r15_38_2* r15_38_2 = (Struct_140d4b770_r15_38_2*)(Struct_140d4b770_v18_unk38*)pdefImpl->pBindData;
            int frameCount = ((Struct_140d4b770_unk40_b*)((char*)((GFxMovieDataDef*)r15_38_2->dataDef)->pData))->frameCount;
            (*(void (**)(char*, char*, char*, unsigned int, int))(*(char**)listenerObject + 0x68))(listenerObject, spriteEnvironment, r8, r9d, frameCount);
        }
        self->CharSwitched = 1;
        GRefCountNTSImpl_Release(sprite);
    }

    GFxMovieDefImpl__BindTaskData* r15_38_check = (GFxMovieDefImpl__BindTaskData*)(Struct_140d4b770_v18_unk38*)pdefImpl->pBindData;
    if (self->BytesLoaded != r15_38_check->BytesLoaded && listenerObject != nullptr) {
        char* c40 = (char*)self->pOldChar;
        char* childEnvironment = ((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)c40)->vf1C)((GFxASCharacter*)c40);
        Struct_140d4b770_r15_38* r15_38 = (Struct_140d4b770_r15_38*)(Struct_140d4b770_v18_unk38*)pdefImpl->pBindData;
        unsigned int r9d = r15_38->bytesLoaded;
        char* oldChar = (char*)self->pOldChar;
        self->BytesLoaded = r9d;
        Struct_140d4b770_r15_38_2* r15_38_2 = (Struct_140d4b770_r15_38_2*)(Struct_140d4b770_v18_unk38*)pdefImpl->pBindData;
        int frameCount = ((Struct_140d4b770_unk40_b*)((char*)((GFxMovieDataDef*)r15_38_2->dataDef)->pData))->frameCount;
        (*(void (**)(char*, char*, char*, unsigned int, int))(*(char**)listenerObject + 0x68))(listenerObject, childEnvironment, oldChar, r9d, frameCount);
    }

    if (ch == 1 && self->FirstFrameLoaded == 0 && (*(unsigned int*)(unsigned char*)&((GFxMovieDefImpl__BindTaskData*)((Struct_140d4b770_v18_unk38*)pdefImpl->pBindData))->BindState & 0x100) != 0) {
        unsigned int level = self->pQueueEntry->Level;
        Struct_140d4b770_v52* value;
        if (level == 0xFFFFFFFF)
            value = (Struct_140d4b770_v52*)GASObjectInterface_ToSprite_14810((void**)&self->pOldChar->objectInterface);
        else
            value = (Struct_140d4b770_v52*)GFxMovieRoot_GetLevelMovie((char*)self->pMovieRoot, level);

        if (value != nullptr)
            ++value->refCount;

        if (value != nullptr) {
            (*(void (**)(char*, uint64_t))(*(char**)value + 0x290))((char*)value, 0);
            unsigned int unkEC = pdefImpl->pBindData->BytesLoaded;
            unsigned int bytesLoaded = (*(unsigned int (**)(char*))((*(Struct_140d4b770_unk00**)pdefImpl))->unk28)((char*)pdefImpl);
            sub_140d66be0((char*)value, (char*)(uintptr_t)unkEC, (char*)(uintptr_t)bytesLoaded);
            GFxSprite_ExecuteFrame0Events((GFxSprite*)value);
            GFxMovieRoot_DoActions((char*)self->pMovieRoot);
            if (listenerObject != nullptr) {
                char* loadedEnvironment = (*(char* (**)(char*))(*(char**)value + 0xE0))((char*)value);
                (*(void (**)(char*, char*, char*))(*(char**)listenerObject + 0x58))(listenerObject, loadedEnvironment, (char*)value);
            }
        }
        self->FirstFrameLoaded = 1;
        if (value != nullptr)
            GRefCountNTSImpl_Release(value);
    }

    if ((*(unsigned char*)&((GFxMovieDefImpl__BindTaskData*)((Struct_140d4b770_v18_unk38*)pdefImpl->pBindData))->BindState & 3u) < 2)
        return 0;

    if ((*(unsigned char*)&((GFxMovieDefImpl__BindTaskData*)((Struct_140d4b770_v18_unk38*)pdefImpl->pBindData))->BindState & 2u) == 0) {
        if (listenerObject != nullptr) {
            char* c40 = (char*)self->pOldChar;
            char* errorEnvironment = ((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)c40)->vf1C)((GFxASCharacter*)c40);
            const char* errorName = "Error";
            Struct_140d4b770_r15_38* r15_38 = (Struct_140d4b770_r15_38*)(Struct_140d4b770_v18_unk38*)pdefImpl->pBindData;
            if (((Struct_140d4b770_unk40_c*)((char*)((GFxMovieDataDef*)r15_38->dataDef)->pData))->loadState != 4)
                errorName = "Canceled";
            (*(void (**)(char*, char*, char*, const char*, int))(*(char**)listenerObject + 0x60))(
                listenerObject, errorEnvironment, (char*)self->pOldChar, errorName, 0);
        }
        return 1;
    }

    unsigned int reloadedLevel = self->pQueueEntry->Level;
    GFxSprite* targetSprite;
    if (reloadedLevel == 0xFFFFFFFF) {
        targetSprite = (GFxSprite*)GASObjectInterface_ToSprite_14810((void**)&self->pOldChar->objectInterface);
        if (targetSprite != nullptr)
            ++targetSprite->RefCount;
        GFxMovieRoot_ResolveStickyVariables((long long)self->pMovieRoot, (long long*)self->pOldChar);
    } else {
        targetSprite = (GFxSprite*)GFxMovieRoot_GetLevelMovie((char*)self->pMovieRoot, reloadedLevel);
        if (targetSprite != nullptr)
            ++targetSprite->RefCount;
    }

    if (targetSprite == nullptr)
        return 1;

    if (ch != 1)
        targetSprite->stateFlags &= ~4u;

    if (listenerObject != nullptr) {
        char* completeEnvironment = ((char* (*)(char*))targetSprite->vtbl->vf1C)((char*)targetSprite);
        (*(void (**)(char*, char*, char*, uint64_t))(*(char**)listenerObject + 0x50))(listenerObject, completeEnvironment, (char*)targetSprite, 0);
    }

    if (self->FirstFrameLoaded == 0) {
        ((void (*)(char*, uint64_t))targetSprite->vtbl->vf52)((char*)targetSprite, 0);
        unsigned int unkEC = pdefImpl->pBindData->BytesLoaded;
        unsigned int loadedByteCount = (*(unsigned int (**)(char*))((*(Struct_140d4b770_unk00**)pdefImpl))->unk28)((char*)pdefImpl);
        sub_140d66be0((char*)targetSprite, (char*)(uintptr_t)unkEC, (char*)(uintptr_t)loadedByteCount);
        GFxSprite_ExecuteFrame0Events(targetSprite);
        GFxMovieRoot_DoActions((char*)self->pMovieRoot);
        if (listenerObject != nullptr) {
            char* initializeEnvironment = ((char* (*)(char*))targetSprite->vtbl->vf1C)((char*)targetSprite);
            (*(void (**)(char*, char*, char*))(*(char**)listenerObject + 0x58))(listenerObject, initializeEnvironment, (char*)targetSprite);
        }
    }

    self->FirstFrameLoaded = 1;
    GRefCountNTSImpl_Release(targetSprite);
    return 1;
}
