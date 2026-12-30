// MapMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MapMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MapMenu.cpp.
#include "types/GFxMovieView.h"
#include "types/MenuOpenCloseEvent.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiNode.h"
#include "types/TESForm.h"
#include "types/MapMenu.h"
#include "types/TESWorldSpace.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "polymorphic_object.h"
#include "types/MenuEventHandler.h"
#include "types/FastTravelConfirmCallback.h"
#include "types/FxDelegateArgs.h"
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14099d000_self_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14099d000_self_b {
    void* movie;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int menuFlags;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];        // 10
};
}

namespace {
// Struct_14099d000_self: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_14099d000_self {
    unsigned char _pad_0[0x3042C];
    signed char isLocalMapShown;  // 3042C  src: GUESS (low)
    unsigned char _pad_3042D[0x1];
    signed char isJournalClosed;  // 3042E  src: GUESS (low)
    unsigned char _pad_3042F[0x12D];
    signed char isCursorRequested;  // 3055C  src: GUESS (low)
};
static_assert(sizeof(Struct_14099d000_self) == 0x3055D, "Struct_14099d000_self layout");
}

namespace {
// Struct_14099ea50_smartObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099ea50_smartObj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    int refCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x28];
    unsigned char location[0x4];  // 54  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14099ea50_smartObj) == 0x58, "Struct_14099ea50_smartObj layout");
}

namespace {
// Struct_14099ea50_posSrc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099ea50_posSrc {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099ea50_posSrc) == 0xC, "Struct_14099ea50_posSrc layout");
}
struct PlayerCharacter;

// Opaque_14099d000_unusedCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14099d000_unusedCtx;

namespace {
// Struct_14099ea50_pickRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099ea50_pickRecord {
    unsigned char _pad_0[0x8];
    float locationX;                        // 08  src: GUESS (medium)
    float locationY;                        // 0C  src: GUESS (medium)
    float locationZ;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14099ea50_pickRecord) == 0x18, "Struct_14099ea50_pickRecord layout");
}

