// name: GFxMovieRoot::AddMovieLoadQueueEntry  // src: GUESS (confidence: high) (resolves the target path to a character or level, builds a load entry for the URL and queues it)
// sub_140d42010: resolves a Scaleform member/frame target and allocates/registers a 0xD0-byte entry
#include "types/GASEnvironment.h"
#include "types/GFxCharacterHandle.h"
#include "types/GFxSprite.h"
#include "types/Struct_140d3ddb0.h"
#include "types/GFxASCharacter.h"
#include "types/GFxLoadQueueEntry.h"
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d42010_unk24A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d42010_unk24A0 {
    unsigned char _pad_0[0x4F8];
    long long stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d42010_unk24A0) == 0x500, "Struct_140d42010_unk24A0 layout");
}

// Opaque_140d42010_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d42010_a2;

// Opaque_140d42010_a6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d42010_a6;

namespace {
struct Obj {
    char pad[0x10];
    int refCount;
    int pad14;
    int field18;
};
}  // namespace

extern "C" char DAT_141b58020[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void** GString_ctor_fc9d0(void** self);  // 140cfc9d0
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0
extern "C" void** GASStringManager_CreateStringNode_09c80(long long self, char* str);  // 140d09c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" GFxSprite* GASObjectInterface_ToSprite_14810(void** self);  // 140d14810
extern "C" GFxASCharacter* GASEnvironment_FindTarget(GASEnvironment* self, char*** pathRef, char quiet, long long a4);  // 140d24cb0
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" GFxCharacterHandle* GFxASCharacter_CreateCharacterHandle(GFxASCharacter* p);  // 140d31c90
extern "C" void* GFxCharacter_GetVersion(void* self);  // 140d35710
extern "C" long long GFxMovieRoot_AddMovieLoadQueueEntry(Struct_140d3ddb0* self, GFxLoadQueueEntry* pentry);  // 140d42820
extern "C" int GFxMovieRoot_ParseLevelName(char* textCursor, char** endOut, char isCaseSensitive);  // 140d4c9c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d42010(Struct_140d3ddb0* movieRoot /* src: GUESS (medium) */, Opaque_140d42010_a2* path /* src: GUESS (medium) */, const char* url /* src: GUESS (medium) */, GASEnvironment* environment /* src: GUESS (medium) */, int method /* src: GUESS (low) */, Opaque_140d42010_a6* listener /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: environment -> GASEnvironment)
    unsigned long long str1;
    unsigned long long str2;
    Obj* targetName;
    char* endPtr;
    Obj* levelName;

    *(int*)&levelName = 0;
    long long mgr = ((Struct_140d42010_unk24A0*)movieRoot->unk24A0)->stringManager;
    unsigned flags;
    GFxASCharacter* target;

    if (environment) {
        targetName = (Obj*)GASStringManager_CreateStringNode_09c80(mgr, (char*)path);
        ++targetName->refCount;
        target = GASEnvironment_FindTarget(environment, (char***)&targetName, 0, (long long)environment);
        flags = 1;
    } else {
        levelName = (Obj*)GASStringManager_CreateStringNode_09c80(mgr, (char*)path);
        ++levelName->refCount;
        GFxSprite* sprite = (GFxSprite*)movieRoot->unk58;  // src: GUESS (confidence: low) (read off the code: sprite -> GFxSprite)
        if (sprite && levelName->field18 != 0) {
            GASEnvironment* root = (GASEnvironment*)((char* (*)(void*))sprite->vtbl->vf1C)(sprite);
            target = GASEnvironment_FindTarget(root, (char***)&levelName, 0, 0);
        } else {
            target = nullptr;
        }
        flags = 2;
    }

    if (flags & 2) {
        flags &= ~2u;
        if (--levelName->refCount == 0)
            GASStringNode_ReleaseNode(levelName);
    }
    if (flags & 1) {
        if (--targetName->refCount == 0)
            GASStringNode_ReleaseNode(targetName);
    }

    int frameIdx;
    GFxLoadQueueEntry* node;
    unsigned long long strVal;

    if (target) {
        GFxSprite* sub = GASObjectInterface_ToSprite_14810(&target->objectInterface);
        if (sub) {
            frameIdx = sub->Level;
            if (frameIdx != -1)
                goto alloc_frame;
        }

        void* heap = movieRoot->unk38;
        node = (GFxLoadQueueEntry*)(*(char* (**)(void*, size_t, long long))(*(char**)heap + 0x50))(heap, 0xD0, 0);
        if (!node)
            return;

        GString_ctor_fc860((void**)&str1, url);
        int* objD0 = (int*)target->pNameHandle;
        if (!objD0)
            objD0 = (int*)GFxASCharacter_CreateCharacterHandle(target);

        GString_ctor_fc9d0((void**)&node->URL);
        node->pCharacter = nullptr;
        node->MovieClipLoaderHolder = 0;
        node->LoadVarsHolder = 0;
        node->XMLHolder = 0;
        node->XMLHolder_Loader = nullptr;
        node->CSSHolder = 0;
        node->CSSHolder_Loader = nullptr;
        node->Type = ((str1 & ~3ULL) + 0xC) == 0;

        if (objD0)
            ++*objD0;

        int* old20 = (int*)node->pCharacter;
        if (old20) {
            if (--*old20 <= 0) {
                GFxCharacterHandle_dtor((char*)old20);
                void* gHeap = GMemory_pGlobalHeap;
                ((GMemoryHeap*)gHeap)->vtbl->Free((GMemoryHeap*)gHeap, old20);
            }
        }

        node->pCharacter = (GFxCharacterHandle*)objD0;
        node->Method = method;
        *(int*)&node->Level = -1;
        node->pNext = nullptr;
        GString_assign_fd1f0(&node->URL, &str1);
        node->QueitOpen = 0;
        node->EntryTime = -1;
        node->Canceled = 0;
        strVal = str1;
    } else {
        GFxSprite* sprite = (GFxSprite*)movieRoot->unk58;
        endPtr = str_Empty_19;
        unsigned ver = (unsigned)(uintptr_t)GFxCharacter_GetVersion(sprite);
        frameIdx = GFxMovieRoot_ParseLevelName((char*)path, &endPtr, ver > 6);
        if (*endPtr != 0 || frameIdx == -1)
            return;

    alloc_frame:
        void* heap = movieRoot->unk38;
        node = (GFxLoadQueueEntry*)(*(char* (**)(void*, size_t, long long))(*(char**)heap + 0x50))(heap, 0xD0, 0);
        if (!node)
            return;

        GString_ctor_fc860((void**)&str2, url);
        GString_ctor_fc9d0((void**)&node->URL);
        node->pCharacter = nullptr;
        node->MovieClipLoaderHolder = 0;
        node->LoadVarsHolder = 0;
        node->XMLHolder = 0;
        node->XMLHolder_Loader = nullptr;
        node->CSSHolder = 0;
        node->CSSHolder_Loader = nullptr;
        node->Type = (((str2 & ~3ULL) + 0xC) != 0) ? 2 : 3;

        int* old20 = (int*)node->pCharacter;
        if (old20) {
            if (--*old20 <= 0) {
                GFxCharacterHandle_dtor((char*)old20);
                void* gHeap = GMemory_pGlobalHeap;
                ((GMemoryHeap*)gHeap)->vtbl->Free((GMemoryHeap*)gHeap, old20);
            }
        }

        node->pCharacter = nullptr;
        node->Method = method;
        node->Level = frameIdx;
        node->pNext = nullptr;
        GString_assign_fd1f0(&node->URL, &str2);
        node->QueitOpen = 0;
        node->EntryTime = -1;
        node->Canceled = 0;
        strVal = str2;
    }

    char* strBuf = (char*)(strVal & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)(strBuf + 8), -1) == 1) {
        void* gHeap = GMemory_pGlobalHeap;
        ((GMemoryHeap*)gHeap)->vtbl->Free((GMemoryHeap*)gHeap, strBuf);
    }

    if (node) {
        GASValue_SetAsObject(&node->MovieClipLoaderHolder, (char*)listener);
        GFxMovieRoot_AddMovieLoadQueueEntry(movieRoot, node);
    }
}
