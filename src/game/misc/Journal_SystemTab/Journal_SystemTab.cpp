// Journal_SystemTab: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Journal_SystemTab.h
#include "types/GFxMovieView.h"
#include "types/BSGamerProfile.h"
#include "types/Journal_SystemTab.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include <windows.h>
#include "types/FxDelegateHandler__CallbackProcessor.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BSTEventSink.h"
#include "types/BGSSaveLoadManager.h"
#include "types/GMemoryHeap.h"
#include "types/InterfaceStrings.h"
#include "types/UIMessageQueue.h"
#include <stddef.h>
#include "skd.h"
#include "global_names.h"  // global names
namespace {
struct TaggedRef {
    unsigned char _pad_0[0x8];
    long refCount;
};  // 08; src: SHAPE
}

namespace {
// Struct_1409a5d20_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a5d20_this {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_1409a5d20_this) == 0x38, "Struct_1409a5d20_this layout");
}

namespace {
// Struct_1409a5d20_DAT_143204b30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a5d20_DAT_143204b30 {
    unsigned char _pad_0[0x98];
    unsigned char gamepadEventSource[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a5d20_DAT_143204b30) == 0xA0, "Struct_1409a5d20_DAT_143204b30 layout");
}
struct UIMessageQueue;
struct UISaveLoadManager;
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141988b00[];
extern "C" void* DAT_143258da0;
extern "C" BGSSaveLoadManager* DAT_143223e60;  // class: BGSSaveLoadManager (te: singleton (methods retail calls on it + heap scan))
extern "C" void* DAT_143204b30;
extern "C" void BSTEventSource_BSSaveDataEvent_RegisterSink(void*, void*);  // 14062f900
extern "C" void* BSWin32GamerProfile_GetSingleton(void) throw(...);  // 140cfac80
extern "C" void BSTEventSource_BSGamerProfileEvent_RegisterSink(void*, void*);  // 1405b9800
extern "C" void BSTEventSource_BGSSaveLoadManagerEvent_RegisterSink(void*, void*);  // 1405b9680
extern "C" void sub_14093c990(void*, void*);
extern "C" char DAT_141988b28[];
extern "C" char DAT_141988b40[];
extern "C" char DAT_141988b58[];
extern "C" char DAT_141988b70[];
extern "C" char DAT_1419766f0[];
extern "C" char DAT_1418f5128[];
extern "C" char DAT_1418f5110[];
extern "C" char DAT_14190ac28[];
extern "C" char DAT_141987ef0[];
extern "C" char DAT_141973850[];
extern "C" UISaveLoadManager* DAT_1431e0140;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void BSTEventSource_BSRemoteGamepadEvent_UnregisterSink(void* a, void* b) throw(...);  // 14093d020
extern "C" void BSTEventSource_UnregisterSink_b9a40(void* a, void* b) throw(...);  // 1405b9a40
extern "C" void BSTEventSource_BSGamerProfileEvent_UnregisterSink(void* a, void* b) throw(...);  // 1405b9bd0
extern "C" void BSTEventSource_UnregisterSink_309a0(void* a, void* b) throw(...);  // 1406309a0
extern "C" void UISaveLoadManager_Shutdown(void* a) throw(...);  // 14098f390
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char str_141988b80[];
extern "C" char str_141988b90[];
extern "C" char str_14197b878[];
extern "C" char str_141988ba0[];
extern "C" char str_141988bb0[];
extern "C" char str_141988bc0[];
extern "C" char str_141988bd8[];
extern "C" char str_141988bf8[];
extern "C" char str_141988c08[];
extern "C" char DAT_1419769d8[];
extern "C" char str_141988c20[];
extern "C" char str_141988c30[];
extern "C" char str_141988c40[];
extern "C" char str_141988c60[];
extern "C" char str_141988c70[];
extern "C" char DAT_1418f4a30[];
extern "C" void UISaveLoadManager_RegisterCallbacks(void* self, void* a2);  // 1409908a0
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" long long Journal_SystemTab_Accept_Settings(Journal_SystemTab* self, FxDelegateHandler__CallbackProcessor* processor);  // 1409a8dd0
extern "C" __int64 Journal_SystemTab_RegisterFxCallbacks(Journal_SystemTab* self, FxDelegateHandler__CallbackProcessor* processor);  // 1409a81d0
extern "C" void Journal_SystemTab_RespondTrue();  // 1409a76a0
extern "C" long long FadeThenMainMenuCallback_Create();  // 1409a6470
extern "C" char* sub_1409a64f0();
extern "C" void Journal_SystemTab_UpdateDisabledOptions();  // 1409a6510
extern "C" void Journal_SystemTab_SetVersionText();  // 1409a6970
extern "C" void sub_1409a6ac0();
extern "C" void Journal_SystemTab_SetHelpTopicList();  // 1409a6f90
extern "C" void Journal_SystemTab_SetHelpText();  // 1409a6bb0
extern "C" void Journal_SystemTab_SetHelpTopicText();  // 1409a7070
extern "C" void Menu_TranslateTextCallback();  // 140991e30
extern "C" long long Journal_SystemTab_SaveControls();  // 1409a73e0
extern "C" long long SavePreferences();  // 1409a7410
extern "C" void Journal_SystemTab_RespondFalse();  // 1409a74a0
extern "C" void EmptyFunction_a75c0();  // 1409a75c0
extern "C" char Journal_SystemTab_QuickSave();  // 1409a75d0
extern "C" void Journal_SystemTab_OpenModManager();  // 1409a7610
struct IUIMessageData;
namespace {

struct GFxstr {
    void* p;  // src: GUESS (medium) (GString node pointer)
    __forceinline GFxstr(const char* s /* src: GUESS (high) */) {
        GString_ctor_fc860(&p, s);
    }
    __forceinline ~GFxstr() {
        uintptr_t node = (uintptr_t)p & ~(uintptr_t)3;
        if (_InterlockedExchangeAdd((volatile long*)(node + 8), -1) == 1) {
            void* heap = GMemory_pGlobalHeap;
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, (void*)node);
        }
    }
};

