// name: GFxMovieRoot::Restart  // src: SCALEFORM_SDK (slot of a matched vtable 0.546, 8 matched callees agree; declared void GFxMovieRoot::Restart(void))
// sub_140d51380: starts the movie again: gives up all levels and everything that still loads, sets focus, mice and keyboards back,
// collects the garbage of the scripts, and puts a new root sprite on level 0.
// Members: src: SCALEFORM_SDK (GFxPlayerImpl.h, GFxMovieDef.h); the ones that carry a GUESS were not found there.
// locals: src: GUESS (confidence: medium) (named from their use)
#include <new>
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include "types/GASGlobalContext.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxMovieRoot__MemoryContextImpl.h"
#include "types/GFxSprite.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
struct StringNode;
struct LoadQueueEntry;
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxResource_AddRef_077d0(void* self);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void* self);  // 140d07fb0
extern "C" void GASStringNode_ReleaseNode(StringNode* node);  // 140d0a7e0
extern "C" void GASValue_dtor(void* self);  // 140d0be30
extern "C" long long GArrayDataCC_dtor(void* self);  // 140d1c780
extern "C" char GASRefCountCollector_ForceCollect(void* self);  // 140d256a0
extern "C" unsigned int GASRefCountCollector_ForceEmergencyCollect(void* self);  // 140d256f0
extern "C" void GASGlobalContext_Init(void* self, GFxMovieRoot* proot);  // 140d28d60
extern "C" long long GASGlobalContext_PreClean(void* globalCtx, char rebuild);  // 140d2c950
extern "C" void EmptyFunction_2f100(void* a1);  // 140d2f100
extern "C" void GFxCharacterHandle_dtor(void* p);  // 140d30920
extern "C" long long GHashSetBase_dtor_3f290(void* self);  // 140d3f290
extern "C" char GFxMovieRoot_ReleaseLevelMovie(GFxMovieRoot* self, unsigned int level);  // 140d4fc80
extern "C" void GArrayDataBase_Reserve_50380(void* self, void* pheapAddr, unsigned long long newCapacity);  // 140d50380
extern "C" void GArrayDataBase_GFxMovieRoot_LevelInfo_Resize(void* self, unsigned long long n);  // 140d50df0
extern "C" long long GFxMovieRoot_ResolveStickyVariables(GFxMovieRoot* self, void* character);  // 140d510a0
extern "C" char GFxMovieRoot_SetLevelMovie(GFxMovieRoot* self, unsigned int level, void* psprite);  // 140d52090
extern "C" GFxSprite* GFxSprite_ctor(void* self, void* spriteDef, void* pbindingDefImpl, GFxMovieRoot* movieRoot, void* pparent, int* characterId, bool isRootSprite);  // 140d5a340
extern "C" unsigned long long GFxSprite_SetLevel(GFxSprite* sprite, unsigned int level);  // 140d65cc0
extern "C" __int64 GFxKeyboardState_ResetState(void* keyboardState);  // 140ded560
extern "C" bool GFxTextAllocator_PurgeUnreferenced(void* self, bool noShrink);  // 140dfe5b0
extern "C" bool GFxTextAllocator_PurgeUnreferencedEntries(void* self, bool noShrink);  // 140dfe870

namespace {
__forceinline void FreeMemory(void* block) { GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, block); }