namespace {
// Struct_14099d000_valArr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14099d000_valArr {
    unsigned char _pad_0[0x18];
    void* objectInterface;                        // 18  src: GUESS (medium)
    int two;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    void* flagQword;                        // 28  src: GUESS (low)
    int argumentCount;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14099d000_valArr) == 0x38, "Struct_14099d000_valArr layout");
}
struct Provider;
extern "C" char sub_14060e990(int);
extern "C" void GFxValue_ctor_75550(void*);  // 140575550
extern "C" void GFxValue_Release(void*);  // 140575960
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* unused, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
struct IUIMessageData;
struct UIMessageQueue;
extern "C" long long MapMenu_RegisterHandlers(char* self, char enable, int mask);  // 14099bbf0
extern "C" void UIMessageQueue_AddMessage(UIMessageQueue* self, void* src, int type, IUIMessageData* data);  // 1401b47f0
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" char DAT_14196f5d8[];
extern "C" char DAT_141987500[];
extern "C" unsigned int DAT_14369a278;
namespace {
struct ArrGuard {
    char* p;
    ~ArrGuard() { CRT_EHVectorDestructorIterator(p, 0x18, 2, GFxValue_Release); }
};
}
extern "C" NiNode* DAT_143203538;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_14331c458[];
extern "C" float DAT_143258c20;
extern "C" float DAT_143258c24;
extern "C" float DAT_143258c28;
extern "C" void* TESWorldSpace_GetTerrainManager(TESWorldSpace* p);  // 14030db20
extern "C" void PlayerCharacter_SetPlayerMapMarker(void* a, void* b, TESForm* c);  // 14074cc30
extern "C" void* MapMarker_UpdatePlayerSetMarker(void* dst, void* src);  // 140999c60
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" void* NiPick_ctor(char* self, unsigned short cap, unsigned short w);  // 140f1f810
extern "C" void NiPick_dtor(char* self);  // 140f1f8d0
extern "C" unsigned long long NiPick_PickObjects(int* self, void* param_2, void* param_3, char resetCount);  // 140f1f920
namespace {
struct Scrap {
    int d[4];
    char pad0;
    char b;
    char pad1[6];
    volatile long* p;
    char pad2[8];
    char** q;
    char tail[0x20];  // +0x30: ctor sub_140f1f810 writes to +0x4c (retail object 0x50)
};
static_assert(sizeof(Scrap) == 0x50, "retail size");
struct ScrapGuard {
    Scrap* s;
    ~ScrapGuard() { NiPick_dtor((char*)s); }
};
}
namespace {
// Struct_14099b4e0_unk48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099b4e0_unk48 {
    unsigned char _pad_0[0x18];
    unsigned char isEnabled;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14099b4e0_unk48) == 0x19, "Struct_14099b4e0_unk48 layout");
}
namespace {
// Struct_14099b4e0_refPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099b4e0_refPtr {
    unsigned char _pad_0[0x54];
    float position;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099b4e0_refPtr) == 0x58, "Struct_14099b4e0_refPtr layout");
}
namespace {
// Struct_14099b4e0_mapMenu: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099b4e0_mapMenu {
    unsigned char _pad_0[0x40];
    char* moveHandler;                        // 40  src: GUESS (low) (field of MapMenu)
    char* lookHandler;                        // 48  src: GUESS (low) (field of MapMenu)
    char* zoomHandler;                        // 50  src: GUESS (low) (field of MapMenu)
    unsigned int mapMarker;                 // 58  src: GUESS (low) (field of MapMenu)
    unsigned char _pad_5C[0x30414];
    char* markers;  // 30470  src: GUESS (medium)
    unsigned char _pad_30478[0x8];
    unsigned int markerCount;  // 30480  src: GUESS (medium)
    unsigned char _pad_30484[0x108];
    unsigned char controlsReady;  // 3058C  src: GUESS (low) (field of MapMenu)
    unsigned char _pad_3058D[0x3];
};
static_assert(sizeof(Struct_14099b4e0_mapMenu) == 0x30590, "Struct_14099b4e0_mapMenu layout");
}
namespace {
// Struct_14099b4e0_marker: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099b4e0_marker {
    char* markerData;                        // 00  src: GUESS (medium)
    unsigned int refHandle;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    unsigned int markerKind;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14099b4e0_marker) == 0x20, "Struct_14099b4e0_marker layout");
}
namespace {
// Struct_14099b4e0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099b4e0_candidate {
    unsigned char _pad_0[0x8];
    unsigned int refHandle;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    unsigned int markerKind;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14099b4e0_candidate) == 0x20, "Struct_14099b4e0_candidate layout");
}
namespace {
struct BSStr {
    const char* data;
    uint32_t size;
    uint32_t pad;
};
struct MemoryManager {};
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" void BSTArray_BSString_dtor(char* self);  // 140144690
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" bool MapMarkerData_GetTravelLoc(char* a);  // 140190b40
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(void** self);  // 1402f3e00
extern "C" unsigned char TESWorldSpace_IsPointInBorderRegion(char* self, float* pt);  // 140312f10
extern "C" bool Actor_IsOnFlyingMount(void* self, void* p);  // 1406abb10
extern "C" bool PlayerCharacter_CanFastTravel(char* self, bool quiet);  // 140744320
extern "C" unsigned int GetSetting_bFlyingMountFastTravelCruiseEnabled_GENERAL(void* self);  // 14075e140
extern "C" void MenuControls_UnregisterHandler(char* self, char* eventHandler);  // 14095f580
extern "C" unsigned char MessageBoxMenu_Create_62940(const char** self, char** p2, bool p3, unsigned int messageType, int p5, char* p6);  // 140962940
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long self);  // 140962a90
extern "C" char* sub_14099a4d0(char* a);
extern "C" FastTravelConfirmCallback* FastTravelConfirmCallback_delete(void* self, char flags);  // 14099f8c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" void MemoryManager_OneTimeInit(char* mm, volatile int* once);  // 140cde810
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char vtbl_1418eec40[];
extern "C" char vtbl_1419873e0[];
extern "C" char vtbl_141987410[];
extern "C" void* DAT_1420abc90;
extern "C" void* DAT_1420abca8;
extern "C" const char* DAT_1420ad3d0;
extern "C" void* DAT_1420af0c8;
extern "C" const char* DAT_1420af0e0;
extern "C" uint32_t DAT_14219e55c;
extern "C" char* DAT_1431dfd78;
extern "C" char* DAT_143210e38;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct ArrSub1 {
    char data[0x10];
    __forceinline ArrSub1() { BSTArrayHeapAllocator_ctor(data); }
};

struct ArrSub2 {
    char data[0x08];
    __forceinline ArrSub2() { BSTArrayBase_ctor(data); }
};

