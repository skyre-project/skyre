// JournalMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/JournalMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with JournalMenu.cpp.
#include "types/UI3DSceneManager.h"
#include "types/MenuControls.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieView.h"
#include "types/JournalTab.h"
#include "types/JournalMenu.h"
#include "types/BSWin32SystemUtility.h"
#include <windows.h>
#include "types/Struct_140378e80.h"
#include "types/UIMessage.h"
#include "types/IMenu.h"
#include "types/BSUIMessageData.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/BGSSaveLoadManager.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "types/Struct_14117a8a0.h"
#include "types/Calendar.h"
#include "types/PlayerCharacter.h"
#include "types/BSSystemEvent.h"
#include "skd.h"
#include "types/BSScaleformManager.h"
#include "types/UIBlurManager.h"
#include <intrin.h>
struct FxDelegate;
struct IMenu;
struct Journal_QuestsTab;
struct Journal_SystemTab;
struct MenuControls;
struct UI3DSceneManager;
struct UIBlurManager;
extern "C" char DAT_141989d98[];
extern "C" char DAT_141989de8[];
extern "C" char DAT_141989e30[];
extern "C" char DAT_141989e50[];
extern "C" char DAT_141987ef0[];
extern "C" char DAT_141973850[];
extern "C" char DAT_1417f3e70[];
extern "C" char DAT_1418f02e0[];
extern "C" char DAT_141973850[];
extern "C" UI3DSceneManager* DAT_143230a00;
extern "C" UIBlurManager* DAT_143230018;
extern "C" MenuControls* DAT_1431dfd78;
extern "C" char DAT_143275ae0[];
extern "C" long long FxDelegate_UnregisterHandler(FxDelegate* a, IMenu* b);  // 14117a990
extern "C" void Journal_SystemTab_dtor_a5e10(Journal_SystemTab* a);  // 1409a5e10
extern "C" void Journal_QuestsTab_dtor_a14b0(Journal_QuestsTab* a);  // 1409a14b0
extern "C" void BSTEventSource_RemoveEventSink_b5f10(void* self, void* sink);  // 1401b5f10
extern "C" void SendHUDMessage_PopHUDMode(const void* a);  // 1409350a0
extern "C" void UIBlurManager_DecrementBlurCount(void* a);  // 14098caa0
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void*);  // 141177a80
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
namespace {
// Struct_1409abe30_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409abe30_DAT_14219e5c0 {
    unsigned char _pad_0[0x170];
    unsigned int numDontHideCursorWhenTopmost;  // 170  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_1409abe30_DAT_14219e5c0) == 0x174, "Struct_1409abe30_DAT_14219e5c0 layout");
}
namespace {
// Struct_1409abe30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409abe30_self {
    unsigned char _pad_0[0xDC];
    unsigned char previousLongRepeatRate[0x4];  // DC  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409abe30_self) == 0xE0, "Struct_1409abe30_self layout");
}
struct Provider;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void BSTEventSource_BGSSaveLoadManagerEvent_RegisterSink(char* self, char* item);  // 1405b9680
extern "C" void BSTEventSource_UnregisterSink_b9a40(char* self, void* target);  // 1405b9a40
extern "C" void sub_14095f6f0(char* a, char* b, char* c);
extern "C" void sub_14095f710(char* a, float b, float c);
extern "C" void TutorialMenu_OpenTutorialMenu(int a1);  // 140987240
extern "C" void StartLoadingScreenFadeIn(float a1, void* refcounted, float a3);  // 14098ddd0
extern "C" char UISaveLoadManager_Menu_HandleUIResponse(char* self, BSUIMessageData* msg, long long* a3);  // 14098f170
extern "C" void UISaveLoadManager_assign_MenuName(char* a, __int64 aw2);  // 14098f470
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" void EmptyFunction_a6450(void* self);  // 1409a6450
extern "C" void EmptyFunction_a6460(void* self);  // 1409a6460
extern "C" void sub_1409ad230(char* self);
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* unused, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" long long FxValue_AssignAndInvokeCall(void* ctx, int* val, Provider* prov);  // 14117a9d0
extern "C" unsigned char BSSystemUtility_CallVirtualSlot8(void*** a);  // 1415993d0
extern "C" char vtbl_14196f548[];
extern "C" char vtbl_14196f560[];
extern "C" char vtbl_14196f5d8[];
extern "C" char vtbl_141989e90[];
extern "C" float DAT_1420bc700;
extern "C" float DAT_1420bc980;
extern "C" float DAT_1420bc998;
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" char* DAT_1431e0140;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" unsigned char DAT_1432303b2;
extern "C" void* DAT_143258b30;
extern "C" int DAT_143258ec0;
extern "C" unsigned char DAT_143258ec4;
namespace {

struct GFxValue {
    void* pInterface;
    unsigned int Type;
    unsigned int pad0C;
    union {
        double NValue;
        bool BValue;
        void* pData;
        int* pInt;
    };