struct StringNode {  // GASStringNode
    void* pData;     // 00
    void* pManager;  // 08
    int   RefCount;  // 10
};
struct StringData {  // GString::DataDesc
    size_t        Size;      // 00
    volatile long RefCount;  // 08
};
struct GString {
    uintptr_t HeapTypeBits;  // 00  the address of the data; the two low bits name the heap
    __forceinline void Release() {
        StringData* data = (StringData*)(HeapTypeBits & ~(uintptr_t)3);
        if (_InterlockedExchangeAdd(&data->RefCount, -1) == 1)
            FreeMemory(data);
    }
};
struct alignas(8) ScriptValue {  // GASValue
    uint8_t Type;       // 00
    char    unk01[31];  // 01
    __forceinline void Release() { GASValue_dtor(this); }
};
struct LoaderPtr {  // GPtr of a loader
    void* pObject;  // 00
    __forceinline void Release() {
        if (pObject)
            RefCountImpl_Release(pObject);
    }
};
struct CharacterHandle {  // GFxCharacterHandle
    int RefCount;  // 00
};
struct CharacterHandlePtr {  // GPtr<GFxCharacterHandle>
    CharacterHandle* pObject;  // 00
    __forceinline void Release() {
        CharacterHandle* handle = pObject;
        if (handle && --handle->RefCount <= 0) {
            GFxCharacterHandle_dtor(handle);
            FreeMemory(handle);
        }
    }
};
struct LoadQueueEntry {  // GFxLoadQueueEntry
    LoadQueueEntry*    pNext;                  // 00
    int                Type;                   // 08
    int                Method;                 // 0C
    GString            URL;                    // 10
    int                Level;                  // 18
    CharacterHandlePtr pCharacter;             // 20
    bool               QueitOpen;              // 28
    ScriptValue        MovieClipLoaderHolder;  // 30
    ScriptValue        LoadVarsHolder;         // 50
    uint32_t           EntryTime;              // 70
    struct {
        ScriptValue ASObj;                     // 00
        LoaderPtr   Loader;                    // 20
    } XMLHolder,                               // 78
      CSSHolder;                               // A0
    bool Canceled;                             // C8
    __forceinline void Release() {             // what the destructor does
        CSSHolder.Loader.Release();
        CSSHolder.ASObj.Release();
        XMLHolder.Loader.Release();
        XMLHolder.ASObj.Release();
        LoadVarsHolder.Release();
        MovieClipLoaderHolder.Release();
        pCharacter.Release();
        URL.Release();
    }
};
static_assert(offsetof(LoadQueueEntry, XMLHolder) == 0x78 && offsetof(LoadQueueEntry, Canceled) == 0xC8, "GFxLoadQueueEntry layout");
struct LoadQueueEntryMT {  // GFxLoadQueueEntryMT
    LoadQueueEntryMT* pNext;        // 08
    LoadQueueEntryMT* pPrev;        // 10
    void*             pMovieRoot;   // 18
    LoadQueueEntry*   pQueueEntry;  // 20
    virtual void Destroy(unsigned flags);  // slot 000  the deleting destructor
    virtual bool LoadFinished();           // slot 001
};
static_assert(sizeof(LoadQueueEntryMT) == 0x28, "GFxLoadQueueEntryMT layout");