struct StrArr {
    ArrSub1 s1;
    ArrSub2 s2;
    __forceinline StrArr() {}
    __forceinline ~StrArr() { BSTArray_BSString_dtor(s1.data); }
};

struct BSStringHolder {
    BSStr str;
    __forceinline BSStringHolder() {
        str.data = nullptr;
        str.size = 0;
    }
    __forceinline ~BSStringHolder() {
        const char* d = str.data;
        if (d) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
            MemoryManager_Deallocate_de6a0((MemoryManager*)MemoryManager_Instance_cbuffer, (void*)d, false);
        }
    }
};

struct CallbackBase {
    void* vt;
    volatile long refCount;
    uint32_t pad;
    char* menu;
    float f1;
    float f2;
};

struct PlaceMarkerCB : CallbackBase {
    static void* operator new(size_t s) noexcept { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}
    __forceinline PlaceMarkerCB(char* m) {
        refCount = 0;
        vt = vtbl_1419873e0;
        menu = m;
        f1 = *(float*)(g_UIManager_ctor_pMenuCursorState + 4);
        f2 = *(float*)(g_UIManager_ctor_pMenuCursorState + 8);
    }
};

struct FastTravelCB : CallbackBase {
    static void* operator new(size_t s) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        MemoryManager_Deallocate_de6a0((MemoryManager*)MemoryManager_Instance_cbuffer, p, false);
    }
    __forceinline FastTravelCB(char* m) {
        refCount = 0;
        vt = vtbl_141987410;
        menu = m;
        f1 = *(float*)(g_UIManager_ctor_pMenuCursorState + 4);
        f2 = *(float*)(g_UIManager_ctor_pMenuCursorState + 8);
    }
};

struct CBSp {
    CallbackBase* p;
    __forceinline CBSp(CallbackBase* cb) : p(cb) {
        if (cb)
            _InterlockedIncrement(&cb->refCount);
    }
    __forceinline ~CBSp() {
        CallbackBase* c = p;
        if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1) {
            ((PolymorphicObject*)c)->DeletingDtor(1);
        }
    }
};

struct MsgBoxData {
    void* vt;
    uint16_t unk8;
    uint16_t padA[3];
    BSStr bodyText;
    StrArr buttons;
    uint32_t unk38;
    int32_t unk3C;
    CallbackBase* callback;
    uint64_t unk48;

    static void* operator new(size_t s) noexcept { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}

    __forceinline MsgBoxData() {
        unk8 = 0;
        vt = vtbl_1418eec40;
        bodyText.data = nullptr;
        bodyText.size = 0;
        unk38 = 0;
        unk3C = -1;
        callback = nullptr;
        unk48 = 10;
    }
};

}

