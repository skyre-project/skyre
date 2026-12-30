// name: GFxMovieRoot::GFxMovieRoot  // src: GUESS (confidence: high) (constructor: sets GFxMovieRoot's vtables 141a2ade8 and 141a2b030 and sets up its parts)
// locals: src: GUESS (confidence: medium) (named from their use)
// flags: -Ot (no EH frame in retail)
// sub_140d3e830: Scaleform GFx movie-root object constructor (a1 = object, a2 = owning movie definition/state).
// Sets the ref-counted base + vtables, zeroes/initialises the large state block (including the four 0x688-byte
// sub-objects and sixteen 0x50-byte records), loads imm32.dll and its Imm* entry points for IME support, and
// allocates the sub-objects (0x60, 0x568, 0x38, 0x40 and 8 byte blocks) from the movie's heap (a1+0x38).
#include "types/GASGlobalContext.h"
#include "types/GFxStateBagImpl.h"
#include "types/GFxFontManagerStates.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d51380.h"
#include "types/Struct_140d3e830.h"
#include "types/GFxMovieRoot.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d3e830_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3e830_a1 {
    unsigned long long vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x999];
    unsigned char unk9A1[0x2];          // 9A1  src: SHAPE (embedded object: address only)
    unsigned char backgroundAlpha;               // 9A3  src: GUESS (low)
    unsigned char _pad_9A4[0x28];
    unsigned char unk9CC[0x30];         // 9CC  src: SHAPE (embedded object: address only)
    unsigned char unk9FC[0x30];         // 9FC  src: SHAPE (embedded object: address only)
    unsigned char unkA2C[0x30];         // A2C  src: SHAPE (embedded object: address only)
    unsigned char unkA5C[0x24];         // A5C  src: SHAPE (embedded object: address only)
    unsigned char keyboardStates[0x664];        // A80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char controllerIndex[0x1408];      // 10E4  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk24EC[0x8];         // 24EC  src: SHAPE (embedded object: address only)
    unsigned char unk24F4[0x8];         // 24F4  src: SHAPE (embedded object: address only)
    unsigned char unk24FC[0x14C];       // 24FC  src: SHAPE (embedded object: address only)
    unsigned char focusGroups[0x18];        // 2648  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk2660[0x4EC];       // 2660  src: SHAPE (embedded object: address only)
    unsigned char focusGroupIndexes[0x8];         // 2B4C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk2B54[0x4];         // 2B54  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d3e830_a1) == 0x2B58, "Struct_140d3e830_a1 layout");
}

namespace {
// Struct_140d3e830_v7: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140d3e830_v7 {
    unsigned char _pad_0[0x8];
    unsigned long long allocHeap;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x2];
    unsigned char unk24[0x8];           // 24  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x8];           // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk34;                // 34
    unsigned char _pad_35[0x1B];
};
static_assert(sizeof(Struct_140d3e830_v7) == 0x50, "Struct_140d3e830_v7 layout");
}

namespace {
// Struct_140d3e830_v27_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3e830_v27_2 {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3e830_v27_2) == 0xC, "Struct_140d3e830_v27_2 layout");
}

namespace {
// Struct_140d3e830_v37: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3e830_v37 {
    unsigned char _pad_0[0x10];
    unsigned int RefCount;  // 10  src: GUESS (low) (field of GASStringNode)
};
static_assert(sizeof(Struct_140d3e830_v37) == 0x14, "Struct_140d3e830_v37 layout");
}

namespace {
// Struct_140d3e830_v40: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3e830_v40 {
    unsigned long long vtbl;           // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long listenerBase;           // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140d3e830_v40) == 0x40, "Struct_140d3e830_v40 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* vtbl_1418ef390[];
extern "C" void* vtbl_141a2ade8[];
extern "C" void* vtbl_141a2b030[];
extern "C" void* vtbl_141a2aa70[];
extern "C" void* vtbl_141a2aa78[];
extern "C" void* vtbl_141a2aaa0[];
extern "C" void* vtbl_141a2ac20[];
extern "C" void* vtbl_141a2ac28[];
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void GLock_ctor(void* cs, unsigned);  // 140d6eb10
extern "C" void GFxKeyboardState_ctor(void* p);  // 140dece90
extern "C" void* GASGlobalContext_ctor(void* mem, void* owner, unsigned long long arg);  // 140d1c340
extern "C" unsigned long long GTimer_GetTicks(void);  // 140df0f70
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char* name);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void* mod, const char* name);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError(void);

