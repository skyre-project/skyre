// name: GFxMovieRoot::ProcessLoadMovieClip  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.646, 13 matched callees agree; declared void GFxMovieRoot::ProcessLoadMovieClip(GFxLoadQueueEntry *,GFxLoadStates *,GString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d4e000 -- GFx movie-impl "process load-queue entry" (loadMovie / loadMovieNum / unloadMovie).
//   a1 = movie impl, a2 = queue entry {+0x10 url string, +0x18 level id (-1 = none), +0x20 target clip ref,
//   +0x28 byte "quiet", +0x30 callback ref, +0x70 uint order}, a3 = loader {+0x18 log owner}, a4 = FixedString*
//   (original URL / bootstrap string, copied into the loader requests).
//   * resolves the target (sub_140d33260 on a2+0x20, or the a1+0x40 level table keyed by a2+0x18) and
//     whether it is a "movie root" (vfunc +0xb8 -> +0x58 bit 4);
//   * movie roots get their .swf URL mapped to .gfx (v72 = url[:-4] + ".gfx");
//   * empty URL = unload: flags every pending entry in a1+0x2bd8 for the same target (+0xc8 = 1);
//   * "img://" / "imgps://" URLs go through the image callback (a1+0x140 iface +0x10 vfunc +0x18(5),
//     sub_140df5fc0, sub_140d458b0); other URLs through sub_140df4840 (.gfx variant first, then the original);
//   * then creates the new clip (sub_140d5a340 for a loaded def; or builds one from the target's class
//     via sub_140d7f720 / vfunc +0x48) and finishes the load: callbacks through a2+0x30 (vfunc +0x48, +0x68,
//     +0x50, +0x58 on success; +0x60 with "URLNotFound" / "Unknown error" on failure), logs the retail
//     messages through sub_140d4c2b0(log+0x18, ...).
//   Releases the url strings (refcount at buf+8, freed via MemoryManager vfunc +0x60) on exit.
#include "types/GString__DataDesc.h"
#include "types/GFxStateBagImpl.h"
#include "types/GFxMovieRoot__MemoryContextImpl.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GString.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d4e000.h"
#include "types/Struct_140d3f930.h"
#include "types/GFxLoadStates.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/GFxMovieDefImpl__BindTaskData.h"

namespace {
// Struct_tblFind_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_tblFind_data_el {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
};
}

namespace {
// Struct_140d4e000_ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4e000_ULL {
    unsigned char _pad_0[0xC];
    unsigned char unk0C;  // 0C
};
}

namespace {
// Struct_140d4e000_ULL_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4e000_ULL_b {
    unsigned char _pad_0[0xC];
    unsigned char chars;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140d4e000_unk40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4e000_unk40 {
    unsigned char _pad_0[0x50];
    unsigned int unk50;  // 50
};
}

namespace {
// Struct_140d4e000_object: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4e000_object {
    unsigned char _pad_0[0xF0];
    long long characterHandle;  // F0  src: GUESS (low)
};
}

namespace {
// Struct_140d4e000_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4e000_unk18 {
    unsigned char _pad_0[0x40];
    char* loadData;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140d4e000_unk18) == 0x48, "Struct_140d4e000_unk18 layout");
}

namespace {
// Struct_140d4e000_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4e000_unk00 {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0x20];          // B8  src: SHAPE (embedded object: address only)
    unsigned char unkD8[0x8];           // D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d4e000_unk00) == 0xE0, "Struct_140d4e000_unk00 layout");
}

namespace {
// Struct_140d4e000_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4e000_unk38 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140d4e000_unk38) == 0x20, "Struct_140d4e000_unk38 layout");
}

namespace {
// Struct_140d4e000_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4e000_a2 {
    unsigned char _pad_0[0x30];
    unsigned char listener[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4e000_a2) == 0x38, "Struct_140d4e000_a2 layout");
}

namespace {
// Struct_140d4e000_v45: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4e000_v45 {
    unsigned char _pad_0[0x8];
    Struct_140d4e000_v45* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    char* olderEntry;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d4e000_v45) == 0x28, "Struct_140d4e000_v45 layout");
}