// sub_14099d000  name: MapMenu::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_eventSource) override)
// Conditional ShowJournal dispatch under a 2-element array EH scope; TLS-tagged virtual call on the success path.
BSEventNotifyControl MapMenu::ProcessEvent(const MenuOpenCloseEvent* a_event_ /* src: COMMONLIB (high) */, BSTEventSourceT<MenuOpenCloseEvent>* a_eventSource) {
    SKD_FN(14099d000);
    MenuOpenCloseEvent* a_event = (MenuOpenCloseEvent*)a_event_;  // EVID1 w10: the typed parameter, read as before
    Struct_14099d000_self* self /* src: GUESS (medium) */ = (Struct_14099d000_self*)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this);
    if (!sub_14060e990(1) && *(long long*)a_event == ((long long)g_pInterfaceStrings->journalMenu.data)) {
        // one record {vtable, 2 x 0x18 values, count at +0x30 of the values} as in retail (was: the vtable in a
        // separate local -> the provider read stale stack)
        struct {
            void* vt;
            char v17[0x38];
        } rec;
        rec.vt = FxResponseArgs_1_vftable;
        Struct_14099d000_valArr* valArr = (Struct_14099d000_valArr*)rec.v17;  // src: GUESS (medium)
        EHVectorConstructorIterator(valArr, 0x18, 2, GFxValue_ctor_75550, GFxValue_Release);
        ArrGuard g = {(char*)valArr};
        unsigned char eventFlag = a_event->opening;  // src: GUESS (low)
        s64 zeroQword = 0;  // src: GUESS (low)
        int two = 2;  // src: GUESS (low)
        s64 flagQword;  // src: GUESS (low)
        *(unsigned char*)&flagQword = eventFlag;
        valArr->argumentCount = 2;
        if ((valArr->two & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(valArr->objectInterface, (char*)&valArr->objectInterface, (int*)valArr->flagQword);
            valArr->objectInterface = 0;
        }
        valArr->two = two;
        *(long long*)&valArr->flagQword = flagQword;
        Opaque_14099d000_unusedCtx* unusedCtx;  // src: GUESS (low)
        FxValue_AssignAndInvokeCall(((Struct_14099d000_self_b*)self)[-1].movie, str_ShowJournal, (Provider*)&rec, unusedCtx);
        unsigned char eventFlag2 = a_event->opening;  // src: GUESS (low)
        unsigned int showKind = 4;  // src: GUESS (low)
        if (eventFlag2 || !self->isLocalMapShown) showKind = 7;
        MapMenu_RegisterHandlers((char*)self - 0x30, eventFlag2 == 0, showKind);
        bool hideFlag = !a_event->opening && !self->isLocalMapShown;  // src: GUESS (low)
        self->isCursorRequested = hideFlag;
        self->isJournalClosed = (a_event->opening == 0);
        if (!a_event->opening) {
            // TLS-held per-thread slot; value is saved and restored around the call
            int* threadState = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
            int savedState = *threadState;  // src: GUESS (medium)
            *threadState = 0x46;
            ((Struct_14099d000_self_b*)self)[-1].menuFlags |= 4u;
            char* vmObj = *(char**)&((Struct_14099d000_self_b*)self)[-1].movie;  // src: GUESS (medium)
            ((GFxMovieView*)vmObj)->vtbl->SetMouseCursorCount((GFxMovieView*)vmObj, 1);  // class: GUESS (confidence: medium) (read, not recorded)
            UIMessageQueue_AddMessage(g_pUIMessageQueue, &g_pInterfaceStrings->cursorMenu, 1, 0);
            *threadState = savedState;
            self->isCursorRequested = (self->isLocalMapShown == 0);
        }
    }
    return BSEventNotifyControl::kContinue;
}