    GFxValue() {
        GFxValue_ctor_75550((char*)this);
    }
    ~GFxValue() {
        GFxValue_Release((char*)this);
    }

    struct Raw {};
    __forceinline GFxValue(Raw, bool v) {
        pInterface = nullptr;
        Type = 2;
        BValue = v;
    }
    __forceinline GFxValue(Raw, double v) {
        pInterface = nullptr;
        Type = 3;
        NValue = v;
    }
    __forceinline void ReleaseRaw() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pInterface, (char*)this, pInt);
        }
    }
    __forceinline void AssignFrom(const GFxValue& other) {
        if (this != &other) {
            if ((Type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(pInterface, (char*)this, pInt);
                pInterface = nullptr;
            }
            Type = other.Type;
            pData = other.pData;
            if ((other.Type & 0x40) != 0) {
                pInterface = other.pInterface;
                GFxValue_ObjectInterface_ObjectAddRef(other.pInterface, (char*)this, other.pInt);
            }
        }
    }
};

template <int N>
struct FxResponseArgs {
    void* vftable;
    GFxValue args[N + 1];
    unsigned int index;
    unsigned int pad;

    __forceinline FxResponseArgs(void* vt) : vftable(vt), index(1) {}

    __forceinline void Add(const GFxValue& v) {
        if (index <= (unsigned int)N) {
            args[index++].AssignFrom(v);
        }
    }
};

struct FadeThenLoadCallback {
    void* vftable;
    unsigned int refCount;
    unsigned int pad0C;
    unsigned int val10;
    unsigned int pad14;

    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline FadeThenLoadCallback(unsigned int v)
        : vftable(vtbl_141989e90), refCount(0), val10(v) {}
};

}
struct FxDelegateArgs;
struct Calendar;
extern "C" unsigned short Actor_GetLevel(char* a);  // 1406797a0
extern "C" long long CharacterProgression_GetLevelInfo(void* self, void* outValue, void* outFloat);  // 14078dc60
extern "C" long long FxDelegateArgs_Respond(FxDelegateArgs* self, void* fxResponseArgs);  // 14117a8a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char vtbl_141978dd0[];
extern "C" float DAT_141b5bf14;
extern "C" Calendar* DAT_1421a05d0;
extern "C" PlayerCharacter* DAT_143230778;
// class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
namespace {

struct GFxValue_1409ac8b0 {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    union {
        const char* pString;
        double NValue;
        uintptr_t Data;
    };

    __forceinline bool IsManaged() const {
        return (Type & 0x40) != 0;
    }

    __forceinline void AcquireManaged(const GFxValue_1409ac8b0& src) {
        pObjectInterface = src.pObjectInterface;
        ((void (*)(void* /*unused*/, void* tag, void* obj))GFxValue_ObjectInterface_ObjectAddRef)(pObjectInterface, this, (int*)Data);
    }

    __forceinline void ReleaseManaged() {
        ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(pObjectInterface, this, (int*)Data);
        pObjectInterface = 0;
    }

    __forceinline GFxValue_1409ac8b0(const char* s) : pObjectInterface(0), Type(4), pString(s) {}
    __forceinline GFxValue_1409ac8b0(double n) : pObjectInterface(0), Type(3), NValue(n) {}

    __forceinline ~GFxValue_1409ac8b0() {
        if (IsManaged()) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(pObjectInterface, this, (int*)Data);
        }
    }

    __forceinline GFxValue_1409ac8b0& operator=(const GFxValue_1409ac8b0& other) {
        if (this != &other) {
            if (IsManaged()) {
                ReleaseManaged();
            }
            Type = other.Type;
            Data = other.Data;
            if (other.IsManaged()) {
                AcquireManaged(other);
            }
        }
        return *this;
    }
};