namespace {
// Struct_140d4e000_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4e000_v9 {
    unsigned char _pad_0[0x38];
    Struct_140d4e000_unk38* bindData;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140d4e000_v9) == 0x40, "Struct_140d4e000_v9 layout");
}

namespace {
// Struct_140d4e000_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4e000_v7 {
    Struct_140d4e000_unk00* unk00;      // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x14];
    int characterId;                          // 20  src: GUESS (medium)
    unsigned int depth;                 // 24  src: GUESS (medium)
    unsigned int createFrame;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    void* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x98];
    long long characterHandle;  // D0  src: GUESS (medium)
    unsigned char _pad_D8[0x10];
    unsigned int characterFlags;  // E8  src: GUESS (low)
    unsigned char _pad_EC[0x4];
};
static_assert(sizeof(Struct_140d4e000_v7) == 0xF0, "Struct_140d4e000_v7 layout");
}
extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640
extern "C" void GString_ctor_fc9d0(unsigned long long* self);  // 140cfc9d0
extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40
extern "C" unsigned long long* GString_ToLower(unsigned long long* srcStr, unsigned long long* dstStr);  // 140cff5f0
extern "C" void* GString_Substring(unsigned long long* str, void** out, unsigned long long start, unsigned long long end);  // 140cff530
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280
extern "C" void GString_AppendString_fdd30(unsigned long long* self, const char* s, long long n);  // 140cfdd30
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0
extern "C" int GString_CompareNoCase(const char* a, const char* b);  // 140cfe2f0: _stricmp
extern "C" int crt_strcmp(const char* a, const char* b);  // 1415a990c: strcmp
extern "C" long long sub_140d33260(char* a, char* b);
extern "C" char GFxMovieRoot_ReleaseLevelMovie(char* self, unsigned int level);  // 140d4fc80
extern "C" long long GFxLoaderImpl_LoadMovieImage(const char* url, void* loader, void* log, void* heap);  // 140df5fc0
extern "C" long long GFxLoaderImpl_CreateMovie_LoadState_f4840(GFxLoadStates* self, void* location, unsigned loadFlags, long long loadStack, long long memoryArena);  // 140df4840
extern "C" long long GFxMovieRoot_CreateImageMovieDef(GFxMovieRoot* self, long long image, unsigned char isBilinear, const char* url, void* states);  // 140d458b0
extern "C" void GFxResource_Release_07fb0(void* self);  // 140d07fb0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" long long GFxLogBase_GFxLog_LogScriptWarning(void* self, const char* format, ...);  // 140d4c2b0
extern "C" GFxSprite* GFxSprite_ctor(char* self, char* spriteDef, long long pbindingDefImpl, GFxMovieRoot* movieRoot, char* pparent, int* characterId, bool isRootSprite);  // 140d5a340
extern "C" long long* GFxMovieDefImpl_GetCharacterCreateInfo(char* self, long long* result, int* characterId);  // 140d7f720
extern "C" long long GFxASCharacter_CreateCharacterHandle(long long* p);  // 140d31c90
extern "C" long long GFxMovieRoot_ResolveStickyVariables(GFxMovieRoot* self, long long* character);  // 140d510a0
extern "C" long long GFxSprite_CheckAdvanceStatus(GFxSprite* self, unsigned char isInList);  // 140d5d550
extern "C" void GFxASCharacter_AddToPlayList(char* a, GFxMovieRoot* b);  // 140d31170
extern "C" void GFxASCharacter_RemoveFromOptimizedPlayList(char* a, GFxMovieRoot* b);  // 140d36b00
extern "C" void GFxASCharacter_AddToOptimizedPlayList(GFxSprite* a, GFxMovieRoot* b);  // 140d310b0
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long GFxSprite_ExecuteFrame0Events(GFxSprite* sprite);  // 140d5df40
extern "C" long long GFxMovieRoot_DoActions(char* movieRoot);  // 140d46b60
extern "C" long long GFxMovieRoot_MemoryContextImpl_HeapLimit_Collect(char* self, char* heap);  // 140d45630
extern "C" unsigned long long GFxSprite_SetLevel(GFxSprite* a1, unsigned int a2);  // 140d65cc0
extern "C" char GFxMovieRoot_SetLevelMovie(char* self, unsigned int level, int* psprite);  // 140d52090
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
typedef unsigned long long u64;
typedef void (*MmFree)(void* mm, u64 p);
typedef long long (*VfP)(void* self);
typedef char (*VfC)(void* self);
typedef void* (*VfGet)(void* iface, int id);
typedef void (*VfAlloc)(void* heap, long long size, long long z);
typedef void* (*MmAlloc)(void* heap, long long size, long long z);
typedef long long (*VfCb48)(void* self, void* ctx, void* obj);
typedef void (*VfCb68)(void* self, void* ctx, void* obj, unsigned a, unsigned b);
typedef void (*VfCb50)(void* self, void* ctx, void* obj, long long z);
typedef void (*VfCb58)(void* self, void* ctx, void* obj);
typedef void (*VfCb60)(void* self, void* ctx, void* obj, const char* msg, long long z);
typedef void* (*VfMk48)(void* self, void* parent, int* key, void* extra);
typedef void (*VfSet50)(void* self, void* p);
typedef void (*VfPlace270)(void* self, void* target, void* obj);
typedef char* (*VfD8)(void* self);
typedef void* (*VfE0)(void* self);