struct RegTarget {
    void** vtbl;
};

__forceinline void Reg(RegTarget* r /* src: GUESS (medium) */, const GFxstr& s /* src: GUESS (medium) */, void* fn /* src: GUESS (medium) */) {
    ((void (*)(RegTarget*, const GFxstr*, void*))((const FxDelegateHandler__CallbackProcessor_vtbl*)((char*)r->vtbl))->Process)(r, &s, fn);  // class: GUESS (confidence: medium) (read, not recorded)
}

}
extern "C" void UIMessageQueue_AddMessage(UIMessageQueue* self, void* src, int type, IUIMessageData* data);  // 1401b47f0
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" void SendUIMessage_6eaa0(void*, int, void*);  // 14116eaa0
namespace {
struct Pin {
    ~Pin() {}
};
}
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
namespace {
// Struct_1409a77c0_DAT_143258da0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a77c0_DAT_143258da0 {
    unsigned char _pad_0[0x10];
    void* view;  // 10  src: GUESS (low) (field of Journal_SystemTab)
};
static_assert(sizeof(Struct_1409a77c0_DAT_143258da0) == 0x18, "Struct_1409a77c0_DAT_143258da0 layout");
}
// Opaque_1409a77c0_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409a77c0_v3;
struct Provider;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14196f560[];
extern "C" char str_141988c98[];
extern "C" void SendUIMessage_6eb60(char* self, int n, bool flag);  // 14116eb60
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl GFxValue_ctor_75550(void*);  // 140575550
extern "C" void __cdecl GFxValue_Release(void*);  // 140575960
// 140575960
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
// FxResponseArgs<0> as retail lays it out on the stack (rsp+38h): vtable +0, GFxValue[1] +8, count +0x20.
struct Args {
    void* vt;
    char d[0x18];
    int n;
};
static_assert(offsetof(Args, d) == 0x8 && offsetof(Args, n) == 0x20 && sizeof(Args) == 0x28,
              "FxResponseArgs<0> layout");
}
// Opaque_1409a78d0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409a78d0_a2;
struct BGSSaveLoadManager;
extern "C" void sub_1406233b0(char* a, unsigned char b);
extern "C" __int64 BGSSaveLoadManager_QueueSaveLoadTask(BGSSaveLoadManager* self, unsigned int cacheKey);  // 140625850
extern "C" unsigned char MessageBoxMenu_Create_625f0(long long self, long long callback, unsigned char isBlocking, unsigned messageType, unsigned messageCode, long long buttonList, ...);  // 1409625f0
extern "C" unsigned short BSSaveDataEvent_GetResult(char* a);  // 14159b3e0
extern "C" unsigned short BSSaveDataEvent_GetKind(char* a);  // 14159b3f0
extern "C" char* sub_14159b4e0(char* a);
extern "C" unsigned short sub_14159b4f0(char* a);
extern "C" unsigned short sub_14159b500(char* a);
extern "C" long long DAT_1420abc78;
extern "C" long long DAT_1420ac248;
namespace {
struct Copy24 {
    char bytes[24];
};
}
// Opaque_1409a7a90_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409a7a90_ref;
extern "C" unsigned short sub_140cfac60(void* a);
extern "C" unsigned short sub_140cfac70(void* a);
struct Journal_SystemTab;
struct Opaque_1409a7f38_a1;
extern "C" Journal_SystemTab* Journal_SystemTab_dtor_a7f90(Journal_SystemTab* self, char flags);  // 1409a7f90
extern "C" void Journal_SystemTab_RequestInputMappings();  // 1409a8580
extern "C" long long Journal_InputMapping_StartRemap(char* self);  // 1409a8620
extern "C" void Journal_InputMapping_ResetToDefaults();  // 1409a8730
extern "C" char sub_1409a8790(char* args);
extern "C" char DAT_141988ea0[];
extern "C" char DAT_141988eb8[];
extern "C" char DAT_141988ec8[];
extern "C" char DAT_141988ee0[];
namespace {
// Releases a tagged handle; frees via the global manager when the last reference drops.
__forceinline void drop_handle(void* h /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd((volatile long*)&((TaggedRef*)((unsigned long long)h & ~3ULL))->refCount, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((unsigned long long)h & ~3ULL));
}
}

