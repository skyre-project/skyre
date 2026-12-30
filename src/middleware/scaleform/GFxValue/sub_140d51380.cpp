// name: GFxMovieRoot::Restart  // src: SCALEFORM_SDK (slot of a matched vtable 0.546, 8 matched callees agree; declared void GFxMovieRoot::Restart(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d51380: Scaleform movie view / VM state reset and re-initialization
#include "types/Struct_140d5f1e0.h"
#include "types/GFxSprite.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d51380.h"
#include "types/Struct_140d3f930.h"
#include "types/Struct_140d3e830.h"
#include "types/GFxMovieRoot.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d51380_self: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140d51380_self {
    unsigned char _pad_0[0x2648];
    unsigned char hasTabList;  // 2648  src: GUESS (low)
    unsigned char _pad_2649[0x2F];
    char* focusedHandle;                      // 2678  src: GUESS (low)
    unsigned short unk2680;             // 2680
};
}

namespace {
// Struct_140d51380_ptr10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d51380_ptr10 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d51380_ptr10) == 0xC, "Struct_140d51380_ptr10 layout");
}

namespace {
// Struct_140d51380_k: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d51380_k {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x48];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x28];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d51380_k) == 0xA8, "Struct_140d51380_k layout");
}

namespace {
// Struct_140d51380_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d51380_unk10 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d51380_unk10) == 0x20, "Struct_140d51380_unk10 layout");
}

namespace {
// Struct_140d51380_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d51380_unk38 {
    unsigned char _pad_0[0x28];
    char* textAllocator;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d51380_unk38) == 0x30, "Struct_140d51380_unk38 layout");
}

namespace {
// Struct_140d51380_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d51380_a1 {
    unsigned char _pad_0[0x9CC];
    unsigned char unk9CC[0x30];         // 9CC  src: SHAPE (embedded object: address only)
    unsigned char unk9FC[0x30];         // 9FC  src: SHAPE (embedded object: address only)
    unsigned char unkA2C[0x30];         // A2C  src: SHAPE (embedded object: address only)
    unsigned char unkA5C[0x24];         // A5C  src: SHAPE (embedded object: address only)
    unsigned char keyboardStates[0x8];          // A80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d51380_a1) == 0xA88, "Struct_140d51380_a1 layout");
}

namespace {
// Struct_140d51380_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d51380_unk28 {
    unsigned char _pad_0[0x18];
    void* refCountCollector;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d51380_unk28) == 0x20, "Struct_140d51380_unk28 layout");
}

namespace {
// Struct_140d51380_unk140: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d51380_unk140 {
    unsigned char _pad_0[0x10];
    unsigned char stateInterface[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d51380_unk140) == 0x18, "Struct_140d51380_unk140 layout");
}

namespace {
// Struct_140d51380_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d51380_m {
    unsigned char _pad_0[0x8];
    void* pLoadQueueMTHead;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d51380_m) == 0x10, "Struct_140d51380_m layout");
}

namespace {
// Struct_140d51380_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d51380_p {
    unsigned char _pad_0[0xC8];
    unsigned char isCanceled;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d51380_p) == 0xC9, "Struct_140d51380_p layout");
}

namespace {
// Struct_140d51380_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d51380_v16 {
    unsigned char _pad_0[0xC0];
    char* nextUnload;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d51380_v16) == 0xC8, "Struct_140d51380_v16 layout");
}

namespace {
// Struct_140d51380_v31: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d51380_v31 {
    unsigned char _pad_0[0x60];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_140d51380_v31) == 0x68, "Struct_140d51380_v31 layout");
}

namespace {
struct Struct_140d51380_v36;
}
namespace {
// Struct_140d51380_v35: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d51380_v35 {
    unsigned char _pad_0[0x10];
    Struct_140d51380_v36* emptyString;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d51380_v35) == 0x18, "Struct_140d51380_v35 layout");
}

namespace {
// Struct_140d51380_v36: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d51380_v36 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d51380_v36) == 0x14, "Struct_140d51380_v36 layout");
}

namespace {
// Struct_140d51380_v38: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d51380_v38 {
    unsigned char _pad_0[0x18];
    char* dataDef;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d51380_v38) == 0x20, "Struct_140d51380_v38 layout");
}