struct Req {  // 0x18-byte load request {kind, url, original}
    int kind;
    u64 url;
    u64 orig;
};

inline void freeBuf(u64 p) {
    void* mm = GMemory_pGlobalHeap;
    (*(MmFree*)(*(char**)mm + 0x60))(mm, p);
}
// drop one reference on a FixedString buffer; frees at zero
inline void relStr(u64 tagged) {
    u64 p = tagged & ~3ULL;
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)p)->RefCount, -1) == 1)
        freeBuf(p);
}
inline long long tblFind(char* data, u64 cnt, int key) {
    for (u64 i = 0; i < cnt; ++i)
        if (((Struct_tblFind_data_el*)data)[i].unk00 == key)
            return ((Struct_tblFind_data_el*)data)[i].unk08;
    return 0;
}
inline const char* chars(u64 tagged) {
    return ((GString__DataDesc*)(tagged & ~3ULL))->Data;
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140d4e000(GFxMovieRoot* self, Struct_140d3f930* pentry, GFxLoadStates* pls, GString* level0Path) {
    u64 urlStr;
    unsigned createFlags;
    u64 fileName;
    u64 gfxName;
    u64 lowerUrl, shortPrefix, longPrefix;
    Req q1, q2;
    int prefixOrder;
    int id, rid, newCharacterId;
    long long createInfo[2];
    unsigned char bilinear;
    Struct_140d4e000_v7* object = 0;  // target clip
    Struct_140d4e000_v9* imageMovieDef = 0;  // loaded definition
    GFxSprite* sprite = 0;  // new clip
    char* parent = 0;  // target's parent
    bool isSet = false;
    int unk20 = -1;
    long long plog;
    unsigned baseLoadFlags;
    Struct_140d3f930* curPentry = pentry;

    GString_ctor_fc640(&urlStr, &pentry->url);
    GString_ctor_fc9d0(&fileName);
    plog = (long long)pls->pLog;
    baseLoadFlags = *(unsigned*)&self->pLevel0Def->pBindData->LoadFlags;

    if (pentry->characterHandle != nullptr) {
        object = (Struct_140d4e000_v7*)sub_140d33260((char*)pentry->characterHandle, (char*)self);
        if (!object)
            goto L128;
        ++object->refCount;
        parent = (char*)object->parent;
        if (!parent)
            goto L126;
        {
            void* ownerDefinition = (void*)(*(VfP*)(object->unk00)->unkB8)(object);
            char definitionFlags = (*(VfP*)(*(char**)ownerDefinition + 0x58))(ownerDefinition);
            unk20 = object->characterId;
            isSet = ((definitionFlags >> 4) & 1) != 0;
        }
    } else {
        int unk18 = pentry->levelIndex;
        if (unk18 == -1)
            goto L128;
        u64 cnt = self->MovieLevels_Size;
        char* data = (char*)self->MovieLevels;
        long long foundIndex = tblFind(data, cnt, unk18);
        long long foundCharacter = 0;
        bool have = true;
        if (foundIndex) {
            foundCharacter = tblFind(data, cnt, unk18);
        } else {
            long long z = tblFind(data, cnt, 0);
            if (!z)
                have = false;
            else
                foundCharacter = z;
        }
        if (have) {
            void* foundDefinition = (void*)(*(VfP*)(*(char**)foundCharacter + 0xB8))((void*)foundCharacter);
            isSet = (((*(VfP*)(*(char**)foundDefinition + 0x58))(foundDefinition) >> 4) & 1) != 0;
        }
        GFxMovieRoot_ReleaseLevelMovie((char*)self, pentry->levelIndex);
        unk20 = 0x40000;
    }

    // L19
    createFlags = 0;
    if (isSet) {
        GString_ctor_fc9d0(&gfxName);
        GString__DataDesc* b = (GString__DataDesc*)(urlStr & ~3ULL);
        u64 len = *(u64*)b & 0x7FFFFFFFFFFFFFFFULL;
        if (len > 4 && !GString_CompareNoCase((char*)&b->RefCount + len, ".swf")) {
            GString_Clear(&gfxName);
            GString_AppendString_fdd30(&gfxName, (char*)&((GString__DataDesc*)(urlStr & ~3ULL))->Data[0],
                                       (*(u64*)(urlStr & ~3ULL) & 0x7FFFFFFFFFFFFFFFULL) - 4);
            GString_AppendString_fdd30(&gfxName, ".gfx", -1);
        }
        GString_assign_fd1f0(&fileName, &gfxName);
        relStr(gfxName);
    }

    if (!GString_GetLength(&urlStr)) {
        // empty URL: flag every pending entry of the same target
        Struct_140d4e000_v45* loadQueueMTHead = (Struct_140d4e000_v45*)self->pLoadQueueMTHead;
        if (loadQueueMTHead) {
            while (true) {
                Struct_140d4e000* olderEntry = (Struct_140d4e000*)loadQueueMTHead->olderEntry;
                if (olderEntry->unk70 < curPentry->unk70) {
                    int unk18 = curPentry->levelIndex;
                    bool eq;
                    bool test = false;
                    if (unk18 != -1) {
                        int olderCharacterId = olderEntry->unk18;
                        if (olderCharacterId != -1) {
                            eq = (unk18 == olderCharacterId);
                            test = true;
                        }
                    }
                    if (!test) {
                        long long characterPath = (long long)curPentry->characterHandle;
                        if (characterPath) {
                            long long olderPath = olderEntry->unk20;
                            if (olderPath) {
                                eq = (characterPath == olderPath);
                                test = true;
                            }
                        }
                    }
                    if (test && eq)
                        olderEntry->unkC8 = 1;
                }
                loadQueueMTHead = loadQueueMTHead->next;
                if (!loadQueueMTHead)
                    break;
            }
        }
    } else {
        bool imageUrl;
        bilinear = 0;
        if ((((unsigned char)((GString__DataDesc*)(urlStr & ~3ULL))->Data[0] - 0x49) & 0xDF) != 0) {
            imageUrl = false;
        } else {
            GString_ToLower(&urlStr, &lowerUrl);
            u64* shortPrefixPtr = (u64*)GString_Substring(&lowerUrl, (void**)&shortPrefix, 0, 6);
            const char* lit = "img://";
            unsigned long long idx = 0;
            int byteDifference;
            do {
                int prefixByte = ((Struct_140d4e000_ULL_b*)((char*)(*shortPrefixPtr & ~3ULL) + idx++))->chars;
                byteDifference = prefixByte - (unsigned char)lit[idx - 1];
            } while (!byteDifference && idx != 7);
            relStr(shortPrefix);
            bool isImageUrl;
            if (byteDifference) {
                u64* longPrefixPtr = (u64*)GString_Substring(&lowerUrl, (void**)&longPrefix, 0, 8);
                prefixOrder = crt_strcmp(((GString__DataDesc*)(*longPrefixPtr & ~3ULL))->Data, "imgps://");
                relStr(longPrefix);
                isImageUrl = (prefixOrder == 0);
            } else {
                bilinear = 1;
                isImageUrl = true;
            }
            relStr(lowerUrl);
            imageUrl = isImageUrl;
        }

        if (imageUrl) {
            void* iface = &self->pStateBag->unk10;
            void* ploder = (*(VfGet*)(*(char**)iface + 0x18))(iface, 5);
            long long movieImage = GFxLoaderImpl_LoadMovieImage(chars(urlStr), ploder, (void*)plog, self->pHeap);
            if (movieImage) {
                imageMovieDef = (Struct_140d4e000_v9*)GFxMovieRoot_CreateImageMovieDef(self, movieImage, bilinear, chars(urlStr), pls);
                GFxResource_Release_07fb0((void*)movieImage);
            } else if (plog) {
                GFxLogBase_GFxLog_LogScriptWarning((void*)(plog + 0x18), "LoadMovieImageCallback failed to load image \"%s\"\n", chars(urlStr));
            }
            if (ploder)
                RefCountImpl_Release(ploder);
            curPentry = pentry;
        } else {
            // LABEL_63
            unsigned extraConstants = 0x210001;
            if (!pentry->unk28)
                extraConstants = 0x10001;
            unsigned loadConstants = baseLoadFlags | extraConstants;
            if (GString_GetLength(&fileName)) {
                q1.kind = 3;
                GString_ctor_fc640(&q1.url, &fileName);
                GString_ctor_fc640(&q1.orig, (u64*)level0Path);
                imageMovieDef = (Struct_140d4e000_v9*)GFxLoaderImpl_CreateMovie_LoadState_f4840(pls, &q1, loadConstants, 0, (long long)sprite);
                relStr(q1.orig);
                relStr(q1.url);
                if (imageMovieDef)
                    goto L76;
            }
            q2.kind = 3;
            GString_ctor_fc640(&q2.url, &urlStr);
            GString_ctor_fc640(&q2.orig, (u64*)level0Path);
            imageMovieDef = (Struct_140d4e000_v9*)GFxLoaderImpl_CreateMovie_LoadState_f4840(pls, &q2, loadConstants, 0, (long long)sprite);
            relStr(q2.orig);
            relStr(q2.url);
            if (imageMovieDef) {
            L76:
                createFlags = *(unsigned*)&((Struct_140d4e000_unk40*)(((Struct_140d4e000_unk18*)imageMovieDef->bindData->unk18)->loadData))->unk50;
            } else if (plog && !pentry->unk28) {
                GFxLogBase_GFxLog_LogScriptWarning((void*)(plog + 0x18), "Error loading URL \"%s\"\n", chars(urlStr));
            }
        }

        if (imageMovieDef) {
            char* heap = (char*)self->pHeap;
            char* spriteMemory = (char*)(*(MmAlloc*)(*(char**)heap + 0x50))(heap, 0x350, 0);
            if (spriteMemory) {
                id = unk20;
                sprite = GFxSprite_ctor(spriteMemory, imageMovieDef->bindData->unk18, (long long)imageMovieDef, self, parent, &id, true);
            }
        }
    }

    // LABEL_91
    {
        unsigned level = curPentry->levelIndex;
        GFxSprite* loadedSprite = sprite;
        GFxSprite* level0Movie;
        if (level == 0xFFFFFFFFu) {
            char* savedParent = parent;
            if (!sprite) {
                rid = 0x10001;
                char* ownerMovieDef = (char*)(*(VfP*)(*(char**)savedParent + 0xB8))(savedParent);
                GFxMovieDefImpl_GetCharacterCreateInfo(ownerMovieDef, createInfo, &rid);
                newCharacterId = unk20;
                void* o = (void*)createInfo[0];
                // retail quirk: v91 keeps the value captured before this creation (== 0 here), so the
                // callback below takes the failure branch even though a clip was created
                sprite = (GFxSprite*)(*(VfMk48*)(*(char**)o + 0x48))(o, savedParent, &newCharacterId, (void*)createInfo[1]);
            }
            if (sprite) {
                GFxASCharacter_AddToPlayList((char*)sprite, self);
                sprite->CreateFrame = object->createFrame;
                sprite->Depth = object->depth;
                if (((object->characterFlags >> 0xE) & 1) == 0) {
                    long long rdx = object->characterHandle;
                    if (!rdx) {
                        rdx = GFxASCharacter_CreateCharacterHandle((long long*)object);
                        if (!rdx)
                            rdx = ((Struct_140d4e000_object*)((*(VfD8*)(object->unk00)->unkD8)(object)))->characterHandle;
                    }
                    (*(VfSet50*)(*(char**)sprite + 0x50))(sprite, (void*)(rdx + 0x10));
                }
                (*(VfPlace270*)(*(char**)savedParent + 0x270))(savedParent, object, sprite);
                GFxMovieRoot_ResolveStickyVariables(self, (long long*)sprite);
                unsigned playingNow = (sprite->stateFlags >> 0x13) & 1;
                long long passedAdvanceStatus = GFxSprite_CheckAdvanceStatus(sprite, playingNow);
                if ((int)passedAdvanceStatus == -1)
                    GFxASCharacter_RemoveFromOptimizedPlayList((char*)sprite, self);
                else if ((int)passedAdvanceStatus == 1)
                    GFxASCharacter_AddToOptimizedPlayList(sprite, self);
            }
            level0Movie = self->pLevel0Movie;
            goto L104;
        }
        if (sprite) {
            GFxSprite_SetLevel(sprite, level);
            GFxMovieRoot_SetLevelMovie((char*)self, curPentry->levelIndex, (int*)sprite);
            self->Flags &= ~0x100u;
            GFxMovieRoot_ResolveStickyVariables(self, (long long*)sprite);
        }
        level0Movie = self->pLevel0Movie;
        if (level0Movie || !plog)
            goto L104;
        GFxLogBase_GFxLog_LogScriptWarning((void*)(plog + 0x18), "_level0 unloaded - no further playback possible\n");
        goto L122;

    L104: {
        void* asContext = (*(VfE0*)(*(char**)level0Movie + 0xE0))(level0Movie);
        void** clipListener = (void**)GASValue_ToObject((char*)((Struct_140d4e000_a2*)pentry)->listener, (long long*)asContext);
        if (loadedSprite) {
            if (clipListener) {
                (*(VfCb48*)((char*)*clipListener + 0x48))(clipListener, asContext, sprite);
                (*(VfCb68*)((char*)*clipListener + 0x68))(clipListener, asContext, sprite, createFlags, createFlags);
                (*(VfCb50*)((char*)*clipListener + 0x50))(clipListener, asContext, sprite, 0);
            }
            GFxSprite_ExecuteFrame0Events(sprite);
            GFxMovieRoot_DoActions((char*)self);
            if (clipListener)
                (*(VfCb58*)((char*)*clipListener + 0x58))(clipListener, asContext, sprite);
        } else if (clipListener) {
            const char* errorText = GString_GetLength(&urlStr) ? "URLNotFound" : "Unknown error";
            (*(VfCb60*)((char*)*clipListener + 0x60))(clipListener, asContext, sprite, errorText, 0);
        }
        if (!GString_GetLength(&urlStr)) {
            if (object)
                GRefCountNTSImpl_Release(object);
            object = 0;
            GFxMovieRoot_MemoryContextImpl_HeapLimit_Collect((char*)self->MemContext->LimHandler, (char*)self->pHeap);
        }
    }
    }
L122:
    if (sprite)
        GRefCountNTSImpl_Release(sprite);
    if (imageMovieDef)
        GFxResource_Release_07fb0(imageMovieDef);
L126:
    if (object)
        GRefCountNTSImpl_Release(object);
L128:
    relStr(fileName);
    {
        u64 p = urlStr & ~3ULL;
        int old = _InterlockedExchangeAdd(&((GString__DataDesc*)p)->RefCount, -1);
        long long result = (unsigned)(old - 1);
        if (old == 1) {
            freeBuf(p);
            return 0;
        }
        return result;
    }
}