struct CharacterLinks {  // GFxASCharacter
    char            unk00[0xC0];    // 00
    CharacterLinks* pNextUnloaded;  // C0
};
struct MouseState {  // GFxMouseState
    void*    TopmostEntity;                 // 00
    void*    PrevTopmostEntity;             // 08
    void*    ActiveEntity;                  // 10
    unsigned CurButtonsState;               // 18
    unsigned PrevButtonsState;              // 1C
    struct {
        float x, y;
    } LastPosition;                         // 20
    unsigned CursorType;                    // 28
    bool     TopmostEntityIsNull : 1;       // 2C
    bool     PrevTopmostEntityWasNull : 1;
    bool     MouseInsideEntityLast : 1;
    bool     MouseMoved : 1;
    bool     Activated : 1;
    __forceinline void ResetState() {
        CursorType = 0;
        PrevButtonsState = CurButtonsState = 0;
        LastPosition.x = LastPosition.y = 0.0f;
        TopmostEntityIsNull = PrevTopmostEntityWasNull = MouseInsideEntityLast = MouseMoved = Activated = false;
    }
};
static_assert(sizeof(MouseState) == 0x30, "GFxMouseState layout");
struct KeyboardState {  // GFxKeyboardState
    char unk000[0x688];  // 000
};
struct CharacterArray {  // GArrayDH<GPtr<GFxASCharacter>>
    void** Data;      // 00
    size_t Size;      // 08
    size_t Capacity;  // 10  the lowest bit: never shrinks
    void*  pHeap;     // 18
    __forceinline void Clear() {
        const size_t newSize = 0;
        size_t size = Size;
        if (newSize < size) {
            void** character = &Data[size - 1];
            do {
                if (*character)
                    GRefCountNTSImpl_Release(*character);
                --character;
                --size;
            } while (size);
            if (newSize < (Capacity & ~(size_t)1)) {
                if (Data) {
                    FreeMemory(Data);
                    Data = nullptr;
                }
                Capacity = 0;
            }
        } else if (newSize >= Capacity) {
            GArrayDataBase_Reserve_50380(this, pHeap, newSize);
        }
        Size = newSize;
    }
};
struct FocusGroupDescr {
    uint8_t            TabableArrayStatus;  // 00
    CharacterArray     TabableArray;        // 08
    void*              LastFocused;         // 28
    CharacterHandlePtr ModalClip;           // 30
    short              LastFocusKeyCode;    // 38
    float              LastFocusedRect[4];  // 3C
    bool               FocusRectShown;      // 4C
};
static_assert(sizeof(FocusGroupDescr) == 0x50, "FocusGroupDescr layout");
enum { kTabableArray_Initialized = 1 };  // src: SCALEFORM_SDK (TabableArray_Initialized)
struct ReturnValueHolder {
    char*       CharBuffer;      // 00
    unsigned    CharBufferSize;  // 08
    struct {
        void*  Data;             // 00
        size_t Size;             // 08
        size_t Capacity;         // 10
    } StringArray;               // 10
    StringNode* pEmptyString;    // 28  what the array fills new places with
    unsigned    StringArrayPos;  // 30
    __forceinline ReturnValueHolder(GASGlobalContext* context)
        : CharBuffer(nullptr), CharBufferSize(0), StringArray(), pEmptyString(*(StringNode**)&context->Builtins), StringArrayPos(0) {
        ++pEmptyString->RefCount;
    }
    __forceinline void Release() {  // what the destructor does
        if (CharBuffer)
            FreeMemory(CharBuffer);
        StringNode* node = pEmptyString;
        if (--node->RefCount == 0)
            GASStringNode_ReleaseNode(node);
        GArrayDataCC_dtor(&StringArray);
    }
};
static_assert(sizeof(ReturnValueHolder) == 0x38, "ReturnValueHolder layout");
struct HeapLimitHandler {  // GFxMovieRoot::MemoryContextImpl::HeapLimit
    void*                            vtable;          // 00
    GFxMovieRoot__MemoryContextImpl* MemContext;      // 08
    size_t                           UserLevelLimit;  // 10
    size_t                           LastCollectionFootprint;  // 18
    size_t                           CurrentLimit;             // 20
    float                            HeapLimitMultiplier;      // 28
    __forceinline void Reset(GMemoryHeap* heap) {
        constexpr int kInitialDynamicLimit = 0x20000;
        if (MemContext->TextAllocator) {
            GFxTextAllocator_PurgeUnreferencedEntries(MemContext->TextAllocator, true);
            GFxTextAllocator_PurgeUnreferenced(MemContext->TextAllocator, true);
        }
        GASRefCountCollector_ForceEmergencyCollect(MemContext->ASGC);
        LastCollectionFootprint = (*(size_t (**)(void*))(*(char**)heap + 0xA0))(heap);  // GetFootprint
        (*(void (**)(void*, size_t))(*(char**)heap + 0x30))(heap, kInitialDynamicLimit);  // SetLimit
        CurrentLimit = *(size_t*)((char*)heap + 0x60);
    }
};
static_assert(sizeof(HeapLimitHandler) == sizeof(GFxMovieRoot__MemoryContextImpl::LimHandler), "HeapLimit layout");