// sub_1409a5d20  name: Journal_SystemTab::Journal_SystemTab  // src: GUESS (confidence: medium) (ctor writes vtable and wires subobjects)
// sub_1409a5d20: construct Journal_SystemTab-based object at a1, publish to global, wire subobjects, return a1.
Journal_SystemTab* Journal_SystemTab::Construct() {
    SKD_FN(1409a5d20);
    *(void**)this = GRefCountImplCore_vftable;
    this->_refCount = 1;
    this->view = 0;
    *(void**)this = Journal_SystemTab_vftable;
    *(void**)&static_cast<BSTEventSinkT<BSSaveDataEvent>&>(*this) = Journal_SystemTab_vftable + 0x28;
    ((Struct_1409a5d20_this*)this)->unk20 = Journal_SystemTab_vftable + 0x40;
    ((Struct_1409a5d20_this*)this)->unk28 = Journal_SystemTab_vftable + 0x58;
    ((Struct_1409a5d20_this*)this)->unk30 = Journal_SystemTab_vftable + 0x70;
    g_Journal_SystemTab_ptr = this;
    BSWin32SaveDataSystemUtility* saveUtility = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (high) from GetSingleton name
    BSTEventSource_BSSaveDataEvent_RegisterSink(&saveUtility->sinks, &static_cast<BSTEventSinkT<BSSaveDataEvent>&>(*this));
    BSGamerProfile* service = (BSGamerProfile*)BSWin32GamerProfile_GetSingleton();  // src: GUESS (low) subsystem singleton, role unknown
    BSTEventSource_BSGamerProfileEvent_RegisterSink(&service->profileEventSource, &static_cast<BSTEventSinkT<BSGamerProfileEvent>&>(*this));
    BSTEventSource_BGSSaveLoadManagerEvent_RegisterSink(&pSaveLoadManager->sinks, &static_cast<BSTEventSinkT<BGSSaveLoadManagerEvent>&>(*this));
    sub_14093c990(((Struct_1409a5d20_DAT_143204b30*)g_Main_ctor_ptr)->gamepadEventSource, &static_cast<BSTEventSinkT<BSRemoteGamepadEvent>&>(*this));
    return this;  // src: GUESS (low)
}