#define Q(o) (*(unsigned long long*)(a1 + (o)))
#define D(o) (*(unsigned*)(a1 + (o)))
#define W(o) (*(unsigned short*)(a1 + (o)))
#define B(o) (*(unsigned char*)(a1 + (o)))

namespace {
__forceinline void* HeapAlloc(void* heap, unsigned size) {
    return (*(void* (**)(void*, unsigned, unsigned))(*(char**)heap + 0x50))(heap, size, 0);
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" GFxMovieRoot* sub_140d3e830(GFxMovieRoot* self, Struct_140d51380* memContext /* src: GUESS (medium) */) {
    (((Struct_140d3e830_a1*)self)->vtbl) = (unsigned long long)vtbl_1418ef390;
    (((Struct_140d3e830_a1*)self)->vtbl) = (unsigned long long)vtbl_141a2ade8;
    self->unk10 = vtbl_141a2b030;
    self->RefCount = 1;
    if (memContext)
        RefCountImpl_AddRef(memContext);
    *(unsigned long long*)&self->MemContext = (unsigned long long)memContext;
    self->NumAdvancesSinceCollection = 0;
    *(unsigned long long*)&self->pHeap = (unsigned long long)memContext->heap;
    self->MovieLevels = 0;
    self->MovieLevels_Size = 0;
    self->MovieLevels_Policy_Capacity = 0;
    self->pLevel0Def = 0;
    self->RootMovieDefNodes = (unsigned long long)&self->RootMovieDefNodes;
    self->firstMovieDefNode = &self->RootMovieDefNodes;
    self->Viewport_BufferWidth = 0;
    *(unsigned long long*)&self->Viewport_Left = 0;
    self->Viewport_Height = 1;
    self->Viewport_Width = 1;
    self->Viewport_ScissorWidth = 0;
    self->Viewport_ScissorLeft = 0;
    *(unsigned long long*)&self->Viewport_AspectRatio = 0x3F800000;
    *(unsigned int*)&self->Viewport_Scale = 0x3F800000;
    *(unsigned int*)&self->PixelScale = 0x3F800000;
    *(unsigned long long*)&self->VisibleFrameRect = 0;
    *(unsigned long long*)&self->VisibleFrameRect_Right = 0;
    self->SafeRect = 0;
    self->SafeRect_Right = 0;
    GFxMatrix2D_SetIdentity(&self->ViewportMatrix_M_);
    self->pPerspectiveMatrix3D = 0;
    self->pViewMatrix3D = 0;
    *(unsigned int*)&self->ScreenToWorld_Sx = 0x7F7FFFFF;
    *(unsigned int*)&self->ScreenToWorld_Sy = 0x7F7FFFFF;
    *(unsigned int*)&self->ScreenToWorld_LastX = 0x7F7FFFFF;
    *(unsigned int*)&self->ScreenToWorld_LastY = 0x7F7FFFFF;
    self->ScreenToWorld_MatProj = 0;
    self->ScreenToWorld_MatView = 0;
    self->ScreenToWorld_MatWorld = 0;
    self->pStateBag = 0;
    self->pCachedLog = 0;
    self->pUserEventHandler = 0;
    self->pFSCommandHandler = 0;
    self->pExtIntfHandler = 0;
    self->pRenderConfig = 0;
    self->pFontManagerStates = 0;
    self->pXMLObjectManager = nullptr;
    self->InputEventsQueue_StartPos = 0;
    self->InputEventsQueue_UsedEntries = 0;
    self->InputEventsQueue_LastMousePosMask = 0;
    (*(unsigned short*)((Struct_140d3e830_a1*)self)->unk9A1) = 0;
    *(unsigned char*)&self->BackgroundColor = 0;
    (((Struct_140d3e830_a1*)self)->backgroundAlpha) = 0xFF;
    self->unk9A8 = 0;
    self->unk9B0 = 0;
    self->unk9B8 = 0;
    self->mouseStateFlags &= 0xE0;
    (*(unsigned long long*)((Struct_140d3e830_a1*)self)->unk9CC) = 0;
    self->mouseButtons = 0;
    self->mouseX = 0;
    self->unk9D8 = 0;
    self->unk9E0 = 0;
    self->unk9E8 = 0;
    (*(unsigned long long*)((Struct_140d3e830_a1*)self)->unk9FC) = 0;
    self->unk9F0 = 0;
    self->unk9F8 = 0;
    self->unkA04 &= 0xE0;
    self->unkA08 = 0;
    self->unkA10 = 0;
    self->unkA18 = 0;
    (*(unsigned long long*)((Struct_140d3e830_a1*)self)->unkA2C) = 0;
    self->unkA20 = 0;
    self->unkA28 = 0;
    self->unkA34 &= 0xE0;
    self->unkA38 = 0;
    self->unkA40 = 0;
    self->unkA48 = 0;
    (*(unsigned long long*)((Struct_140d3e830_a1*)self)->unkA5C) = 0;
    self->unkA50 = 0;
    self->unkA58 = 0;
    self->unkA64 &= 0xE0;
    self->MouseCursorCount = 1;
    self->ControllerCount = 1;
    self->UserData = 0;

    char* unkA80 = (char*)&self->keyboardStates;
    long long remaining = 4;
    do {
        GFxKeyboardState_ctor(unkA80);
        unkA80 += 0x688;
        --remaining;
    } while (remaining);

    self->pGlobalContext = 0;
    char* unk2648 = (char*)((Struct_140d3e830_a1*)self)->focusGroups;
    self->ExternalIntfRetVal_T = 0;
    Struct_140d3e830_v7* unk2660 = (Struct_140d3e830_v7*)((Struct_140d3e830_a1*)self)->unk2660;
    self->CurrentDragState = 0;
    long long levelsLeft = 0x10;
    self->CurrentDragState_LockCenter = 0;
    self->StickyVariables = 0;
    (*(unsigned long long*)((Struct_140d3e830_a1*)self)->unk24EC) = 0;
    (*(unsigned long long*)((Struct_140d3e830_a1*)self)->unk24F4) = 0;
    (*(unsigned long long*)((Struct_140d3e830_a1*)self)->unk24FC) = 0;
    unsigned long long unk10 = (unsigned long long)memContext->heap;
    self->unk2518 = 0;
    self->unk2520 = 0;
    self->ActionQueue = 0;
    self->unk2530 = 0;
    self->unk2538 = 0;
    self->unk2528 = 0;
    self->unk2548 = 0;
    self->unk2550 = 0;
    self->unk2540 = 0;
    self->unk2560 = 0;
    self->unk2568 = 0;
    self->unk2558 = 0;
    self->lastInsertedAction = 0;
    self->unk2580 = 0;
    self->actionListHead = 0;
    self->unk2590 = 0;
    self->unk2598 = 0;
    self->unk2588 = 0;
    *(unsigned long long*)&self->ActionQueue_pHeap = unk10;
    self->ActionQueue_ModId = 1;
    self->ActionQueue_pFreeEntry = 0;
    self->ActionQueue_LastSessionId = 1;
    self->ActionQueue_CurrentSessionId = 1;
    self->PreDisplayList = 0;
    self->preDisplayCount = 0;
    self->unk25D8 = 0;
    self->Flags = 0;
    self->TopmostLevelCharacters = 0;
    self->TopmostLevelCharacters_Size = 0;
    self->TopmostLevelCharacters_Policy_Capacity = 0;
    self->SpritesWithHitArea = 0;
    self->SpritesWithHitArea_Size = 0;
    self->SpritesWithHitArea_Policy_Capacity = 0;
    self->IntervalTimers = 0;
    self->IntervalTimers_Size = 0;
    self->IntervalTimers_Policy_Capacity = 0;
    do {
        *unk2648 = 0;
        GMemoryHeap* g = GMemory_pGlobalHeap;
        unsigned long long allocHeap = (unsigned long long)g->vtbl->GetAllocHeap(g, unk2648);
        *(unsigned long long*)((char*)unk2660 - 0x10) = 0;
        unk2648 += 0x50;
        *(unsigned long long*)((char*)unk2660 - 8) = 0;
        *(unsigned long long*)unk2660 = 0;
        unk2660->allocHeap = allocHeap;
        unk2660->unk10 = 0;
        unk2660->unk18 = 0;
        unk2660->unk20 = 0;
        *(unsigned long long*)unk2660->unk24 = 0;
        *(unsigned long long*)unk2660->unk2C = 0;
        unk2660->unk34 = 0;
        ++unk2660;
        --levelsLeft;
    } while (levelsLeft);

    void* imm = LoadLibraryA("imm32.dll");
    self->Imm32Dll_hImm32 = imm;
    unsigned long lastErr;
    if (imm) {
        self->Imm32Dll_ImmGetContextPtr = GetProcAddress(imm, "ImmGetContext");
        self->Imm32Dll_ImmReleaseContextPtr = GetProcAddress(self->Imm32Dll_hImm32, "ImmReleaseContext");
        self->Imm32Dll_ImmGetCompositionStringAPtr = GetProcAddress(self->Imm32Dll_hImm32, "ImmGetCompositionStringA");
        self->Imm32Dll_ImmGetCompositionStringWPtr = (unsigned long long)GetProcAddress(self->Imm32Dll_hImm32, "ImmGetCompositionStringW");
        self->Imm32Dll_ImmIsUIMessageAPtr = (unsigned long long)GetProcAddress(self->Imm32Dll_hImm32, "ImmIsUIMessageA");
        self->Imm32Dll_ImmIsUIMessageWPtr = (unsigned long long)GetProcAddress(self->Imm32Dll_hImm32, "ImmIsUIMessageW");
        self->Imm32Dll_ImmGetDefaultIMEWndPtr = (unsigned long long)GetProcAddress(self->Imm32Dll_hImm32, "ImmGetDefaultIMEWnd");
        lastErr = 0;
    } else {
        lastErr = GetLastError();
    }
    self->Imm32Dll_ErrorCode = lastErr;
    self->AdvanceStats = 0;
    self->DisplayStats = 0;
    self->Flags |= 0x40180;
    void* heap = self->pHeap;
    self->pUnloadListHead = 0;
    self->pPlayListOptHead = 0;
    self->pPlayListHead = 0;
    self->TimeElapsed = 0;
    *(unsigned int*)&self->TimeRemainder = 0;
    *(unsigned long long*)&self->FrameTime = 0x3DAAAAAB;
    self->pLoadQueueHead = 0;
    self->pLoadQueueMTHead = 0;

    // 0x60-byte refcounted helper with a critical section
    unsigned long long* newStateBag = (unsigned long long*)HeapAlloc(heap, 0x60);
    if (newStateBag) {
        *newStateBag = (unsigned long long)vtbl_1418ef390;
        ((Struct_140d3e830_v27_2*)newStateBag)->refCount = 1;
        *newStateBag = (unsigned long long)vtbl_141a2aa70;
        newStateBag[2] = (unsigned long long)vtbl_141a2aa78;
        newStateBag[4] = (unsigned long long)vtbl_141a2aaa0;
        newStateBag[5] = 0;
        newStateBag[6] = 0;
        GLock_ctor(newStateBag + 7, 0);
        void* old = (void*)newStateBag[5];
        if (old)
            RefCountImpl_Release(old);
        newStateBag[5] = 0;
    }
    GFxStateBagImpl* stateBag = self->pStateBag;
    if (stateBag)
        RefCountImpl_Release(stateBag);
    *(unsigned long long*)&self->pStateBag = (unsigned long long)newStateBag;
    unsigned char* unk10E4 = ((Struct_140d3e830_a1*)self)->controllerIndex;
    self->pASMouseListener = 0;
    for (unsigned char i = 0; i < 4u; ++i) {
        *unk10E4 = i;
        unk10E4 += 0x688;
    }

    void* globalMem = HeapAlloc(self->pHeap, 0x568);
    void* v33 = 0;
    if (globalMem)
        v33 = GASGlobalContext_ctor(globalMem, self, memContext->unk20);
    void* globalContext = self->pGlobalContext;
    if (globalContext)
        GRefCountNTSImpl_Release(globalContext);
    *(unsigned long long*)&self->pGlobalContext = (unsigned long long)v33;

    Struct_140d3e830* valueHolder = (Struct_140d3e830*)HeapAlloc(self->pHeap, 0x38);
    if (valueHolder) {
        GASGlobalContext* reloadedGlobalContext = self->pGlobalContext;
        valueHolder->unk00 = 0;
        valueHolder->unk08 = 0;
        valueHolder->strings = 0;
        valueHolder->stringCapacity = 0;
        valueHolder->unk20 = 0;
        Struct_140d3e830_v37* emptyNode = (Struct_140d3e830_v37*)*(char**)&reloadedGlobalContext->Builtins;
        valueHolder->unk28 = emptyNode;
        ++emptyNode->RefCount;
        valueHolder->stringCount = 0;
    }
    self->pRetValHolder = valueHolder;

    Struct_140d3e830_v40* newListener = (Struct_140d3e830_v40*)HeapAlloc(self->pHeap, 0x40);
    if (newListener) {
        GFxStateBagImpl* reloadedStateBag = self->pStateBag;
        newListener->vtbl = (unsigned long long)vtbl_1418ef390;
        newListener->refCount = 1;
        newListener->vtbl = (unsigned long long)vtbl_141a2ac20;
        newListener->unk10 = (unsigned long long)vtbl_141a2ac28;
        unsigned long long listenerBase = (unsigned long long)&(unsigned long long)reloadedStateBag->unk10;
        newListener->unk18 = 0;
        if (!reloadedStateBag)
            listenerBase = 0;
        newListener->unk20 = 0;
        newListener->unk28 = 0;
        newListener->unk30 = 0;
        newListener->listenerBase = listenerBase;
    }
    GFxFontManagerStates* fontManagerStates = self->pFontManagerStates;
    if (fontManagerStates)
        GRefCountNTSImpl_Release(fontManagerStates);
    *(unsigned long long*)&self->pFontManagerStates = (unsigned long long)newListener;
    self->InstanceNameCount = 0;
    self->pLevel0Movie = 0;
    *(unsigned int*)&self->ViewScaleX = 0x3F800000;
    *(unsigned long long*)&self->ViewScaleY = 0x3F800000;
    *(unsigned int*)&self->ViewOffsetY = 0;
    self->ViewScaleMode = 1;
    self->FocusGroupsCnt = 1;
    (*(unsigned long long*)&self->controllerFocusGroups) = 0;
    (*(unsigned long long*)&self->unk2B54) = 0;
    self->LastIntervalTimerId = 0;
    self->pIMECandidateListStyle = 0;
    unsigned long long ticks = GTimer_GetTicks();
    self->PauseTickMs = 0;
    self->StartTickMs = ticks / 0x3E8;
    self->SafeRect = 0;
    self->SafeRect_Right = 0;
    void* heap2 = self->pHeap;
    self->pInvokeAliases = 0;
    unsigned long long* rootHolder = (unsigned long long*)HeapAlloc(heap2, 8);
    if (rootHolder)
        *rootHolder = (unsigned long long)self;
    *(unsigned long long*)&self->pObjectInterface = (unsigned long long)rootHolder;
    self->LastLoadQueueEntryCnt = 0;
    *(unsigned int*)&self->PerspFOV = 0x425C0000;
    return self;
}
