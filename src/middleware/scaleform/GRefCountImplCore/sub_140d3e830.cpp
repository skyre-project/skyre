// name: GFxMovieRoot::GFxMovieRoot  // src: GUESS (confidence: high) (constructor: sets GFxMovieRoot's vtables 141a2ade8 and 141a2b030 and sets up its parts)
// flags: -Ot (no EH frame in retail)
// sub_140d3e830: constructor of a running movie: empty lists and states for four mice, four keyboards and sixteen focus groups,
// the functions of imm32.dll for text input, then the state bag, the script context and the other parts from the movie's own heap.
// Members: src: SCALEFORM_SDK (GFxPlayerImpl.h, GFxStateBagImpl.h, GFxFontManager.h, GFxIMEImm32Dll.h, GRenderer.h); the ones that
// carry a GUESS were not found there.
#include <float.h>
#include <new>
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "types/GASGlobalContext.h"
#include "types/GFxKeyboardState.h"
#include "types/GFxMovieRoot__MemoryContextImpl.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* vtbl_1418ef390[];  // GRefCountImplCore
extern "C" void* vtbl_141a2ade8[];  // GFxMovieRoot
extern "C" void* vtbl_141a2b030[];  // GFxMovieRoot, the part GFxActionPriority
extern "C" void* vtbl_141a2aa70[];  // GFxStateBagImpl
extern "C" void* vtbl_141a2aa78[];  // GFxStateBagImpl, the part GFxStateBag
extern "C" void* vtbl_141a2aaa0[];  // GFxStateBagImpl, the part GFxLogBase
extern "C" void* vtbl_141a2ac20[];  // GFxFontManagerStates
extern "C" void* vtbl_141a2ac28[];  // GFxFontManagerStates, the part GFxStateBag
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void GLock_ctor(void* cs, unsigned);  // 140d6eb10
extern "C" void GFxKeyboardState_ctor(void* p);  // 140dece90
extern "C" void* GASGlobalContext_ctor(void* mem, void* owner, void* stringManager);  // 140d1c340
extern "C" unsigned long long GTimer_GetTicks(void);  // 140df0f70
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char* name);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void* mod, const char* name);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError(void);