struct FxResponseArgs3 {
    void* vftable;
    char values[4 * 0x18];
    unsigned int index;
    unsigned int padBC;

    __forceinline FxResponseArgs3() {
        vftable = vtbl_141978dd0;
        EHVectorConstructorIterator(
            values,
            0x18,
            4,
            reinterpret_cast<void(__cdecl*)(void*)>(&GFxValue_ctor_75550),
            reinterpret_cast<void(__cdecl*)(void*)>(&GFxValue_Release));
        index = 1;
    }

    __forceinline ~FxResponseArgs3() {
        CRT_EHVectorDestructorIterator(
            values,
            0x18,
            4,
            reinterpret_cast<void (*)(void*)>(&GFxValue_Release));
    }

    __forceinline void Add_1409ac8b0(const GFxValue_1409ac8b0& v) {
        if (index <= 3) {
            reinterpret_cast<GFxValue_1409ac8b0*>(values)[index++] = v;
        }
    }
};

}
struct BGSSaveLoadManager;
extern "C" long long BGSSaveLoadManager_QueueSaveLoadTask(BGSSaveLoadManager* p, unsigned int flags);  // 140625850
extern "C" char DAT_1420bc9c8[];
struct JournalTab;
struct MenuEventHandler;
struct EventSource;
extern "C" Journal_QuestsTab* Journal_QuestsTab_ctor(Journal_QuestsTab* self);  // 1409a1450
extern "C" Journal_SystemTab* Journal_SystemTab_ctor(Journal_SystemTab* self);  // 1409a5d20
extern "C" long long JournalTab_InitTab(JournalTab* a, void* b, void* c);  // 1409ad7b0
extern "C" void MenuControls_RegisterHandler(MenuControls* a, MenuEventHandler* b);  // 14095f4b0
extern "C" void BSTEventSource_AddEventSink(void* self, void* sink);  // 1401b5440
extern "C" void SendHUDMessage_PushHUDMode(const void* a);  // 140935090
extern "C" bool UI_QPauseMenuDisabled(void* a);  // 1411696e0
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" char DAT_141989e40[];
extern "C" char DAT_141989d70[];
extern "C" char DAT_1418ef390[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    TagScope() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x46;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_1409ad350  name: JournalMenu::~JournalMenu  // src: COMMONLIB (vtable slot 0x0: ~JournalMenu() override)
// JournalMenu ctor (sub_1409ad350): installs vtables, inits sub-objects, optional free on a2&1.
void* JournalMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409ad350);
    JournalMenu* menu /* src: GUESS (medium) */ = this;
    JournalMenu* self = menu;  // src: GUESS (low)
    try {
        *(void**)self = JournalMenu_vftable;
        *(void**)&static_cast<MenuEventHandler&>(*self) = JournalMenu_vftable_MenuEventHandler;
        *(void**)&static_cast<BSTEventSinkT<BSSystemEvent>&>(*self) = JournalMenu_vftable_BSTEventSink;
        if ((self->menuFlags & 0x80) != 0)
            UI3DSceneManager_pInstance->PopLightScheme(0);
        {
            JournalTab* o = (JournalTab*)&self->questsTab;
            o->Unk_03();
        }
        FxDelegate_UnregisterHandler(self->fxDelegate, (IMenu*)&self->questsTab);
        {
            JournalTab* o = (JournalTab*)&self->statsTab;
            o->Unk_03();
        }
        FxDelegate_UnregisterHandler(self->fxDelegate, (IMenu*)&self->statsTab);
        {
            JournalTab* o = (JournalTab*)&self->systemTab;
            o->Unk_03();
        }
        FxDelegate_UnregisterHandler(self->fxDelegate, (IMenu*)&self->systemTab);
        SendHUDMessage_PopHUDMode(str_JournalMode);
        g_pMenuControls->UnregisterHandler(&static_cast<MenuEventHandler&>(*self));
        {
            // Sink list (BSTArray at +8) of the system utility object
            BSWin32SystemUtility* sysUtil = BSWin32SystemUtility_func();  // src: GUESS (medium)
            BSTEventSource_RemoveEventSink_b5f10(&sysUtil->sinks, &static_cast<BSTEventSinkT<BSSystemEvent>&>(*self));
        }
        UIBlurManager_DecrementBlurCount(g_pUIBlurManager);
        Journal_SystemTab_dtor_a5e10((Journal_SystemTab*)&self->systemTab);
        self->statsTab.unk00 = JournalTab_vftable;
        {
            void* child = self->statsTab.unk10;  // src: GUESS (medium)
            if (child)
                ((GFxMovieView*)child)->vtbl->Release((GFxMovieView*)child);
        }
        self->statsTab.unk00 = FxDelegateHandler_vftable;
        GRefCountImplCore_dtor_f3100(&self->statsTab);
        Journal_QuestsTab_dtor_a14b0((Journal_QuestsTab*)&self->questsTab);
        *(void**)&static_cast<BSTEventSinkT<BSSystemEvent>&>(*self) = BSTEventSink_BSSystemEvent_vftable;
        *(void**)&static_cast<MenuEventHandler&>(*self) = MenuEventHandler_vftable;
        self->IMenu::Destruct();
        // flag bit 0: release this object; bit 2 selects the direct free path
        if ((flags & 1) != 0) {
            if ((flags & 4) != 0) {
                crt_global_delete(menu);  // src: GUESS (low)
            } else {
                void* obj = *(void**)GMemory_pGlobalHeap;
                ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, self);
            }
        }
    } catch (...) {
        throw;
    }
    return menu;  // src: GUESS (low)
}

