// SleepWaitMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SleepWaitMenu.h
#include "types/BSScaleformManager.h"
#include "types/UIBlurManager.h"
#include "types/IMenu.h"
#include "types/SleepWaitMenu.h"
#include "types/FxDelegateHandler__CallbackProcessor.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "types/HUDData.h"
#include "types/UIMessage.h"
#include "types/UIMessageQueue.h"
#include "types/Main.h"
#include "types/PlayerCharacter.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "skd_ints.h"
#include "types/GFxMovieView.h"
struct Opaque_140975640_heap;
extern "C" void SendHUDMessage_PushHUDMode(char* hudMode /* src: GUESS (low) */);  // 140935090
extern "C" bool BSInputManager_QUsingGamepad(char* self);  // 140cf97b0
extern "C" char DAT_14197f4e8[];
extern "C" char DAT_14197f530[];
extern "C" char DAT_14197f540[];
extern "C" char DAT_14197f558[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" char* DAT_143204b30;
extern "C" char* DAT_143230018;
extern "C" void SendHUDMessage_PopHUDMode(char* a);  // 1409350a0
struct GFxValue;
extern "C" void UIBlurManager_DecrementBlurCount(char* a);  // 14098caa0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, GFxValue* t, int* p);  // 140cf6890
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void SleepWaitMenu_OK(void* self);  // 1409752a0
extern "C" void UIMessageQueue_AddMessage_On_75370();  // 140975370
extern "C" void PlayMenuAcceptSound();  // 140991e00
extern "C" char DAT_141b5a298[];
extern "C" char DAT_141b544bc[];
extern "C" char str_14184ce08[];
extern "C" GMemoryHeap* DAT_143275ae0;
namespace {
struct HandleGuard {  // src: GUESS (medium) (RAII release of a refcounted handle)
    long long h;
    ~HandleGuard() {
        if (_InterlockedExchangeAdd((volatile long*)((h & ~3LL) + 8), -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(h & ~3LL));
    }
};
}
extern "C" void crt_global_delete(__int64 memAddr /* src: GUESS (low) */);  // 141177a80
extern "C" void* vtbl_14197f4e8[];
namespace {

struct IMenuBase {
    void* vptr;
    char pad[0x30];
    __forceinline ~IMenuBase() {
        ((IMenu*)&vptr)->Destruct();
    }
};

struct GFxValueMember {
    void* obj;
    unsigned int type;
    unsigned int pad;
    int* data;
    __forceinline ~GFxValueMember() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (GFxValue*)this, data);
            obj = nullptr;
        }
    }
};

struct SleepWaitMenu_140975640 : IMenuBase {
    GFxValueMember val;
    void* unk50;

    __forceinline ~SleepWaitMenu_140975640() {
        vptr = vtbl_14197f4e8;
        ((void (*)(char* blurManager /* src: GUESS (medium) */))UIBlurManager_DecrementBlurCount)(g_pUIBlurManager);
        ((void (*)(char* modeName /* src: GUESS (medium) */))SendHUDMessage_PopHUDMode)("SleepWaitMode");
    }
};

}
struct PlayerCharacter;
namespace {
// Struct_140974e00_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140974e00_data {
    unsigned char _pad_0[0x20];
    bool isSleeping;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140974e00_data) == 0x21, "Struct_140974e00_data layout");
}
struct Source;
struct IMenu;
extern "C" void sub_140665f80();
extern "C" long long PlayerCharacter_InterruptSleep(PlayerCharacter* self);  // 140741580
extern "C" HUDData* UIMessageQueue_CreateAndQueueMessage_354b0(void);  // 1409354b0
extern "C" void BSTEventSource_Event_SendEvent_75900(void* src, void* evt);  // 140975900
extern "C" char* HoursPassed_QEventSource();  // 140975b40
extern "C" long long ShowFaderMenu(char a1, char a2, float a3, char a4, float a5);  // 14098dd00
extern "C" void UIUtils_PlayMenuSound_920a0(const void* arg);  // 1409920a0
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void* self, void* slot2, long long extra, const char* name, void* recs, unsigned int count, char resolve);  // 140cf6160
extern "C" bool UI_GetMenuOpen_69530(void* self, void* p2);  // 141169530
extern "C" long long UIMessageQueue_HasMessage(void* self, void* key, int id);  // 14116e0d0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" double DAT_141839ea8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420bb900;
extern "C" char* DAT_14219e5c0;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" Main* DAT_143230530;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_143275608;
namespace {

struct GFxValue_140974e00 {
    void* obj;
    unsigned int type;
    unsigned int pad;
    union {
        bool bval;
        double dval;
        int* pval;
    };