namespace {
// releases the tab's view when the guard's scope ends; the view is read only at that point
struct Guard_1409a5e10 {
    Journal_SystemTab* owner;
    explicit Guard_1409a5e10(Journal_SystemTab* tab) : owner(tab) {}
    ~Guard_1409a5e10() {
        void* subObj = owner->view;  // src: GUESS (low)
        if (subObj) {
            ((GFxMovieView*)subObj)->vtbl->Release((GFxMovieView*)subObj);
        }
    }
};
}

// sub_1409a5e10  name: Journal_SystemTab::~Journal_SystemTab  // src: EXE (stores the vtables Journal_SystemTab -> JournalTab -> FxDelegateHandler into its object in this order (RTTI))
// sub_1409a5e10: Journal_SystemTab-style ctor; installs sub-object vtables, registers event sinks, tail-calls base dtor.
// body: MUDCRAB (unmapped/support/Journal_SystemTab_9a5e10.cpp)
void Journal_SystemTab::Destruct() noexcept {
    SKD_FN(1409a5e10);
    {
        Guard_1409a5e10 viewGuard(this);  // the view is released when this block ends
        (*(void**)this) = Journal_SystemTab_vftable;
        (*(void**)&static_cast<BSTEventSinkT<BSSaveDataEvent>&>(*this)) = Journal_SystemTab_vftable_BSTEventSink;
        (*(void**)&static_cast<BSTEventSinkT<BSGamerProfileEvent>&>(*this)) = Journal_SystemTab_vftable_BSTEventSink_2;
        (*(void**)&static_cast<BSTEventSinkT<BGSSaveLoadManagerEvent>&>(*this)) = Journal_SystemTab_vftable_BSTEventSink_3;
        (*(void**)&static_cast<BSTEventSinkT<BSRemoteGamepadEvent>&>(*this)) = Journal_SystemTab_vftable_BSTEventSink_4;
        ::BSTEventSource_BSRemoteGamepadEvent_UnregisterSink(((char*)g_Main_ctor_ptr) + 0x98, &(*(void**)&static_cast<BSTEventSinkT<BSRemoteGamepadEvent>&>(*this)));
        ::BSTEventSource_UnregisterSink_b9a40((char*)&pSaveLoadManager->sinks.data, &(*(void**)&static_cast<BSTEventSinkT<BGSSaveLoadManagerEvent>&>(*this)));
        BSGamerProfile* sinkOwner = (BSGamerProfile*)BSWin32GamerProfile_GetSingleton();  // src: GUESS (low)
        ::BSTEventSource_BSGamerProfileEvent_UnregisterSink(&sinkOwner->profileEventSource, &(*(void**)&static_cast<BSTEventSinkT<BSGamerProfileEvent>&>(*this)));
        BSWin32SaveDataSystemUtility* utility = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
        ::BSTEventSource_UnregisterSink_309a0(&utility->sinks, &(*(void**)&static_cast<BSTEventSinkT<BSSaveDataEvent>&>(*this)));  // +8 is the sinks array
        UISaveLoadManager_Shutdown(UISaveLoadManager_pInstance);
        g_Journal_SystemTab_ptr = 0;
        (*(void**)&static_cast<BSTEventSinkT<BSRemoteGamepadEvent>&>(*this)) = BSTEventSink_BSRemoteGamepadEvent_vftable;
        (*(void**)&static_cast<BSTEventSinkT<BGSSaveLoadManagerEvent>&>(*this)) = BSTEventSink_BGSSaveLoadManagerEvent_vftable;
        (*(void**)&static_cast<BSTEventSinkT<BSGamerProfileEvent>&>(*this)) = BSTEventSink_BSGamerProfileEvent_vftable;
        (*(void**)&static_cast<BSTEventSinkT<BSSaveDataEvent>&>(*this)) = BSTEventSink_BSSaveDataEvent_vftable;
        (*(void**)this) = JournalTab_vftable;
    }
    (*(void**)this) = FxDelegateHandler_vftable;
    GRefCountImplCore_dtor_f3100((void**)this);
}