// sub_1409abe30  name: JournalMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409abe30: JournalMenu::ProcessMessage
unsigned int JournalMenu::ProcessMessage_1409abe30(UIMessage* message /* src: GUESS (medium) */) {
    SKD_FN(1409abe30);
    unsigned int result = 0;
    unsigned int msgType = message->type;

    switch (msgType) {
    case 0: {
        BSUIMessageData* msgData = (BSUIMessageData*)*(char**)&message->data;
        if (msgData) {
            void* str = msgData->fixedStr.data;
            InterfaceStrings* uiStr = g_pInterfaceStrings;
            if (str == (void*)uiStr->showJournal.data) {
                FxResponseArgs<0> resp(vtbl_14196f560);
                FxValue_AssignAndInvokeCall(this->uiMovie, (int*)"ShowMenu", (Provider*)&resp);
            } else if (str == (void*)uiStr->journalSettingsSaved.data) {
                FxResponseArgs<0> resp(vtbl_14196f560);
                FxValue_AssignAndInvokeCall(this->uiMovie, (int*)"SettingsSaved", (Provider*)&resp);
            } else if (str == (void*)uiStr->refreshMenu.data) {
                FxResponseArgs<0> resp(vtbl_14196f560);
                FxValue_AssignAndInvokeCall(this->uiMovie, (int*)"RefreshSystemButtons", (Provider*)&resp);
                EmptyFunction_a6450(&this->systemTab);
            } else if (str == g_strLoadGame) {
                FadeThenLoadCallback* cb = new FadeThenLoadCallback((*(unsigned int*)&msgData->data));
                StartLoadingScreenFadeIn(fLoadGameFadeSecs_General, cb, 0.0f);
            } else {
                if (!UISaveLoadManager_Menu_HandleUIResponse(UISaveLoadManager_pInstance, msgData, (long long*)&this->uiMovie)) {  // src: GUESS (confidence: low) (read off the code: member none)
                    result = 2;
                }
            }
        }
        EmptyFunction_a6460(&this->systemTab);
        return result;
    }
    case 1: {
        UISaveLoadManager_assign_MenuName(UISaveLoadManager_pInstance, (__int64)(&g_pInterfaceStrings->journalMenu));
        char* saveLoad = UISaveLoadManager_pInstance;
        BSTEventSource_BGSSaveLoadManagerEvent_RegisterSink((char*)&pSaveLoadManager->sinks, saveLoad ? (saveLoad + 8) : nullptr);
        if (message->data) {
            FxResponseArgs<2> resp(vtbl_14196f548);
            int savedSetting = *(unsigned char*)((BSUIMessageData*)message->data)->data ? g_JournalMenu_ProcessMessage_int : 0;
            {
                GFxValue tmp(GFxValue::Raw{}, (double)(unsigned int)savedSetting);
                resp.Add(tmp);
                tmp.ReleaseRaw();
            }
            bool tabsDisabled = JournalMenu_bTabsDisabled || ((Struct_1409abe30_DAT_14219e5c0*)UI_pInstance)->numDontHideCursorWhenTopmost > 0;  // src: GUESS (confidence: high)
            {
                GFxValue tmp(GFxValue::Raw{}, tabsDisabled);
                resp.Add(tmp);
                tmp.ReleaseRaw();
            }
            FxValue_AssignAndInvokeCall(this->uiMovie, (int*)"RestoreSavedSettings", (Provider*)&resp);
            UIUtils_PlayMenuSound_920a0("UIJournalOpen");
            BSWin32SystemUtility* systemUtil = BSWin32SystemUtility_func();  // src: GUESS (confidence: medium)
            if (BSSystemUtility_CallVirtualSlot8((void***)systemUtil)) {
                TutorialMenu_OpenTutorialMenu(0xFC);
            } else {
                sub_1409ad230((char*)this);
            }
            sub_14095f6f0((*(char**)&g_pMenuControls), (char*)&this->previousShortRepeatRate, (char*)((Struct_1409abe30_self*)this)->previousLongRepeatRate);
            sub_14095f710((*(char**)&g_pMenuControls), fJournalShortRepeatRate_Interface, fJournalLongRepeatRate_Interface);
            EmptyFunction_a6450(&this->systemTab);
        }
        return result;
    }
    case 3: {
        if (!this->isClosing) {
            FxResponseArgs<1> resp(vtbl_14196f5d8);
            {
                GFxValue tmp(GFxValue::Raw{}, true);
                resp.Add(tmp);
                tmp.ReleaseRaw();
            }
            FxValue_AssignAndInvokeCall(this->uiMovie, (int*)"StartCloseMenu", (Provider*)&resp);
            result = 1;
        }
        char* saveLoad = UISaveLoadManager_pInstance;
        BSTEventSource_UnregisterSink_b9a40((char*)&pSaveLoadManager->sinks, saveLoad ? (saveLoad + 8) : nullptr);
        return result;
    }
    case 7:
        return 0;
    case 13:
        g_Main_Swap_flag = 0;
        return result;
    default:
        return ((IMenu*)this)->IMenu::ProcessMessage(message);
    }
}