namespace {
// Struct_140d51380_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d51380_v7 {
    unsigned char _pad_0[0x8];
    Struct_140d51380_v7* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    Struct_140d51380_p* loadState;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d51380_v7) == 0x28, "Struct_140d51380_v7 layout");
}

namespace {
// Struct_140d51380_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d51380_v9 {
    unsigned char _pad_0[0x8];
    Struct_140d51380_v9* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d51380_v9) == 0x10, "Struct_140d51380_v9 layout");
}

namespace {
// Struct_140d51380_v32: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d51380_v32 {
    unsigned char _pad_0[0x18];
    void* refCountCollector;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* textAllocator;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d51380_v32) == 0x30, "Struct_140d51380_v32 layout");
}

namespace {
struct RefObj {
    void* vtbl;
};

struct Obj {
    char pad[0x10];
    int32_t refCount;
};

struct EventData12 {
    uint64_t type;
    uint32_t index;
};

struct EventData16 {
    void* ptr;
    char flag;
};
}  // namespace

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxResource_AddRef_077d0(void* self);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GArrayDataCC_dtor(void** self);  // 140d1c780
extern "C" char GASRefCountCollector_ForceCollect(void* self);  // 140d256a0
extern "C" unsigned int GASRefCountCollector_ForceEmergencyCollect(char* self);  // 140d256f0
extern "C" void GASGlobalContext_Init(void* self, GFxMovieRoot* proot);  // 140d28d60
extern "C" long long GASGlobalContext_PreClean(char* globalCtx, char rebuild);  // 140d2c950
extern "C" void EmptyFunction_2f100(void* a1);  // 140d2f100
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" long long GHashSetBase_dtor_3f290(long long* self);  // 140d3f290
extern "C" char GFxMovieRoot_ReleaseLevelMovie(char* self, unsigned int level);  // 140d4fc80
extern "C" void GArrayDataBase_Reserve_50380(Struct_140d5f1e0* self, char* pheapAddr, unsigned long long newCapacity);  // 140d50380
extern "C" void GArrayDataBase_GFxMovieRoot_LevelInfo_Resize(char* self, unsigned long long n);  // 140d50df0
extern "C" long long GFxMovieRoot_ResolveStickyVariables(GFxMovieRoot* self, long long* character);  // 140d510a0
extern "C" char GFxMovieRoot_SetLevelMovie(char* self, unsigned int level, int* psprite);  // 140d52090
extern "C" char* GFxSprite_ctor(char* self, char* spriteDef, long long pbindingDefImpl, GFxMovieRoot* movieRoot, char* pparent, int* characterId, bool isRootSprite);  // 140d5a340
extern "C" unsigned long long GFxSprite_SetLevel(char* a1, unsigned int a2);  // 140d65cc0
extern "C" __int64 GFxKeyboardState_ResetState(char* keyboardState);  // 140ded560
extern "C" bool GFxTextAllocator_PurgeUnreferenced(char* self, bool noShrink);  // 140dfe5b0
extern "C" bool GFxTextAllocator_PurgeUnreferencedEntries(char* self, bool noShrink);  // 140dfe870

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d51380(GFxMovieRoot* self) {
    GFxSprite* level0Movie = self->pLevel0Movie;
    if (!level0Movie)
        return;

    void** pdefImpl = (void**)(((void*** (*)(void*))level0Movie->vtbl->vf17)(level0Movie));
    if (pdefImpl)
        GFxResource_AddRef_077d0(pdefImpl);

    for (int i = *(int32_t*)&self->MovieLevels_Size - 1; i >= 0; --i)
        GFxMovieRoot_ReleaseLevelMovie((char*)self, i);

    GArrayDataBase_GFxMovieRoot_LevelInfo_Resize((char*)&self->MovieLevels, 0);

    Struct_140d51380_v7* loadQueueMTHead = (Struct_140d51380_v7*)self->pLoadQueueMTHead;
    unsigned int index = 0;
    if (loadQueueMTHead) {
        do {
            ++index;
            Struct_140d51380_p* p = loadQueueMTHead->loadState;
            p->isCanceled = 1;
            loadQueueMTHead = loadQueueMTHead->next;
        } while (loadQueueMTHead);

        if (index) {
            unsigned int j;
            do {
                Struct_140d51380_v9* reloadedLoadQueueMTHead = (Struct_140d51380_v9*)self->pLoadQueueMTHead;
                j = 0;
                for (; reloadedLoadQueueMTHead; reloadedLoadQueueMTHead = reloadedLoadQueueMTHead->next) {
                    if ((*(bool (**)(void*))(*(char**)reloadedLoadQueueMTHead + 0x8))(reloadedLoadQueueMTHead))
                        ++j;
                }
            } while (index > j);
        }
    }

    for (Struct_140d3f930* k = (Struct_140d3f930*)(*(void**)&self->pLoadQueueHead); k; k = (Struct_140d3f930*)(*(void**)&self->pLoadQueueHead)) {
        *(void**)&self->pLoadQueueHead = k->unk00;
        RefObj* unkC0 = (RefObj*)k->cssLoader;
        if (unkC0)
            RefCountImpl_Release(unkC0);
        GASValue_dtor((char*)((Struct_140d51380_k*)k)->unkA0);
        RefObj* unk98 = (RefObj*)k->xmlLoader;
        if (unk98)
            RefCountImpl_Release(unk98);
        GASValue_dtor((char*)((Struct_140d51380_k*)k)->unk78);
        GASValue_dtor((char*)&k->loadVarsTarget);
        GASValue_dtor((char*)((Struct_140d51380_k*)k)->unk30);

        char* unk20 = (char*)k->characterHandle;
        if (unk20) {
            if (--*(int32_t*)unk20 <= 0) {
                GFxCharacterHandle_dtor(unk20);
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk20);
            }
        }

        Struct_140d51380_ptr10* ptr10 = (Struct_140d51380_ptr10*)((uintptr_t)k->url & ~(uintptr_t)3);
        if (_InterlockedExchangeAdd((volatile long*)&ptr10->refCount, -1) == 1) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, ptr10);
        }

        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, k);
    }

    for (Struct_140d51380_m* m = (Struct_140d51380_m*)self->pLoadQueueMTHead; m; m = (Struct_140d51380_m*)self->pLoadQueueMTHead) {
        self->pLoadQueueMTHead = m->pLoadQueueMTHead;
        (*(void (**)(void*, uint32_t))(*(char**)m + 0x0))(m, 1);
    }

    Struct_140d51380_v16* object = (Struct_140d51380_v16*)(*(void**)&self->pUnloadListHead);
    self->pLoadQueueHead = nullptr;
    self->pLoadQueueMTHead = 0;
    if (object) {
        char* unkC0;
        do {
            unkC0 = object->nextUnload;
            object->nextUnload = 0;
            GRefCountNTSImpl_Release(object);
            object = (Struct_140d51380_v16*)unkC0;
        } while (unkC0);
    }

    self->pUnloadListHead = nullptr;
    self->Flags |= 0x80000u;
    self->pPlayListOptHead = nullptr;
    self->pPlayListHead = nullptr;
    char hadImeFocus = 0;

    RefObj* imeInterface = (*(RefObj * (**)(void*, uint32_t))((Struct_140d51380_unk10*)self->unk10)->unk18)(&self->unk10, 0x1B);
    if (imeInterface && (*(bool (**)(void*, void*))(*(char**)imeInterface + 0x90))(imeInterface, self)) {
        hadImeFocus = 1;
        (*(void (**)(void*, void*))(*(char**)imeInterface + 0x88))(imeInterface, nullptr);
    }

    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->pIMECandidateListStyle);
    self->pIMECandidateListStyle = nullptr;
    EmptyFunction_2f100(self->pGlobalContext);

    Struct_140d3e830* retValHolder = (Struct_140d3e830*)self->pRetValHolder;
    self->pASMouseListener = 0;
    if (retValHolder) {
        if (retValHolder->unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, retValHolder->unk00);
        }
        Obj* unk28 = (Obj*)retValHolder->unk28;
        if (--unk28->refCount == 0) {
            GASStringNode_ReleaseNode(unk28);
        }
        GArrayDataCC_dtor((void**)&retValHolder->strings);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, retValHolder);
    }

    unsigned int innerIndex = 0;
    self->pRetValHolder = 0;
    if (self->FocusGroupsCnt > 0) {
        do {
            size_t playerOffset = (size_t)innerIndex * 0x50;
            char* groupHandle = ((Struct_140d51380_self*)((char*)self + playerOffset))->focusedHandle;
            if (groupHandle) {
                if (--*(int32_t*)groupHandle <= 0) {
                    GFxCharacterHandle_dtor(groupHandle);
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, groupHandle);
                }
            }
            *(uint64_t*)&((Struct_140d51380_self*)((char*)self + playerOffset))->focusedHandle = 0;
            if (*(uint8_t*)&((Struct_140d51380_self*)((char*)self + playerOffset))->hasTabList & 1) {
                Struct_140d5f1e0* focusGroupArray = (Struct_140d5f1e0*)((char*)self + playerOffset + 0x2650);
                uint64_t unk08 = focusGroupArray->count;
                if (unk08) {
                    void** releasedSlot = (void**)(&((unsigned long long*)focusGroupArray->characters)[unk08 - 1]);
                    do {
                        if (*releasedSlot)
                            GRefCountNTSImpl_Release(*releasedSlot);
                        --releasedSlot;
                        --unk08;
                    } while (unk08);
                    if ((focusGroupArray->capacity & ~(uint64_t)1) != 0) {
                        void* buf = focusGroupArray->characters;
                        if (buf) {
                            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, buf);
                            focusGroupArray->characters = 0;
                        }
                        focusGroupArray->capacity = 0;
                    }
                } else {
                    if (focusGroupArray->capacity == 0) {
                        GArrayDataBase_Reserve_50380(focusGroupArray, (char*)focusGroupArray->heapAddress, 0);
                    }
                }
                focusGroupArray->count = 0;
                *(uint8_t*)&((Struct_140d51380_self*)((char*)self + playerOffset))->hasTabList = 0;
            }
            ++innerIndex;
            *(uint16_t*)&((Struct_140d51380_self*)((char*)self + playerOffset))->unk2680 = 0;
        } while (innerIndex < self->FocusGroupsCnt);
    }

    self->Flags &= 0x3FFFFFu;
    Struct_140d51380* memoryContext = (Struct_140d51380*)(*(void**)&self->MemContext);
    Struct_140d51380_v31* movieHeap = (Struct_140d51380_v31*)(*(void**)&self->pHeap);
    Struct_140d51380_v32* unk38 = (Struct_140d51380_v32*)memoryContext->unk38;
    if (unk38->textAllocator) {
        GFxTextAllocator_PurgeUnreferencedEntries((char*)unk38->textAllocator, true);
        GFxTextAllocator_PurgeUnreferenced(((Struct_140d51380_unk38*)memoryContext->unk38)->textAllocator, true);
        unk38 = (Struct_140d51380_v32*)memoryContext->unk38;
    }
    GASRefCountCollector_ForceEmergencyCollect((char*)unk38->refCountCollector);
    memoryContext->unk48 = (*(void* (**)(void*))(*(char**)movieHeap + 0xA0))(movieHeap);
    (*(void (**)(void*, uint32_t))(*(char**)movieHeap + 0x30))(movieHeap, 0x20000);
    memoryContext->unk50 = movieHeap->unk60;

    self->mouseStateFlags &= 0xE0u;
    *(uint64_t*)((Struct_140d51380_a1*)self)->unk9CC = 0;
    self->mouseButtons = 0;
    self->mouseX = 0;
    *(uint64_t*)((Struct_140d51380_a1*)self)->unk9FC = 0;
    self->unk9F0 = 0;
    self->unk9F8 = 0;
    self->unkA04 &= 0xE0u;
    *(uint64_t*)((Struct_140d51380_a1*)self)->unkA2C = 0;
    self->unkA20 = 0;
    self->unkA28 = 0;
    self->unkA34 &= 0xE0u;
    *(uint64_t*)((Struct_140d51380_a1*)self)->unkA5C = 0;
    self->unkA50 = 0;
    self->unkA58 = 0;
    self->unkA64 &= 0xE0u;

    GASGlobalContext_PreClean((char*)(*(void**)&self->pGlobalContext), 1);
    GASRefCountCollector_ForceCollect(((Struct_140d51380_unk28*)(*(void**)&self->MemContext))->refCountCollector);
    GASGlobalContext_Init(self->pGlobalContext, self);

    GMemoryHeap* v37_pre = (GMemoryHeap*)self->pHeap;
    Struct_140d3e830* stickyTable = (Struct_140d3e830*)(char*)v37_pre->vtbl->Alloc_A(v37_pre, 0x38, 0);
    if (stickyTable) {
        Struct_140d51380_v35* stickyMemory = (Struct_140d51380_v35*)(*(void**)&self->pGlobalContext);
        stickyTable->unk00 = 0;
        stickyTable->unk08 = 0;
        stickyTable->strings = 0;
        stickyTable->stringCapacity = 0;
        stickyTable->unk20 = 0;
        Struct_140d51380_v36* unk10 = stickyMemory->emptyString;
        stickyTable->unk28 = unk10;
        ++unk10->refCount;
        stickyTable->stringCount = 0;
    } else {
        stickyTable = nullptr;
    }

    GMemoryHeap* heap = (GMemoryHeap*)self->pHeap;
    self->pRetValHolder = stickyTable;
    char* raw350 = (char*)heap->vtbl->Alloc_A(heap, 0x350, 0);
    if (raw350) {
        Struct_140d51380_v38* levelDefinition = (Struct_140d51380_v38*)*((char**)pdefImpl + 7);
        int id = 0x40000;
        char* sprite = GFxSprite_ctor(raw350, levelDefinition->dataDef, (long long)pdefImpl, self, nullptr, &id, false);
        if (sprite) {
            if (self->pUserEventHandler) {
                for (unsigned int n = 0; n < self->MouseCursorCount; ++n) {
                    void* eventHandler = self->pUserEventHandler;
                    EventData12 eventData;
                    eventData.type = 0xA;
                    eventData.index = n;
                    (*(void (**)(void*, void*, void*))(*(char**)eventHandler + 0x8))(eventHandler, self, &eventData);

                    void* secondHandler = self->pUserEventHandler;
                    EventData12 cursorEvent;
                    cursorEvent.type = 0xC;
                    cursorEvent.index = n;
                    (*(void (**)(void*, void*, void*))(*(char**)secondHandler + 0x8))(secondHandler, self, &cursorEvent);
                }
            }

            long long* invokeAliases = (long long*)self->pInvokeAliases;
            if (invokeAliases) {
                GHashSetBase_dtor_3f290(invokeAliases);
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, invokeAliases);
            }
            self->pInvokeAliases = 0;

            GFxSprite_SetLevel(sprite, 0);
            GFxMovieRoot_SetLevelMovie((char*)self, 0, (int*)sprite);

            char* unk10 = (char*)((Struct_140d51380_unk140*)(*(void**)&self->pStateBag))->stateInterface;
            EventData16 restartEvent;
            restartEvent.ptr = self->pGlobalContext;
            restartEvent.flag = 8;
            RefObj* refObj = (*(RefObj * (**)(void*, uint32_t))(*(char**)unk10 + 0x18))(unk10, 0x1C);
            if (refObj) {
                (*(void (**)(void*, void*, void*))(*(char**)refObj + 0x18))(refObj, self->pGlobalContext, &restartEvent);
                RefCountImpl_Release(refObj);
            }

            GFxMovieRoot_ResolveStickyVariables(self, (long long*)sprite);

            char* unkA80 = (char*)&self->keyboardStates;
            uint64_t remaining = 4;
            do {
                GFxKeyboardState_ResetState(unkA80);
                unkA80 += 0x688;
                --remaining;
            } while (remaining);

            if (hadImeFocus) {
                (*(void (**)(void*, void*))(*(char**)imeInterface + 0x88))(imeInterface, self);
            }

            ((void (*)(void*, float, uint32_t))(*(const GFxMovieRoot_vtbl**)self)->vf25)(self, 0.0f, 0);
            self->Flags |= 0x400u;
            GASRefCountCollector_ForceCollect(((Struct_140d51380_unk28*)(*(void**)&self->MemContext))->refCountCollector);
            GRefCountNTSImpl_Release(sprite);

            if (imeInterface)
                RefCountImpl_Release(imeInterface);
            if (pdefImpl)
                GFxResource_Release_07fb0(pdefImpl);
            return;
        }
    }

    if (imeInterface)
        RefCountImpl_Release(imeInterface);
    if (pdefImpl)
        GFxResource_Release_07fb0(pdefImpl);
}