    __forceinline GFxValue_140974e00() : obj(nullptr), type(0) {}
    __forceinline GFxValue_140974e00(bool b) : obj(nullptr), type(2) { bval = b; }
    __forceinline GFxValue_140974e00(double d) : obj(nullptr), type(3) { dval = d; }

    __forceinline ~GFxValue_140974e00() {
        if ((type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(obj, this, pval);
        }
    }
};

struct TagScope {
    unsigned int oldTag;
    __forceinline TagScope(unsigned int tag) {
        oldTag = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = oldTag;
    }
};

}
extern "C" long long SendUIMessage_6eb60(char* self, int a, unsigned char b);  // 14116eb60
// 14116eb60
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope_1409753a0 {
    unsigned old;
    TagScope_1409753a0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1409753a0() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
struct TagScope_1409757b0 {
    unsigned old;
    explicit TagScope_1409757b0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1409757b0() { core1_tlsAllocTag = old; }
};
}

// sub_140974c80  name: SleepWaitMenu::SleepWaitMenu  // src: EXE (RTTI SleepWaitMenu; constructor stores vtbl_14197f4e8)
// SleepWaitMenu::SleepWaitMenu() -- ctor: base init, field setup, UI register, flag, vtable hook
SleepWaitMenu* SleepWaitMenu::Construct() {
    SKD_FN(140974c80);
    this->IMenu::Construct();
    (*(void**)this) = SleepWaitMenu_vftable;
    // timer and root bytes are cleared as raw integer stores to keep the same codegen
    *(unsigned int*)&this->timer = 0;
    this->root.objectInterface = 0;
    this->root.type = 0;
    *(unsigned short*)&this->isSleeping = 0;
    BSScaleformManager_pInstance->LoadMovie(this, &this->uiMovie, str_SleepWaitMenu, 2, 0.0f);
    this->menuFlags = 0x20901u;
    if (!BSInputManager_QUsingGamepad(g_Main_ctor_ptr)) {
        this->menuFlags |= 4u;
        // slot 0x1C0 on the movie view vtable
        (*(void (**)(void*, int))(*(char**)this->uiMovie + 0x1C0))(this->uiMovie, 1);
    }
    this->inputContext = 1;
    this->depthPriority = 4;
    // slot 0x88 on the movie view vtable, passing the root GFxValue
    (*(void (**)(void*, void*, const char*))(*(char**)this->uiMovie + 0x88))(
        this->uiMovie, &this->root, str_SleepWaitMenuMc);
    this->UpdateCurrentTime();
    ((UIBlurManager*)g_pUIBlurManager)->IncrementBlurCount();
    SendHUDMessage_PushHUDMode(str_SleepWaitMode);
    return this;
}

// sub_140974d80  name: SleepWaitMenu::~SleepWaitMenu  // src: LE_MAP (??1SleepWaitMenu@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 5.7)
// SleepWaitMenu dtor: set vtable, unregister, release held ref at +0x38 if flag 0x40 set, tail-call base dtor.
void SleepWaitMenu::Destruct() {
    SKD_FN(140974d80);
    (*(void**)this) = SleepWaitMenu_vftable;
    UIBlurManager_DecrementBlurCount(g_pUIBlurManager);
    SendHUDMessage_PopHUDMode(str_SleepWaitMode);
    // flag 0x40 is tested at +0x40, which lies inside root; held ref is root's first qword (+0x38)
    if (((this->root.type) >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(*(void**)&this->root, (GFxValue*)&this->root, (int*)this->root.value);
        *(void**)&this->root = 0;
    }
    this->IMenu::Destruct();
}

// sub_140975190  name: SleepWaitMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
// sub_140975190: three acquire/invoke/release handle sequences; returns the last invoke's result.
long long SleepWaitMenu::Accept_140975190(FxDelegateHandler__CallbackProcessor* processor /* src: COMMONLIB (a_processor) */) {
    SKD_FN(140975190);
    long long invokeResult;  // src: GUESS (medium) (holds Process() return value)
    (void)((void*)this);

    {
        HandleGuard g;  // src: GUESS (low) (scoped guard instance)
        GString_ctor_fc860((void**)&g.h, str_OK);
        processor->Process(&g.h, (void*)SleepWaitMenu_OK);
    }

    {
        HandleGuard g;  // src: GUESS (low) (scoped guard instance)
        GString_ctor_fc860((void**)&g.h, str_Cancel);
        processor->Process(&g.h, (void*)UIMessageQueue_AddMessage_On_75370);
    }

    long long handle;  // src: GUESS (medium) (refcounted handle filled by sub_140cfc860)
    GString_ctor_fc860((void**)&handle, str_PlaySound);
    invokeResult = ((long long (*)(void*, void*, void*))(*(const FxDelegateHandler__CallbackProcessor_vtbl**)(processor))->Process)(processor, &handle, (void*)PlayMenuAcceptSound);
    if (_InterlockedExchangeAdd((volatile long*)((handle & ~3LL) + 8), -1) == 1)
        return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)(handle & ~3LL));
    return invokeResult;  // src: GUESS (low)
}