namespace {
using MemoryContextImpl = GFxMovieRoot__MemoryContextImpl;

__forceinline void* HeapAlloc(GMemoryHeap* heap, unsigned size) {
    return (*(void* (**)(void*, unsigned, unsigned))(*(char**)heap + 0x50))(heap, size, 0);
}

// Pointers that count their users: GPtr of a class made from GRefCountBase, and of one made from GRefCountBaseNTS.
template <void (*kRelease)(void*)> struct CountedPtr {
    void* pObject;  // 00
    CountedPtr() : pObject(nullptr) {}
    __forceinline void Take(void* fresh) {
        if (pObject)
            kRelease(pObject);
        pObject = fresh;
    }
};
using SharedPtr = CountedPtr<RefCountImpl_Release>;
using LocalPtr = CountedPtr<GRefCountNTSImpl_Release>;

struct RefCountBase {  // GRefCountImplCore
    void*        vtable;    // 00
    volatile int RefCount;  // 08
    __forceinline RefCountBase() {
        *(void* volatile*)&vtable = vtbl_1418ef390;
        RefCount = 1;
    }
};
struct Array {  // GArrayLH and its kin
    void*  Data = nullptr;  // 00
    size_t Size = 0;        // 08
    size_t Capacity = 0;    // 10
};
struct Point {  // GPointF
    float x = 0.0f;  // 00
    float y = 0.0f;  // 04
};
struct Rect {  // GRectF
    float Left = 0.0f;    // 00
    float Top = 0.0f;     // 04
    float Right = 0.0f;   // 08
    float Bottom = 0.0f;  // 0C
};
struct NodeList {  // GList<GFxMovieDefRootNode>, empty: both links lead to the list itself
    void* pPrev;  // 00
    void* pNext;  // 08
    NodeList() {
        pPrev = this;
        pNext = this;
    }
};
struct Viewport {  // GViewport
    int      BufferWidth, BufferHeight;    // 00
    int      Left, Top;                    // 08
    int      Width, Height;                // 10
    int      ScissorLeft, ScissorTop;      // 18
    int      ScissorWidth, ScissorHeight;  // 20
    float    Scale, AspectRatio;           // 28
    unsigned Flags;                        // 30
    Viewport() {
        BufferWidth = 0;
        BufferHeight = 0;
        Left = Top = 0;
        Width = Height = 1;
        ScissorLeft = ScissorTop = ScissorWidth = ScissorHeight = 0;
        Flags = 0;
        Scale = AspectRatio = 1.0f;
    }
};
struct Matrix2D {  // GMatrix2D
    float M_[2][3];  // 00
    Matrix2D() { GFxMatrix2D_SetIdentity(this); }
};
struct ScreenToWorld {  // GScreenToWorld
    float Sx = FLT_MAX;        // 00
    float Sy = FLT_MAX;        // 04
    float LastX = FLT_MAX;     // 08
    float LastY = FLT_MAX;     // 0C
    void* MatProj = nullptr;   // 10
    void* MatView = nullptr;   // 18
    void* MatWorld = nullptr;  // 20
};
struct InputEventsQueue {  // GFxInputEventsQueue
    struct QueueEntry {
        int  t;      // 00  a mouse or a key
        char u[16];  // 04
    };
    struct MousePosition {
        float x, y;
    };
    QueueEntry    Queue[100];         // 000  not set here
    size_t        StartPos;           // 7D0
    size_t        UsedEntries;        // 7D8
    MousePosition LastMousePos[4];    // 7E0  not set here
    uint32_t      LastMousePosMask;   // 800
    InputEventsQueue() : StartPos(0), UsedEntries(0), LastMousePosMask(0) {}
};
static_assert(sizeof(InputEventsQueue) == 0x808, "GFxInputEventsQueue layout");
struct Color {  // GColor
    uint8_t Blue, Green, Red, Alpha;  // 00
    Color(uint8_t red, uint8_t green, uint8_t blue, uint8_t alpha) {
        Red = red;
        Green = green;
        Blue = blue;
        Alpha = alpha;
    }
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
    MouseState() : TopmostEntity(nullptr), PrevTopmostEntity(nullptr), ActiveEntity(nullptr) {
        CursorType = 0;
        PrevButtonsState = CurButtonsState = 0;
        LastPosition.x = LastPosition.y = 0.0f;
        TopmostEntityIsNull = PrevTopmostEntityWasNull = MouseInsideEntityLast = MouseMoved = Activated = false;
    }
};
static_assert(sizeof(MouseState) == 0x30, "GFxMouseState layout");
struct KeyboardState {  // GFxKeyboardState
    char    unk000[0x664];  // 000
    uint8_t KeyboardIndex;  // 664
    char    unk665[0x23];   // 665
    KeyboardState() { GFxKeyboardState_ctor(this); }
};
static_assert(sizeof(KeyboardState) == 0x688 && offsetof(KeyboardState, KeyboardIndex) == offsetof(GFxKeyboardState, KeyboardIndex), "GFxKeyboardState layout");
struct ScriptValue {  // GASValue
    uint8_t Type;       // 00
    char    unk01[31];  // 01  not set here
    ScriptValue() : Type(0) {}
};
struct DragState {
    void* pCharacter = nullptr;  // 00
    bool  LockCenter = false;    // 08
    bool  Bound = false;         // 09
    Point BoundLT;               // 0C
    Point BoundRB;               // 14
    Point CenterDelta;           // 1C
};
struct ActionQueueEntry {
    void* pActionRoot;   // 00
    void* pInsertEntry;  // 08
    void* pLastEntry;    // 10
    ActionQueueEntry() { pActionRoot = pLastEntry = pInsertEntry = nullptr; }
};
struct ActionQueueType {
    ActionQueueEntry Entries[6];        // 00
    int              ModId;             // 90
    void*            pFreeEntry;        // 98
    unsigned         CurrentSessionId;  // A0
    unsigned         FreeEntriesCount;  // A4
    unsigned         LastSessionId;     // A8
    GMemoryHeap*     pHeap;             // B0
    ActionQueueType(GMemoryHeap* pheap) : pHeap(pheap) {
        ModId = 1;
        pFreeEntry = nullptr;
        CurrentSessionId = LastSessionId = 1;
        FreeEntriesCount = 0;
    }
};
static_assert(sizeof(ActionQueueType) == 0xB8, "ActionQueueType layout");
struct FocusGroupDescr {
    uint8_t TabableArrayStatus;     // 00
    struct HeapArray {
        Array        Items;  // 00
        GMemoryHeap* pHeap;  // 18
        HeapArray(GMemoryHeap* heap) : pHeap(heap) {}
    } TabableArray;                 // 08
    void*   LastFocused = nullptr;  // 28
    void*   ModalClip = nullptr;    // 30
    short   LastFocusKeyCode;       // 38
    Rect    LastFocusedRect;        // 3C
    bool    FocusRectShown;         // 4C
    FocusGroupDescr() : TabableArrayStatus(0), TabableArray(HeapOf(this)), LastFocusKeyCode(0), FocusRectShown(false) {}
    static __forceinline GMemoryHeap* HeapOf(void* address) { return (GMemoryHeap*)GMemory_pGlobalHeap->vtbl->GetAllocHeap(GMemory_pGlobalHeap, address); }
};
static_assert(sizeof(FocusGroupDescr) == 0x50, "FocusGroupDescr layout");
struct Imm32Dll {  // GFxIMEImm32Dll
    void*    ImmGetContextPtr;             // 00
    void*    ImmReleaseContextPtr;         // 08
    void*    ImmGetCompositionStringAPtr;  // 10
    void*    ImmGetCompositionStringWPtr;  // 18
    void*    ImmIsUIMessageAPtr;           // 20
    void*    ImmIsUIMessageWPtr;           // 28
    void*    ImmGetDefaultIMEWndPtr;       // 30
    void*    hImm32;                       // 38
    unsigned ErrorCode;                    // 40
    __forceinline Imm32Dll() {
        hImm32 = LoadLibraryA("imm32.dll");
        if (hImm32) {
            ImmGetContextPtr = GetProcAddress(hImm32, "ImmGetContext");
            ImmReleaseContextPtr = GetProcAddress(hImm32, "ImmReleaseContext");
            ImmGetCompositionStringAPtr = GetProcAddress(hImm32, "ImmGetCompositionStringA");
            ImmGetCompositionStringWPtr = GetProcAddress(hImm32, "ImmGetCompositionStringW");
            ImmIsUIMessageAPtr = GetProcAddress(hImm32, "ImmIsUIMessageA");
            ImmIsUIMessageWPtr = GetProcAddress(hImm32, "ImmIsUIMessageW");
            ImmGetDefaultIMEWndPtr = GetProcAddress(hImm32, "ImmGetDefaultIMEWnd");
            ErrorCode = 0;
        } else {
            ErrorCode = GetLastError();
        }
    }
};
struct StateBagBase : RefCountBase {  // the bases of GFxStateBagImpl: GFxStateBag and GFxLogBase
    void* vtableStateBag;  // 10
    void* unk18;           // 18  not set here
    void* vtableLog;       // 20
    __forceinline StateBagBase() {
        vtable = vtbl_141a2aa70;
        vtableStateBag = vtbl_141a2aa78;
        vtableLog = vtbl_141a2aaa0;
    }
};
struct StateBagImpl : StateBagBase {  // GFxStateBagImpl
    SharedPtr pDelegate;        // 28
    void*     States = nullptr;  // 30
    struct Lock {
        char unk00[0x28];  // 00
        Lock() { GLock_ctor(this, 0); }
    } StateLock;                // 38
    __forceinline StateBagImpl(void* delegate) { pDelegate.Take(delegate); }
};
static_assert(sizeof(StateBagImpl) == 0x60, "GFxStateBagImpl layout");
struct StringNode {  // GASStringNode
    void* pData;     // 00
    void* pManager;  // 08
    int   RefCount;  // 10
};
struct ReturnValueHolder {
    char*       CharBuffer = nullptr;  // 00
    unsigned    CharBufferSize = 0;    // 08
    Array       StringArray;           // 10
    StringNode* pEmptyString;          // 28  what the array fills new places with
    unsigned    StringArrayPos;        // 30
    ReturnValueHolder(GASGlobalContext* context) : pEmptyString(*(StringNode**)&context->Builtins), StringArrayPos(0) { ++pEmptyString->RefCount; }
};
static_assert(sizeof(ReturnValueHolder) == 0x38, "ReturnValueHolder layout");
struct FontManagerStatesBase : RefCountBase {
    void* vtableStateBag;  // 10
    __forceinline FontManagerStatesBase() {
        vtable = vtbl_141a2ac20;
        vtableStateBag = vtbl_141a2ac28;
    }
};
struct FontManagerStates : FontManagerStatesBase {  // GFxFontManagerStates
    void* pFontLib = nullptr;       // 18
    void* pFontMap = nullptr;       // 20
    void* pFontProvider = nullptr;  // 28
    void* pTranslator = nullptr;    // 30
    void* pDelegate = nullptr;      // 38
    __forceinline FontManagerStates(StateBagImpl* delegate) { pDelegate = delegate ? &delegate->vtableStateBag : nullptr; }
};
static_assert(sizeof(FontManagerStates) == 0x40, "GFxFontManagerStates layout");
struct MovieRoot;
struct ObjectInterface {  // GFxValue::ObjectInterface
    MovieRoot* pMovieRoot;  // 00
};

struct MovieBase : RefCountBase {  // the bases of GFxMovieRoot: GFxMovieView and GFxActionPriority
    void* vtableActionPriority;  // 10
    void* unk18;                 // 18  not set here
    __forceinline MovieBase() {
        vtable = vtbl_141a2ade8;
        vtableActionPriority = vtbl_141a2b030;
    }
};
struct MovieRoot : MovieBase {  // GFxMovieRoot
    ObjectInterface*   pObjectInterface;             // 0020
    MemoryContextImpl* MemContext;                   // 0028
    unsigned           NumAdvancesSinceCollection;   // 0030
    unsigned           LastCollectionFrame;          // 0034
    GMemoryHeap*       pHeap;                        // 0038
    Array              MovieLevels;                  // 0040
    void*              pLevel0Movie;                 // 0058
    void*              pLevel0Def = nullptr;         // 0060
    NodeList           RootMovieDefNodes;            // 0068
    Viewport           View;                         // 0078  GFxMovieRoot::Viewport
    float              PixelScale;                   // 00AC
    float              ViewScaleX, ViewScaleY;       // 00B0
    float              ViewOffsetX, ViewOffsetY;     // 00B8
    int                ViewScaleMode;                // 00C0
    int                ViewAlignment;                // 00C4
    Rect               VisibleFrameRect;             // 00C8
    Rect               SafeRect;                     // 00D8
    Matrix2D           ViewportMatrix;               // 00E8
    void*              pPerspectiveMatrix3D;         // 0100
    void*              pViewMatrix3D;                // 0108
    ScreenToWorld      ScreenToWorldTool;            // 0110  GFxMovieRoot::ScreenToWorld
    float              PerspFOV;                     // 0138
    SharedPtr          pStateBag;                    // 0140
    SharedPtr          pCachedLog;                   // 0148
    SharedPtr          pUserEventHandler;            // 0150
    SharedPtr          pFSCommandHandler;            // 0158
    SharedPtr          pExtIntfHandler;              // 0160
    SharedPtr          pRenderConfig;                // 0168
    LocalPtr           pFontManagerStates;           // 0170
    void*              pXMLObjectManager;            // 0178
    uint64_t           TimeElapsed;                  // 0180
    float              TimeRemainder;                // 0188
    float              FrameTime;                    // 018C
    unsigned           ForceFrameCatchUp;            // 0190
    InputEventsQueue   Events;                       // 0198  GFxMovieRoot::InputEventsQueue
    Color              BackgroundColor;              // 09A0
    MouseState         Mice[4];                      // 09A8  GFxMovieRoot::MouseState
    unsigned           MouseCursorCount;             // 0A68
    unsigned           ControllerCount;              // 0A6C
    void*              UserData;                     // 0A70
    void*              pASMouseListener;             // 0A78
    KeyboardState      Keyboards[4];                 // 0A80  GFxMovieRoot::KeyboardState
    LocalPtr           pGlobalContext;               // 24A0
    ReturnValueHolder* pRetValHolder;                // 24A8
    ScriptValue        ExternalIntfRetVal;           // 24B0
    void*              pInvokeAliases;               // 24D0
    uint32_t           InstanceNameCount;            // 24D8
    DragState          CurrentDragState;             // 24E0
    void*              StickyVariables = nullptr;    // 2508
    ActionQueueType    ActionQueue;                  // 2510
    Array              PreDisplayList;               // 25C8
    uint32_t           Flags;                        // 25E0
    Array              TopmostLevelCharacters;       // 25E8
    Array              SpritesWithHitArea;           // 2600
    uint64_t           StartTickMs;                  // 2618
    uint64_t           PauseTickMs;                  // 2620
    Array              IntervalTimers;               // 2628
    int                LastIntervalTimerId;          // 2640
    FocusGroupDescr    FocusGroups[16];              // 2648
    unsigned           FocusGroupsCnt;               // 2B48
    uint8_t            FocusGroupIndexes[16];        // 2B4C
    void*              pPlayListHead;                // 2B60
    void*              pPlayListOptHead;             // 2B68
    void*              pUnloadListHead;              // 2B70
    void*              pIMECandidateListStyle;       // 2B78
    Imm32Dll           Imm;                          // 2B80  GFxMovieRoot::Imm32Dll
    void*              pLoadQueueHead;               // 2BC8
    unsigned           LastLoadQueueEntryCnt;        // 2BD0
    void*              pLoadQueueMTHead;             // 2BD8
    void*              AdvanceStats = nullptr;       // 2BE0
    void*              DisplayStats = nullptr;       // 2BE8