// sub_14099ea50  name: MapMenu::ExecutePick  // src: LE_MAP (?ExecutePick@MapMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 21.7, gap 13.1)
// sub_14099ea50: decrements owner counter, refreshes scrap-handle state and cached float triple
unsigned long long MapMenu::ExecutePick() {
    SKD_FN(14099ea50);
    unsigned long long result = *(unsigned int*)&this->markerPickCountdown;
    if ((unsigned)result) {
        result = (unsigned)(result - 1);
        *(unsigned int*)&this->markerPickCountdown = result;
        TESWorldSpace* worldSpace = this->worldSpace;  // src: GUESS (high) (field read)
        if (worldSpace) {
            result = (unsigned long long)TESWorldSpace_GetTerrainManager(worldSpace);
            if (result) {
                NiNode* refObj = g_pNiNode_2;  // src: GUESS (low) (refcounted global, +8 is refcount)
                if (refObj) {
                    Scrap s;
                    NiPick_ctor((char*)&s, 0, 8);
                    ScrapGuard g = {&s};
                    s.b = 1;
                    s.d[0] = 1;
                    NiRefObject* oldPtr = (NiRefObject*)s.p;  // src: GUESS (medium) (previous scrap pointer)
                    if ((volatile long*)oldPtr != (volatile long*)refObj) {
                        _InterlockedIncrement((volatile long*)&refObj->_refCount);
                        s.p = (volatile long*)refObj;
                        if (oldPtr) {
                            if (_InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
                                oldPtr->DeleteThis();
                        }
                    }
                    s.d[3] = 1;
                    char* pickDirection = (char*)&this->cameraPickDirection;  // src: GUESS (high) (cameraPickDirection)
                    char* pickOrigin = (char*)&this->cameraPickOrigin;  // src: GUESS (high) (cameraPickOrigin)
                    if (*(unsigned int*)&this->markerPickCountdown) {
                        NiPick_PickObjects((int*)&s, pickOrigin, pickDirection, 0);
                    } else if ((unsigned char)NiPick_PickObjects((int*)&s, pickOrigin, pickDirection, 0)) {
                        Struct_14099ea50_pickRecord* pickRecord = (Struct_14099ea50_pickRecord*)*s.q;  // src: GUESS (low) (NiPick result record)
                        float pickPoint[3];  // src: GUESS (low)
                        pickPoint[0] = pickRecord->locationX;
                        pickPoint[1] = pickRecord->locationY;
                        pickPoint[2] = pickRecord->locationZ;
                        PlayerCharacter_SetPlayerMapMarker(g_pPlayer, pickPoint, this->worldSpace);  // src: GUESS (low)
                        int copyA, copyB, copyC;  // src: GUESS (low) (scratch copies of marker data)
                        MapMarker_UpdatePlayerSetMarker(&copyA, &this->localMapMenu);
                        char* markers = (char*)&this->mapMarkers;  // src: GUESS (high) (mapMarkers)
                        MapMarker_UpdatePlayerSetMarker(&copyB, markers);
                        MapMarker_UpdatePlayerSetMarker(&copyC, markers);
                        long long handleBuf;  // src: GUESS (low) (handle scratch)
                        unsigned* markerHandle = (unsigned*)MapMarker_UpdatePlayerSetMarker(&handleBuf, markers);  // src: GUESS (medium)
                        Struct_14099ea50_smartObj* smartObj = 0;  // src: GUESS (low) (smart pointer out-param)
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(markerHandle, (char**)&smartObj);
                        Struct_14099ea50_posSrc* posSrc = (Struct_14099ea50_posSrc*)(smartObj ? (char*)&smartObj->location : NiPoint3_ZERO);  // src: GUESS (low)
                        g_MapMenu_float = posSrc->x;
                        g_MapMenu_float_2 = posSrc->y;
                        g_MapMenu_float_3 = posSrc->z;
                        if (smartObj) {
                            char* refCounted = (char*)&smartObj->unk20;  // src: GUESS (low)
                            if ((_InterlockedDecrement((volatile long*)&smartObj->refCount) & 0x3ff) == 0)
                                ((NiRefObject*)refCounted)->DeleteThis();
                        }
                    } else {
                        UIUtils_PlayMenuSound_920a0(g_pInterfaceStrings->uiMenuCancel.data);
                    }
                }
            }
        }
    }
    return result;
}

// sub_14099b4e0  name: MapMenu::MarkerClick  // src: EXE (FxDelegate callback "MarkerClick" registered by sub_14099cdc0, vtable slot of that class)
// sub_14099b4e0: MapMenu marker click handler: fast travel confirmation box (FastTravelConfirmCallback, vtbl
// 0x141987410) or the "place marker" box (PlacePlayerMarkerCallbackFunctor, vtbl 0x1419873e0). From the fk05 draft,
// checked block by block against the retail asm; fixes: sub_14075e140 gets rcx, index converts via int64 (cvttsd2si
// rax), the callback / box allocations are null-checked like retail (noexcept operator new).
// static
void MapMenu::MarkerClick(FxDelegateArgs* self /* src: GUESS (low) */) {
    SKD_FN(14099b4e0);
    Struct_14099b4e0_mapMenu* mapMenu = (Struct_14099b4e0_mapMenu*)*(char**)&self->_handler;  // src: GUESS (medium)
    if (!mapMenu || self->_numArgs != 1)
        return;

    uint32_t markerIndex = (uint32_t)(int64_t)*(double*)((char*)self->_args + 0x10);  // src: GUESS (medium)
    Struct_14099b4e0_marker* marker = (Struct_14099b4e0_marker*)(mapMenu->markers + 0x38ULL * markerIndex);  // src: GUESS (medium)
    mapMenu->mapMarker = BSUntypedPointerHandle_16_10_hNull;
    uint32_t target = 0;  // src: GUESS (medium)

    bool canFastTravel = Actor_IsOnFlyingMount((*(char**)&g_pPlayer), nullptr) && (uint8_t)GetSetting_bFlyingMountFastTravelCruiseEnabled_GENERAL((*(char**)&g_pPlayer));  // src: GUESS (medium)

    uint32_t markerKind = marker->markerKind;  // src: GUESS (medium)
    if (markerKind == 0) {
        target = marker->refHandle;
    } else if (markerKind == 1) {
        for (uint32_t i = 0; i < mapMenu->markerCount; ++i) {
            if (mapMenu->mapMarker != BSUntypedPointerHandle_16_10_hNull)
                break;
            Struct_14099b4e0_candidate* candidate = (Struct_14099b4e0_candidate*)(mapMenu->markers + 0x38ULL * i);  // src: GUESS (medium)
            if (candidate->markerKind == 0 && candidate->refHandle == marker->refHandle) {
                target = marker->refHandle;
                marker = (Struct_14099b4e0_marker*)candidate;
            }
        }
    } else if (markerKind == 2 && canFastTravel) {
        uint32_t handle = marker->refHandle;
        RefGuard ref;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &ref.p);
        Struct_14099b4e0_refPtr* refPtr = (Struct_14099b4e0_refPtr*)ref.p;  // src: GUESS (medium)
        if (refPtr && TESWorldSpace_IsPointInBorderRegion((char*)TESObjectREFR_GetWorldSpace((void**)(*(char**)&g_pPlayer)), &refPtr->position)) {
            target = marker->refHandle;
        } else {
            target = BSUntypedPointerHandle_16_10_hNull;
        }
    }

    if (target == BSUntypedPointerHandle_16_10_hNull)
        return;

    if ((marker->markerData && MapMarkerData_GetTravelLoc(marker->markerData)) || canFastTravel) {
        if (PlayerCharacter_CanFastTravel((*(char**)&g_pPlayer), false)) {
            mapMenu->mapMarker = target;
            BSStringHolder str;
            StrArr arr;
            BSTArray_AppendStringSlot((long long*)arr.s1.data, sYes);
            BSTArray_AppendStringSlot((long long*)arr.s1.data, sNo);
            BSTArray_AppendStringSlot((long long*)arr.s1.data, sPlaceMarker);
            const char* fmt = sFastTravelConfirm;
            char* travelName = SkipIDTagPrefix((char**)sub_14099a4d0((char*)marker));  // src: GUESS (medium)
            FormatString_27190(&str.str, fmt, travelName);
            {
                CBSp cb(new FastTravelCB(((char*)mapMenu)));
                MessageBoxMenu_Create_62940(&str.str.data, (char**)&cb.p, true, 0x19, 4, arr.s1.data);
            }
            char* ptrs[3];
            ptrs[0] = mapMenu->zoomHandler;
            ptrs[1] = mapMenu->lookHandler;
            ptrs[2] = mapMenu->moveHandler;
            uint32_t mask = 1;
            for (size_t k = 0; k < 3; ++k) {
                if ((mask & 7) != 0) {
                    MenuEventHandler* item = (MenuEventHandler*)ptrs[k];  // src: GUESS (confidence: medium) (read off the code: item -> MenuEventHandler)
                    MenuControls_UnregisterHandler(g_pMenuControls, (char*)item);
                    *(uint8_t*)&item->registered = 0;
                }
                mask = _rotl(mask, 1);
            }
            ((Struct_14099b4e0_unk48*)mapMenu->lookHandler)->isEnabled = 0;
            mapMenu->controlsReady = 0;
        }
    } else {
        MsgBoxData* msgBox = new MsgBoxData();  // src: GUESS (medium)
        BSString_Set_0d710(&msgBox->bodyText, sPlaceMarkerUndiscovered, 0);
        BSTArray_AppendStringSlot((long long*)msgBox->buttons.s1.data, sYes);
        BSTArray_AppendStringSlot((long long*)msgBox->buttons.s1.data, sNo);
        msgBox->unk38 = 0x19;
        CallbackBase* placeCb = new PlaceMarkerCB(((char*)mapMenu));  // src: GUESS (medium)
        CallbackBase* oldCb = msgBox->callback;  // src: GUESS (medium)
        uint32_t mask = 1;
        if (placeCb != oldCb) {
            if (placeCb)
                _InterlockedIncrement(&placeCb->refCount);
            msgBox->callback = placeCb;
            if (oldCb && _InterlockedExchangeAdd(&oldCb->refCount, -1) == 1) {
                ((PolymorphicObject*)oldCb)->DeletingDtor(1);
            }
        }
        *(uint32_t*)&msgBox->unk48 = 4;
        MessageBoxMenu_QueueMessage((long long)msgBox);
        char* ptrs[3];
        ptrs[0] = mapMenu->zoomHandler;
        ptrs[1] = mapMenu->lookHandler;
        ptrs[2] = mapMenu->moveHandler;
        for (size_t k = 0; k < 3; ++k) {
            if ((mask & 7) != 0) {
                MenuEventHandler* item = (MenuEventHandler*)ptrs[k];
                MenuControls_UnregisterHandler(g_pMenuControls, (char*)item);
                *(uint8_t*)&item->registered = 0;
            }
            mask = _rotl(mask, 1);
        }
        ((Struct_14099b4e0_unk48*)mapMenu->lookHandler)->isEnabled = 0;
        mapMenu->controlsReady = 0;
    }
}