// sub_140975640  name: SleepWaitMenu::~SleepWaitMenu  // src: COMMONLIB (vtable slot 0x0: ~SleepWaitMenu() override)
// sub_140975640: SleepWaitMenu scalar deleting destructor
SleepWaitMenu* SleepWaitMenu::DeletingDtor(unsigned int flags) {
    SKD_FN(140975640);
    SleepWaitMenu_140975640* self = (SleepWaitMenu_140975640*)this;
    self->SleepWaitMenu_140975640::~SleepWaitMenu_140975640();
    if (flags & 1) {
        if ((flags & 4) == 0) {
            Opaque_140975640_heap* heap = (Opaque_140975640_heap*)(GMemory_pGlobalHeap);
            (*reinterpret_cast<void (**)(void*, void*)>(*reinterpret_cast<char**>(heap) + 0x60))(heap, self);
            return (SleepWaitMenu*)self;
        }
        crt_global_delete(reinterpret_cast<__int64>(self));
    }
    return (SleepWaitMenu*)self;
}

// sub_140974e00  name: SleepWaitMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// SleepWaitMenu::ProcessMessage (sub_140974e00)
__int64 SleepWaitMenu::ProcessMessage(UIMessage* msg) {
    SKD_FN(140974e00);
    int type = msg->type;
    if (type != 0) {
        int typeOffset = type - 1;  // src: GUESS (confidence: low)
        if (typeOffset != 0) {
            if (typeOffset == 2) {
                if (((char*)this)[0x51] != 0) {
                    PlayerCharacter_InterruptSleep(g_pPlayer);
                    UIUtils_PlayMenuSound_920a0(g_pInterfaceStrings->uiMenuCancel.data);
                }
                if (((char*)this)[0x50] != 0 &&
                    UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->faderMenu) &&
                    !UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->statsMenu) &&
                    !UIMessageQueue_HasMessage(g_pUIMessageQueue, &g_pInterfaceStrings->statsMenu, 1)) {
                    ShowFaderMenu(0, 1, fSleepFaderTime_Interface, 0, 0.0f);
                }
                UIMessageQueue_CreateAndQueueMessage_354b0();
            } else {
                if (GetCurrentThreadId() == appMain->threadID) {
                    return this->IMenu::ProcessMessage(msg);
                }
            }
        } else {
            Struct_140974e00_data* data = (Struct_140974e00_data*)*(char**)&msg->data;
            bool b;
            if (data) {
                b = data->isSleeping;
                this->isSleeping = b;
            } else {
                b = this->isSleeping;
            }
            GFxValue_140974e00 arg(b);
            GFxValue_ObjectInterface_Invoke(
                this->root.objectInterface,
                ((char*)this->root.value),
                0,
                "SetSleeping",
                &arg,
                1,
                ((*(unsigned char*)&this->root.type) & 0x8F) == 8);
            sub_140665f80();
        }
    } else if (((char*)this)[0x51] != 0) {
        if (((this->root.type & 0x8Fu) - 6) <= 2) {
            float accum = appTimer_2 + this->timer;
            this->timer = accum;
            if (accum >= kFloat_1_copy10) {
                g_pPlayer->PlayerSleep();
                GFxValue_140974e00 res;
                GFxValue_ObjectInterface_Invoke(
                    this->root.objectInterface,
                    ((char*)this->root.value),
                    (long long)&res,
                    "getSliderValue",
                    nullptr,
                    0,
                    ((*(unsigned char*)&this->root.type) & 0x8F) == 8);
                unsigned int hours = (g_pPlayer->sleepSeconds + 0xE0Fu) / 0xE10u;
                if (hours == 0) {
                    TagScope scope(0x46);
                    *(unsigned int*)&this->timer = 0;  // src: GUESS (confidence: low) (read off the code: member SleepWaitMenu)
                    ((char*)this)[0x51] = 0;
                    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->sleepWaitMenu, 3, nullptr);
                    char evt = ((char*)this)[0x50];
                    Source* src = (Source*)HoursPassed_QEventSource();
                    BSTEventSource_Event_SendEvent_75900(src, &evt);
                } else if ((int)res.dval > (int)hours) {
                    *(unsigned int*)&this->timer = 0;
                    GFxValue_140974e00 modArg(kDouble_Neg1);
                    GFxValue_ObjectInterface_Invoke(
                        this->root.objectInterface,
                        ((char*)this->root.value),
                        0,
                        "modifySliderValue",
                        &modArg,
                        1,
                        ((*(unsigned char*)&this->root.type) & 0x8F) == 8);
                    this->UpdateCurrentTime();
                    char evt = ((char*)this)[0x50];
                    Source* src = (Source*)HoursPassed_QEventSource();
                    BSTEventSource_Event_SendEvent_75900(src, &evt);
                }
            }
        }
    }
    return 0;
}