struct StateBag {  // GFxStateBag, and other classes that hand out states
    virtual void Destroy();                   // slot 000
    virtual void slot1();                     // slot 001
    virtual void SetState();                  // slot 002
    virtual struct State* GetState(int type);  // slot 003
};
enum { kState_IMEManager = 0x1B, kState_XMLSupport = 0x1C };  // src: SCALEFORM_SDK (GFxState::StateType)

// MovieRoot: the parts of GFxMovieRoot this function works on
struct MovieRoot {
    char               unk0000[0x10];             // 0000
    StateBag           States;                    // 0010
    char               unk0018[0x10];             // 0018
    GFxMovieRoot__MemoryContextImpl* MemContext;  // 0028
    char               unk0030[0x8];              // 0030
    GMemoryHeap*       pHeap;                     // 0038
    struct {
        void*  Data;                              // 00
        size_t Size;                              // 08
        size_t Capacity;                          // 10
    } MovieLevels;                                // 0040
    GFxSprite*         pLevel0Movie;              // 0058
    char               unk0060[0xE0];             // 0060
    char*              pStateBag;                 // 0140
    char               unk0148[0x8];              // 0148
    void*              pUserEventHandler;         // 0150
    char               unk0158[0x850];            // 0158
    MouseState         Mice[4];                   // 09A8
    unsigned           MouseCursorCount;          // 0A68
    unsigned           ControllerCount;           // 0A6C
    void*              UserData;                  // 0A70
    void*              pASMouseListener;          // 0A78
    KeyboardState      Keyboards[4];              // 0A80
    GASGlobalContext*  pGlobalContext;            // 24A0
    ReturnValueHolder* pRetValHolder;             // 24A8
    char               unk24B0[0x20];             // 24B0
    void*              pInvokeAliases;            // 24D0
    char               unk24D8[0x108];            // 24D8
    uint32_t           Flags;                     // 25E0
    char               unk25E4[0x64];             // 25E4
    FocusGroupDescr    FocusGroups[16];           // 2648
    unsigned           FocusGroupsCnt;            // 2B48
    uint8_t            FocusGroupIndexes[16];     // 2B4C
    void*              pPlayListHead;             // 2B60
    void*              pPlayListOptHead;          // 2B68
    CharacterLinks*    pUnloadListHead;           // 2B70
    void*              pIMECandidateListStyle;    // 2B78
    char               unk2B80[0x48];             // 2B80
    LoadQueueEntry*    pLoadQueueHead;            // 2BC8
    unsigned           LastLoadQueueEntryCnt;     // 2BD0
    LoadQueueEntryMT*  pLoadQueueMTHead;          // 2BD8
};
static_assert(offsetof(MovieRoot, Mice) == 0x9A8 && offsetof(MovieRoot, Keyboards) == offsetof(GFxMovieRoot, keyboardStates), "GFxMovieRoot layout");
static_assert(offsetof(MovieRoot, pGlobalContext) == offsetof(GFxMovieRoot, pGlobalContext), "GFxMovieRoot layout");
static_assert(offsetof(MovieRoot, FocusGroups) == 0x2648 && offsetof(MovieRoot, pLoadQueueMTHead) == offsetof(GFxMovieRoot, pLoadQueueMTHead), "GFxMovieRoot layout");
enum { kFlag_DirtyFlag = 0x400,
       kFlag_OptimizedAdvanceListInvalid = 0x80000,
       kFlags_Kept = 0x3FFFFF };  // src: SCALEFORM_SDK (GFxMovieRoot::FlagsType); GUESS (low) for the last