    static __forceinline MemoryContextImpl* Shared(MemoryContextImpl* context) {
        if (context)
            RefCountImpl_AddRef(context);
        return context;
    }
    __forceinline MovieRoot(MemoryContextImpl* memContext);
};
static_assert(offsetof(MovieRoot, Mice) == 0x9A8 && offsetof(MovieRoot, Keyboards) == 0xA80 && offsetof(MovieRoot, pGlobalContext) == 0x24A0, "GFxMovieRoot layout");
static_assert(offsetof(MovieRoot, ActionQueue) == 0x2510 && offsetof(MovieRoot, FocusGroups) == 0x2648 && offsetof(MovieRoot, Imm) == 0x2B80, "GFxMovieRoot layout");
static_assert(sizeof(MovieRoot) == 0x2BF0, "GFxMovieRoot layout");

enum { kFlag_NeedMouseUpdate = 0x80,
       kFlag_LevelClipsChanged = 0x100,
       kFlag_MovieIsFocused = 0x40000 };  // src: SCALEFORM_SDK (GFxMovieRoot::FlagsType)
enum { kScaleMode_ShowAll = 1 };  // src: SCALEFORM_SDK (GFxMovieView::SM_ShowAll)

__forceinline MovieRoot::MovieRoot(MemoryContextImpl* memContext)
    : MemContext(Shared(memContext)), NumAdvancesSinceCollection(0), LastCollectionFrame(0), pHeap(memContext->Heap), PixelScale(1.0f), pPerspectiveMatrix3D(nullptr),
      pViewMatrix3D(nullptr), pXMLObjectManager(nullptr), BackgroundColor(0, 0, 0, 255), MouseCursorCount(1), ControllerCount(1), UserData(nullptr), ActionQueue(memContext->Heap),
      Flags(0) {
    Flags |= kFlag_NeedMouseUpdate | kFlag_LevelClipsChanged | kFlag_MovieIsFocused;
    pPlayListHead = pPlayListOptHead = pUnloadListHead = nullptr;
    TimeElapsed = 0;
    TimeRemainder = 0.0f;
    FrameTime = 1.0f / 12.0f;
    ForceFrameCatchUp = 0;
    pLoadQueueHead = nullptr;
    pLoadQueueMTHead = nullptr;

    void* memory = HeapAlloc(pHeap, sizeof(StateBagImpl));
    pStateBag.Take(memory ? new (memory) StateBagImpl(nullptr) : nullptr);
    pASMouseListener = nullptr;
    for (uint8_t i = 0; i < 4; ++i)
        Keyboards[i].KeyboardIndex = i;

    memory = HeapAlloc(pHeap, sizeof(GASGlobalContext));
    pGlobalContext.Take(memory ? GASGlobalContext_ctor(memory, this, memContext->StringManager) : nullptr);
    memory = HeapAlloc(pHeap, sizeof(ReturnValueHolder));
    pRetValHolder = memory ? new (memory) ReturnValueHolder((GASGlobalContext*)pGlobalContext.pObject) : nullptr;
    memory = HeapAlloc(pHeap, sizeof(FontManagerStates));
    pFontManagerStates.Take(memory ? new (memory) FontManagerStates((StateBagImpl*)pStateBag.pObject) : nullptr);

    InstanceNameCount = 0;
    pLevel0Movie = nullptr;
    ViewScaleX = 1.0f;
    ViewScaleY = 1.0f;
    ViewOffsetX = 0.0f;
    ViewOffsetY = 0.0f;
    ViewScaleMode = kScaleMode_ShowAll;
    ViewAlignment = 0;
    FocusGroupsCnt = 1;
    memset(FocusGroupIndexes, 0, sizeof(FocusGroupIndexes));
    LastIntervalTimerId = 0;
    pIMECandidateListStyle = nullptr;
    StartTickMs = GTimer_GetTicks() / 1000;
    PauseTickMs = 0;
    SafeRect.Left = SafeRect.Top = SafeRect.Right = SafeRect.Bottom = 0.0f;
    pInvokeAliases = nullptr;
    memory = HeapAlloc(pHeap, sizeof(ObjectInterface));
    pObjectInterface = memory ? new (memory) ObjectInterface{this} : nullptr;
    LastLoadQueueEntryCnt = 0;
    PerspFOV = 55.0f;
}
}  // namespace

extern "C" MovieRoot* sub_140d3e830(MovieRoot* self, MemoryContextImpl* memContext /* src: GUESS (medium) */) {
    return new (self) MovieRoot(memContext);
}