// sub_1409753a0  name: SleepWaitMenu::ToggleOpenSleepWaitMenu  // src: LE_MAP (?ToggleOpenSleepWaitMenu@SleepWaitMenu@@SAX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: SleepWaitMenu::ToggleOpenMenu)
// sub_1409753a0: TLS-tagged dispatch (tag 0x46 scope) choosing between two helpers based on sub_141169530 / sub_140743ef0.
// static
long long SleepWaitMenu::ToggleOpenSleepWaitMenu(unsigned char choice /* src: GUESS (low) */) {
    SKD_FN(1409753a0);
    TagScope_1409753a0 ts(0x46);  // src: GUESS (low) (RAII guard restoring the TLS tag on exit)
    s64 callResult;  // src: GUESS (medium) (return value of the second helper, only set on that path) [retyped callResult -> s64: GUESS (confidence: low), read off the code]
    if (UI_GetMenuOpen_69530((*(void**)&UI_pInstance), &g_pInterfaceStrings->sleepWaitMenu)) {
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->sleepWaitMenu, 3, 0);
    } else {
        callResult = g_pPlayer->CanPassTime(0);  // src: GUESS (low)
        if ((unsigned char)callResult)
            callResult = SendUIMessage_6eb60((char*)&g_pInterfaceStrings->sleepWaitMenu, 1, choice);  // src: GUESS (low)
    }
    return callResult;  // src: GUESS (low)
}

// sub_1409757b0  name: SleepWaitMenu::SleepWaitMenu  // src: LE_MAP (??0SleepWaitMenu@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Allocates and initialises a SleepWaitMenu object under the TLS tag-0x768 scope guard.
SleepWaitMenu* SleepWaitMenu::Construct_1409757b0() {
    SKD_FN(1409757b0);
    TagScope_1409757b0 tag(0x46);
    SleepWaitMenu* obj = (SleepWaitMenu*)((void* (*)(void*, unsigned, int))GMemory_pGlobalHeap->vtbl->Alloc_A)(GMemory_pGlobalHeap, 0x58, 0);  // src: GUESS (medium)
    if (obj) {
        obj->IMenu::Construct();
        *(char**)obj = SleepWaitMenu_vftable;
        *(unsigned int*)&obj->timer = 0;
        obj->root.objectInterface = 0;
        obj->root.type = 0;
        *(unsigned short*)&obj->isSleeping = 0;
        BSScaleformManager_pInstance->LoadMovie(obj, &obj->uiMovie, str_SleepWaitMenu, 2, 0.0f);
        obj->menuFlags = 0x20901;
        if (!((bool (*)(void* self))BSInputManager_QUsingGamepad)(g_Main_ctor_ptr)) {
            // Fallback path: set flag 4 and call the movie's vtable slot 0x1C0 with 1.
            obj->menuFlags |= 4u;
            char* movie = (char*)obj->uiMovie;  // src: GUESS (low)
            ((GFxMovieView*)movie)->vtbl->SetMouseCursorCount((GFxMovieView*)movie, 1);
        }
        obj->inputContext = 1;
        obj->depthPriority = 4;
        char* movie2 = (char*)obj->uiMovie;  // src: GUESS (low)
        ((GFxMovieView*)movie2)->vtbl->GetVariable((GFxMovieView*)movie2, &obj->root, str_SleepWaitMenuMc);
        obj->UpdateCurrentTime();
        (*(UIBlurManager**)&g_pUIBlurManager)->IncrementBlurCount();  // UIBlurManager::IncrementBlurCount
        ((void (*)(const void* menu /* src: GUESS (medium) */))SendHUDMessage_PushHUDMode)(str_SleepWaitMode);  // SendHUDMessage::PushHUDMode
    }
    return obj;
}