// sub_1409ac8b0  name: JournalMenu::RequestPlayerInfo  // src: EXE (FxDelegate callback "RequestPlayerInfo" registered by sub_1409ac4d0, vtable slot of that class)
// sub_1409ac8b0: populates FxResponseArgs<3> with calendar date string, player level, and XP progress percentage
// static
void JournalMenu::RequestPlayerInfo(Struct_14117a8a0* delegateArgs /* src: GUESS (medium) */) {
    SKD_FN(1409ac8b0);
    FxResponseArgs3 args;
    char dateBuf[0x200];

    Calendar_pInstance->GetTimeDateString(dateBuf, 0x200u, 1);
    args.Add_1409ac8b0(GFxValue_1409ac8b0(dateBuf));

    float progress = 0.0f;
    float curXP = 0.0f;
    float maxXP = 0.0f;

    CharacterProgression_GetLevelInfo(
        g_pPlayer->skills,
        &curXP,
        &maxXP);

    unsigned short level = Actor_GetLevel((char*)g_pPlayer);
    args.Add_1409ac8b0(GFxValue_1409ac8b0(static_cast<double>(level)));

    if (maxXP != 0.0f) {
        progress = (curXP / maxXP) * kFloat_100;
    }
    args.Add_1409ac8b0(GFxValue_1409ac8b0(static_cast<double>(progress)));

    FxDelegateArgs_Respond((FxDelegateArgs*)delegateArgs, &args);
}