// sub_1409a5f60  name: Journal_SystemTab::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_cbReg) override)
// sub_1409a5f60: registers JournalMenu / SystemPage GFx callbacks on a2
void Journal_SystemTab::Accept(FxDelegateHandler__CallbackProcessor* cbReg__p /* src: COMMONLIB (high) */) {
    SKD_FN(1409a5f60);
    FxDelegateHandler__CallbackProcessor* cbReg = cbReg__p;
    RegTarget* r = (RegTarget*)cbReg;  // src: GUESS (medium) (callback processor viewed as register target)
    UISaveLoadManager_RegisterCallbacks(UISaveLoadManager_pInstance, cbReg);
    Reg(r, GFxstr(str_RequestIsOnPC), (void*)Journal_SystemTab_RespondTrue);
    Reg(r, GFxstr(str_QuitToMainMenu), (void*)FadeThenMainMenuCallback_Create);
    Reg(r, GFxstr(str_QuitToDesktop), (void*)sub_1409a64f0);
    Reg(r, GFxstr(str_SetSaveDisabled), (void*)Journal_SystemTab_UpdateDisabledOptions);
    Reg(r, GFxstr(str_SetVersionText), (void*)Journal_SystemTab_SetVersionText);
    Reg(r, GFxstr(str_PopulateHelpTopics), (void*)sub_1409a6ac0);
    Reg(r, GFxstr(str_PopulateCreationClubTopics), (void*)Journal_SystemTab_SetHelpTopicList);
    Reg(r, GFxstr(str_RequestHelpText), (void*)Journal_SystemTab_SetHelpText);
    Reg(r, GFxstr(str_RequestCreationClubText), (void*)Journal_SystemTab_SetHelpTopicText);
    Reg(r, GFxstr(str_GetButtonFromUserEvent), (void*)Menu_TranslateTextCallback);
    Reg(r, GFxstr(str_SaveControls), (void*)Journal_SystemTab_SaveControls);
    Reg(r, GFxstr(str_SaveSettings), (void*)SavePreferences);
    Reg(r, GFxstr(str_ShouldShowKinectTunerOption), (void*)Journal_SystemTab_RespondFalse);
    Reg(r, GFxstr(str_OpenKinectTuner), (void*)EmptyFunction_a75c0);
    Reg(r, GFxstr(str_QuickSave), (void*)Journal_SystemTab_QuickSave);
    Reg(r, GFxstr(str_ModManager), (void*)Journal_SystemTab_OpenModManager);
    Journal_SystemTab_Accept_Settings(this, cbReg);
    return (void)(Journal_SystemTab_RegisterFxCallbacks(this, cbReg));
}

// sub_1409a7b20  name: Journal_SystemTab::ProcessEvent  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of BSTEventSink<BGSSaveLoadManagerEvent>; 1 of 1 other sourced functions in this slot have the name)
BSEventNotifyControl Journal_SystemTab::ProcessEvent_a7b20(unsigned char* eventType /* src: GUESS (medium) */) {
    SKD_FN(1409a7b20);
    BSTEventSink* self /* src: GUESS (low) */ = (BSTEventSink*)this;
    if (*eventType == 3)
        UIMessageQueue_AddMessage(g_pUIMessageQueue, &g_pInterfaceStrings->journalMenu, 3, 0);
    return BSEventNotifyControl::kContinue;
}

// sub_1409a7b60  name: Journal_SystemTab::ProcessEvent  // src: EXE (RTTI: slot 1 of the event sink base at +0x30 of Journal_SystemTab; sends the journal menu a refresh message)
BSEventNotifyControl Journal_SystemTab::ProcessEvent() {
    SKD_FN(1409a7b60);
    SendUIMessage_6eaa0(&g_pInterfaceStrings->journalMenu, 0, &g_pInterfaceStrings->refreshMenu);
    return BSEventNotifyControl::kContinue;
}