struct MouseCursorEvent {  // GFxMouseCursorEvent
    int      Type;         // 00
    unsigned CursorShape;  // 04
    unsigned MouseIndex;   // 08
    __forceinline MouseCursorEvent(int type, unsigned index) : Type(type), CursorShape(0), MouseIndex(index) {}
};
enum { kEvent_DoShowMouse = 10, kEvent_DoSetMouseCursor = 12 };  // src: SCALEFORM_SDK (GFxEvent::EventType)

struct StringContext {  // GASStringContext
    GASGlobalContext* pContext;    // 00
    uint8_t           SWFVersion;  // 08
};
struct BindTaskData {  // GFxMovieDefImpl::BindTaskData
    char  unk00[0x18];  // 00
    void* pDataDef;     // 18
};
struct MovieDefImpl {  // GFxMovieDefImpl
    char          unk00[0x38];  // 00
    BindTaskData* pBindData;    // 38
};
}  // namespace

extern "C" void sub_140d51380(GFxMovieRoot* movie) {
    MovieRoot* self = (MovieRoot*)movie;
    GFxSprite* level0Movie = self->pLevel0Movie;
    if (!level0Movie)
        return;

    MovieDefImpl* defImpl = ((MovieDefImpl * (*)(void*)) level0Movie->vtbl->vf17)(level0Movie);
    if (defImpl)
        GFxResource_AddRef_077d0(defImpl);

    for (int level = (int)self->MovieLevels.Size - 1; level >= 0; --level)
        GFxMovieRoot_ReleaseLevelMovie(movie, level);
    GArrayDataBase_GFxMovieRoot_LevelInfo_Resize(&self->MovieLevels, 0);

    // What another thread still loads is cancelled, and this one waits for the end of it.
    unsigned numLoads = 0;
    for (LoadQueueEntryMT* entry = self->pLoadQueueMTHead; entry; entry = entry->pNext) {
        ++numLoads;
        entry->pQueueEntry->Canceled = true;
    }
    if (numLoads) {
        unsigned numFinished;
        do {
            numFinished = 0;
            for (LoadQueueEntryMT* entry = self->pLoadQueueMTHead; entry; entry = entry->pNext)
                if (entry->LoadFinished())
                    ++numFinished;
        } while (numLoads > numFinished);
    }

    while (LoadQueueEntry* entry = self->pLoadQueueHead) {
        self->pLoadQueueHead = entry->pNext;
        entry->Release();
        FreeMemory(entry);
    }
    while (LoadQueueEntryMT* entry = self->pLoadQueueMTHead) {
        self->pLoadQueueMTHead = entry->pNext;
        entry->Destroy(1);
    }
    self->pLoadQueueHead = nullptr;
    self->pLoadQueueMTHead = nullptr;

    CharacterLinks* character = self->pUnloadListHead;
    while (character) {
        CharacterLinks* next = character->pNextUnloaded;
        character->pNextUnloaded = nullptr;
        GRefCountNTSImpl_Release(character);
        character = next;
    }
    self->pUnloadListHead = nullptr;
    self->pPlayListOptHead = nullptr;
    self->pPlayListHead = nullptr;
    self->Flags |= kFlag_OptimizedAdvanceListInvalid;

    bool hadImeFocus = false;
    StateBag* states = &self->States;
    void* imeManager = states->GetState(kState_IMEManager);
    if (imeManager && (*(bool (**)(void*, GFxMovieRoot*))(*(char**)imeManager + 0x90))(imeManager, movie)) {  // IsMovieActive
        hadImeFocus = true;
        (*(void (**)(void*, GFxMovieRoot*))(*(char**)imeManager + 0x88))(imeManager, nullptr);  // SetActiveMovie
    }
    FreeMemory(self->pIMECandidateListStyle);
    self->pIMECandidateListStyle = nullptr;
    EmptyFunction_2f100(self->pGlobalContext);

    self->pASMouseListener = nullptr;
    if (ReturnValueHolder* holder = self->pRetValHolder) {
        holder->Release();
        FreeMemory(holder);
    }
    self->pRetValHolder = nullptr;

    for (unsigned i = 0; i < self->FocusGroupsCnt; ++i) {
        FocusGroupDescr* group = &self->FocusGroups[i];
        group->ModalClip.Release();
        group->ModalClip.pObject = nullptr;
        if (group->TabableArrayStatus & kTabableArray_Initialized) {
            group->TabableArray.Clear();
            group->TabableArrayStatus = 0;
        }
        group->LastFocusKeyCode = 0;
    }

    self->Flags &= kFlags_Kept;
    ((HeapLimitHandler*)self->MemContext->LimHandler)->Reset(self->pHeap);
    for (int i = 0; i < 4; ++i)
        self->Mice[i].ResetState();

    GASGlobalContext_PreClean(self->pGlobalContext, true);
    GASRefCountCollector_ForceCollect(self->MemContext->ASGC);
    GASGlobalContext_Init(self->pGlobalContext, movie);
    void* memory = self->pHeap->vtbl->Alloc_A(self->pHeap, sizeof(ReturnValueHolder), 0);
    self->pRetValHolder = memory ? new (memory) ReturnValueHolder(self->pGlobalContext) : nullptr;

    constexpr int kSpriteSize = 0x350;
    constexpr int kLevel0Id = 0x40000;
    memory = self->pHeap->vtbl->Alloc_A(self->pHeap, kSpriteSize, 0);
    int characterId = kLevel0Id;
    GFxSprite* sprite = memory ? GFxSprite_ctor(memory, defImpl->pBindData->pDataDef, defImpl, movie, nullptr, &characterId, false) : nullptr;
    if (sprite) {
        if (self->pUserEventHandler) {
            for (unsigned i = 0; i < self->MouseCursorCount; ++i) {
                MouseCursorEvent show(kEvent_DoShowMouse, i);
                (*(void (**)(void*, GFxMovieRoot*, MouseCursorEvent*))(*(char**)self->pUserEventHandler + 0x8))(self->pUserEventHandler, movie, &show);
                MouseCursorEvent shape(kEvent_DoSetMouseCursor, i);
                (*(void (**)(void*, GFxMovieRoot*, MouseCursorEvent*))(*(char**)self->pUserEventHandler + 0x8))(self->pUserEventHandler, movie, &shape);
            }
        }

        if (void* aliases = self->pInvokeAliases) {
            GHashSetBase_dtor_3f290(aliases);
            FreeMemory(aliases);
        }
        self->pInvokeAliases = nullptr;

        GFxSprite_SetLevel(sprite, 0);
        GFxMovieRoot_SetLevelMovie(movie, 0, sprite);

        StateBag* stateBag = (StateBag*)(self->pStateBag + 0x10);
        StringContext strings = {self->pGlobalContext, 8};
        if (void* xmlSupport = stateBag->GetState(kState_XMLSupport)) {
            (*(void (**)(void*, GASGlobalContext*, StringContext*))(*(char**)xmlSupport + 0x18))(xmlSupport, self->pGlobalContext, &strings);  // RegisterASClasses
            RefCountImpl_Release(xmlSupport);
        }

        GFxMovieRoot_ResolveStickyVariables(movie, sprite);
        for (int i = 0; i < 4; ++i)
            GFxKeyboardState_ResetState(&self->Keyboards[i]);
        if (hadImeFocus)
            (*(void (**)(void*, GFxMovieRoot*))(*(char**)imeManager + 0x88))(imeManager, movie);

        ((void (*)(void*, float, uint32_t))(*(const GFxMovieRoot_vtbl**)self)->vf25)(movie, 0.0f, 0);  // Advance
        self->Flags |= kFlag_DirtyFlag;
        GASRefCountCollector_ForceCollect(self->MemContext->ASGC);
        GRefCountNTSImpl_Release(sprite);
    }

    if (imeManager)
        RefCountImpl_Release(imeManager);
    if (defImpl)
        GFxResource_Release_07fb0(defImpl);
}