// sub_1409ad160  name: JournalMenu::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSource<BSSystemEvent>* a_eventSource) override)
// sub_1409ad160: dispatch on a2->type (2 -> sub_1409ad230(a1-0x40); 3 && flag -> sub_140625850); returns 0
BSEventNotifyControl JournalMenu::ProcessEvent_1409ad160(BSSystemEvent* event /* src: GUESS (medium) */) {
    SKD_FN(1409ad160);
    long long self /* src: GUESS (medium) */ = (long long)this;
    int eventType = event->eventType;  // src: GUESS (medium)
    // type 2 forwards to the sub-object at self-0x40; type 3 is gated by a global flag
    if (eventType - 2 == 0) {
        ((void (*)(void* p))sub_1409ad230)((void*)(self - 0x40));
    } else if (eventType == 3 && bAutoSaveOnUserStale_SaveGame[0] != 0) {
        BGSSaveLoadManager_QueueSaveLoadTask(pSaveLoadManager, 0xF0000040u);
        return BSEventNotifyControl::kContinue;
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1409ad5a0  name: JournalMenu::Create  // src: GUESS (confidence: medium) (allocates 0xE8 object, constructs fields, loads "Quest_Journal" movie, returns menu)
// sub_1409ad5a0: allocate + construct JournalMenu object (0xE8 bytes), register "Quest_Journal" menu, return it (or 0).
// static
__int64 JournalMenu::Create() {
    SKD_FN(1409ad5a0);
    TagScope tag;

    // allocation via the global allocator vtable slot 0x50 (size 0xE8)
    JournalMenu* journalMenu = (JournalMenu*)((void* (*)(void*, unsigned, int))(*(GMemoryHeap**)&GMemory_pGlobalHeap)->vtbl->Alloc_A)((*(GMemoryHeap**)&GMemory_pGlobalHeap), 0xE8, 0);  // src: GUESS (high) constructed JournalMenu
    if (journalMenu) {
        journalMenu->IMenu::Construct();
        journalMenu->MenuEventHandler::_refCount = 0;
        *(unsigned short*)&journalMenu->registered = 0;
        *(void**)journalMenu = JournalMenu_vftable;
        *(void**)&static_cast<MenuEventHandler&>(*journalMenu) = JournalMenu_vftable_MenuEventHandler;
        *(void**)&static_cast<BSTEventSinkT<BSSystemEvent>&>(*journalMenu) = JournalMenu_vftable_BSTEventSink;
        Journal_QuestsTab_ctor((Journal_QuestsTab*)&journalMenu->questsTab);
        journalMenu->statsTab.unk00 = GRefCountImplCore_vftable;
        journalMenu->statsTab.unk08 = 1;
        journalMenu->statsTab.unk10 = 0;
        journalMenu->statsTab.unk00 = Journal_StatsTab_vftable;
        Journal_SystemTab_ctor((Journal_SystemTab*)&journalMenu->systemTab);
        *(void**)&journalMenu->unkD0 = 0;
        *(void**)&journalMenu->previousShortRepeatRate = 0;
        *(unsigned short*)&journalMenu->isClosing = 0;
        journalMenu->menuFlags = 0xF29;
        float alpha = 0.0f;
        if (BSScaleformManager_pInstance->LoadMovie(journalMenu, &journalMenu->uiMovie, str_QuestJournal, 2, alpha)) {
            if (UI_QPauseMenuDisabled(UI_pInstance)) {
                journalMenu->menuFlags |= 0x80u;
                UI3DSceneManager_pInstance->PushLightScheme(0);
            }
            JournalTab_InitTab((JournalTab*)&journalMenu->questsTab, &journalMenu->uiMovie, &journalMenu->fxDelegate);
            JournalTab_InitTab((JournalTab*)&journalMenu->statsTab, &journalMenu->uiMovie, &journalMenu->fxDelegate);
            JournalTab_InitTab((JournalTab*)&journalMenu->systemTab, &journalMenu->uiMovie, &journalMenu->fxDelegate);
            SendHUDMessage_PushHUDMode(str_JournalMode);
            MenuControls_RegisterHandler(g_pMenuControls, &static_cast<MenuEventHandler&>(*journalMenu));
            journalMenu->inputContext = 0xC;
            journalMenu->depthPriority = 5;
            BSWin32SystemUtility* utility = BSWin32SystemUtility_func();  // src: GUESS (medium) return value of sub_141598ef0
            BSTEventSource_AddEventSink(&utility->sinks, &static_cast<BSTEventSinkT<BSSystemEvent>&>(*journalMenu));
            g_pUIBlurManager->IncrementBlurCount();
        }
    } else {
        journalMenu = 0;
    }
    return (__int64)journalMenu;
}