// sub_1409a7f90  name: Journal_SystemTab::~Journal_SystemTab  // src: COMMONLIB (vtable slot 0x0: ~Journal_SystemTab() override)
// Journal_SystemTab-style ctor: sets vtables, registers event sinks, optional virtual call / free by flags in a2.
Journal_SystemTab* Journal_SystemTab::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409a7f90);
    Pin pin;
    (*(void**)this) = Journal_SystemTab_vftable;
    (*(void**)&static_cast<BSTEventSinkT<BSSaveDataEvent>&>(*this)) = Journal_SystemTab_vftable_BSTEventSink;
    (*(void**)&static_cast<BSTEventSinkT<BSGamerProfileEvent>&>(*this)) = Journal_SystemTab_vftable_BSTEventSink_2;
    (*(void**)&static_cast<BSTEventSinkT<BGSSaveLoadManagerEvent>&>(*this)) = Journal_SystemTab_vftable_BSTEventSink_3;
    (*(void**)&static_cast<BSTEventSinkT<BSRemoteGamepadEvent>&>(*this)) = Journal_SystemTab_vftable_BSTEventSink_4;
    ::BSTEventSource_BSRemoteGamepadEvent_UnregisterSink(((Struct_1409a5d20_DAT_143204b30*)g_Main_ctor_ptr)->gamepadEventSource, &(*(void**)&static_cast<BSTEventSinkT<BSRemoteGamepadEvent>&>(*this)));  // src: GUESS (low)
    ::BSTEventSource_UnregisterSink_b9a40(&pSaveLoadManager->sinks, &(*(void**)&static_cast<BSTEventSinkT<BGSSaveLoadManagerEvent>&>(*this)));  // src: GUESS (low)
    BSGamerProfile* sinkHost = (BSGamerProfile*)BSWin32GamerProfile_GetSingleton();  // src: GUESS (low)
    ::BSTEventSource_BSGamerProfileEvent_UnregisterSink(&sinkHost->profileEventSource, &(*(void**)&static_cast<BSTEventSinkT<BSGamerProfileEvent>&>(*this)));  // src: GUESS (low)
    BSWin32SaveDataSystemUtility* saveUtil = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
    ::BSTEventSource_UnregisterSink_309a0(&saveUtil->sinks, &(*(void**)&static_cast<BSTEventSinkT<BSSaveDataEvent>&>(*this)));  // src: GUESS (low)
    UISaveLoadManager_Shutdown(UISaveLoadManager_pInstance);
    g_Journal_SystemTab_ptr = 0;
    (*(void**)&static_cast<BSTEventSinkT<BSRemoteGamepadEvent>&>(*this)) = BSTEventSink_BSRemoteGamepadEvent_vftable;
    (*(void**)&static_cast<BSTEventSinkT<BGSSaveLoadManagerEvent>&>(*this)) = BSTEventSink_BGSSaveLoadManagerEvent_vftable;
    (*(void**)&static_cast<BSTEventSinkT<BSGamerProfileEvent>&>(*this)) = BSTEventSink_BSGamerProfileEvent_vftable;
    (*(void**)&static_cast<BSTEventSinkT<BSSaveDataEvent>&>(*this)) = BSTEventSink_BSSaveDataEvent_vftable;
    (*(void**)this) = JournalTab_vftable;
    void* subObj = this->view;  // src: GUESS (low)
    if (subObj)
        (*(void (**)(void*))(*(char**)subObj + 0x228))(subObj);
    (*(void**)this) = FxDelegateHandler_vftable;
    GRefCountImplCore_dtor_f3100((void**)this);  // src: GUESS (low)
    if (flags & 1) {
        if (flags & 4)
            crt_global_delete(this, 0x38);
        else
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, this);
    }
    return this;  // src: GUESS (low)
}

// sub_1409a77c0  name: Journal_SystemTab::BackOutFromLoadGame  // src: LE_MAP (?BackOutFromLoadGame@Journal_SystemTab@@SAXXZ, matched by unique string "BackOutFromLoadGame")
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409a77c0: sets TLS tag 0x46, runs load-game backout (vector ctor/dtor of 0x18x1 + provider call), restores tag.
// static
void Journal_SystemTab::BackOutFromLoadGame() {
    SKD_FN(1409a77c0);
    char* tls = *((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
    TagScope tg((unsigned*)(tls + 0x768), 0x46);  // src: GUESS (medium) // tag restored when scope exits
    // UIMessageQueue::AddMessage
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->faderMenu, 3, 0);
    SendUIMessage_6eb60((char*)&g_pInterfaceStrings->mistMenu, 3, true);
    Args a;  // src: GUESS (medium)
    a.vt = FxResponseArgs_0_vftable;
    EHVectorConstructorIterator(a.d, 0x18, 1, GFxValue_ctor_75550, GFxValue_Release);
    a.n = 1;
    Opaque_1409a77c0_v3* unusedVal;  // src: GUESS (low)
    FxValue_AssignAndInvokeCall(((Struct_1409a77c0_DAT_143258da0*)(*(char**)&g_Journal_SystemTab_ptr))->view, str_BackOutFromLoadGame, (Provider*)&a, unusedVal);
    CRT_EHVectorDestructorIterator(a.d, 0x18, 1, GFxValue_Release);
}

// sub_1409a78d0  name: Journal_SystemTab::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSource<BSSaveDataEvent>* a_eventSource) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409a78d0: handles a state/event callback and dispatches audio/UI notifications
BSEventNotifyControl Journal_SystemTab::ProcessEvent_1409a78d0(void* a2__p) {
    SKD_FN(1409a78d0);
    Opaque_1409a78d0_a2* eventData = (Opaque_1409a78d0_a2*)a2__p;  // src: GUESS (confidence: medium) (read off the code: this -> Journal_SystemTab)
    (void)this;
    if (BSSaveDataEvent_GetKind(sub_14159b4e0((char*)eventData)) == 3)
        return BSEventNotifyControl::kContinue;

    Copy24 local = *(const Copy24*)sub_14159b4e0((char*)eventData);
    unsigned short st = sub_14159b4f0((char*)eventData);
    if (st != 0) {
        if (st != 1) {
            if (st != 2)
                return BSEventNotifyControl::kContinue;
            if (sub_14159b500((char*)eventData) != 2)
                MessageBoxMenu_Create_625f0(sSaveGameDeviceError, 0, 0, 5, 10, sOk, (__int64)0);
        }
        char* p = (char*)g_pInterfaceStrings;
        ((void (*)(void* src, int type, char** other))SendUIMessage_6eaa0)(p + 0x148, 0, (char**)(p + 0x230));
        if (BSSaveDataEvent_GetResult(local.bytes) == 0)
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->faderMenu, 3, nullptr);
        return BSEventNotifyControl::kContinue;
    }

    unsigned short k = BSSaveDataEvent_GetResult(local.bytes);
    if (k == 0) {
        sub_1406233b0((char*)pSaveLoadManager, 1);
        BGSSaveLoadManager_QueueSaveLoadTask(pSaveLoadManager, 0xD0002000u);
        return BSEventNotifyControl::kContinue;
    }
    if (k == 1) {
        unsigned short f = BSSaveDataEvent_GetKind(sub_14159b4e0((char*)eventData));
        if (f == 0) {
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->journalMenu, 3, nullptr);
            return BSEventNotifyControl::kContinue;
        }
        if (f == 1) {
            char* p = (char*)g_pInterfaceStrings;
            ((void (*)(void* src, int type, char** other))SendUIMessage_6eaa0)(p + 0x148, 0, (char**)(p + 0x250));
        }
        return BSEventNotifyControl::kContinue;
    }
    if (k == 2) {
        char* p = (char*)g_pInterfaceStrings;
        ((void (*)(void* src, int type, char** other))SendUIMessage_6eaa0)(p + 0x148, 0, (char**)(p + 0x250));
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1409a7a90  name: Journal_SystemTab::ProcessEvent  // src: COMMONLIB (BSTEventSink<BSGamerProfileEvent>::ProcessEvent, slot 1 of vtable 141988b40 by the exe's RTTI)
// sub_1409a7a90: dispatch on sub_140cfac70/sub_140cfac60 result; optional sub_1409625f0 call, then sub_14116eaa0 tail.
BSEventNotifyControl Journal_SystemTab::ProcessEvent_1409a7a90(void* ref__p) {
    SKD_FN(1409a7a90);
    BSTEventSink* ctx /* src: GUESS (low) */ = (BSTEventSink*)this;
    Opaque_1409a7a90_ref* ref /* src: GUESS (low) */ = (Opaque_1409a7a90_ref*)ref__p;
    unsigned short status;  // src: GUESS (medium)
    if (sub_140cfac70(ref) == 1) {
        status = sub_140cfac60(ref);
        // status 2 shows the message box before the shared tail
        if (status == 1) goto L5;
        if (status == 2) {
            MessageBoxMenu_Create_625f0(sSaveGameDeviceError, 0, 0, 5, 10, sOk, 0LL);
            goto L5;
        }
    }
    return BSEventNotifyControl::kContinue;
L5:
    SendUIMessage_6eaa0(&g_pInterfaceStrings->journalMenu, 0, &g_pInterfaceStrings->journalSettingsSaved);
    return BSEventNotifyControl::kContinue;
}

// sub_1409a7f38  name: Journal_SystemTab::~Journal_SystemTab  // src: GUESS (confidence: medium) (adjustor thunk subtracting 0x20 from this and tail-calling the destructor sub_1409a7f90)
// locals: src: GUESS (confidence: medium) (named from their use)
// Adjustor thunk subtracting 0x20 from `this` and tail-calling sub_1409a7f90.
Journal_SystemTab* Journal_SystemTab::Destruct_1409a7f38(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1409a7f38);
    Opaque_1409a7f38_a1* adjustedThis = (Opaque_1409a7f38_a1*)this;
    return Journal_SystemTab_dtor_a7f90((Journal_SystemTab*)((char*)adjustedThis - 0x20), deleteFlags);
}

// sub_1409a81d0  name: Journal_SystemTab::RegisterFxCallbacks  // src: GUESS (confidence: medium) (four string-keyed callback dispatches via a processor vtable, called from Journal_SystemTab::Accept)
// sub_1409a81d0: four handle fetch/dispatch/release steps via a2 vtable, last one returns callback result
__int64 Journal_SystemTab::RegisterFxCallbacks(FxDelegateHandler__CallbackProcessor* processor /* src: GUESS (medium) */) {
    SKD_FN(1409a81d0);
    void* strA;  // src: GUESS (low)
    void* strB;  // src: GUESS (low)
    void* strC;  // src: GUESS (low)
    void* strD;  // src: GUESS (low)
    // Each key string is built, handed to the processor with its callback, then released.
    ((void* (*)(void* out, const char* str))GString_ctor_fc860)(&strA, str_RequestInputMappings);
    processor->Process(&strA, (void*)Journal_SystemTab_RequestInputMappings);
    drop_handle(strA);
    ((void* (*)(void* out, const char* str))GString_ctor_fc860)(&strB, str_StartRemapMode);
    processor->Process(&strB, (void*)Journal_InputMapping_StartRemap);
    drop_handle(strB);
    ((void* (*)(void* out, const char* str))GString_ctor_fc860)(&strC, str_ResetControlsToDefaults);
    processor->Process(&strC, (void*)Journal_InputMapping_ResetToDefaults);
    drop_handle(strC);
    ((void* (*)(void* out, const char* str))GString_ctor_fc860)(&strD, str_ResetControlsToDefaultsOunce);
    __int64 result = ((__int64 (*)(void*, void**, void*))(*(FxDelegateHandler__CallbackProcessor_vtbl**)(processor))->Process)(processor, &strD, (void*)sub_1409a8790);
    if (_InterlockedExchangeAdd((volatile long*)&((TaggedRef*)((unsigned long long)strD & ~3ULL))->refCount, -1) == 1)
        return ((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)((unsigned long long)strD & ~3ULL));
    return result;
}
