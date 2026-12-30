// JournalMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/JournalMenu.h
#include "types/GFxMovieView.h"
#include "types/GMemoryHeap.h"
#include "types/JournalMenu.h"
#include "types/UISaveLoadManager.h"
#include "types/IMenu.h"
#include "types/BSWin32SystemUtility.h"
#include <stdint.h>
#include <intrin.h>
#include "types/ButtonEvent.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/BGSLoadGameBuffer.h"
#include "types/InterfaceStrings.h"
#include "types/BSTCommonStaticMessageQueue.h"
#include "types/Struct_140378e80.h"
#include "types/Struct_1409112b0.h"
#include "types/MemoryManager.h"
#include "types/FxDelegateArgs.h"

namespace {
// Struct_BSString_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BSString_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1409acd90_menu: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409acd90_menu {
    unsigned char _pad_0[0xA0];
    unsigned long long lastRepeatTime;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409acd90_menu) == 0xA8, "Struct_1409acd90_menu layout");
}
struct UI3DSceneManager;
extern "C" int IMenu_AdvanceMovie(IMenu* self, float interval, unsigned int currentTime);  // 14116ee30
extern "C" int UISaveLoadManager_UpdateSaveLoadListLoading(char* self, char* p, bool b);  // 14098fcc0
extern "C" UISaveLoadManager* DAT_1431e0140;
extern "C" unsigned int UI3DSceneManager_DrawUIElements(void* a, int b, int c, int d);  // 1409899c0
extern "C" UI3DSceneManager* DAT_143230a00;
extern "C" void* DAT_143275ae0;
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" bool ReturnFalse_99440();  // 141599440
extern "C" void JournalMenu_RequestPlayerInfo(void* p);  // 1409ac8b0
extern "C" void sub_1409acc00(void* p);
extern "C" void PlayMenuAcceptSound(void* p);  // 140991e00
extern "C" void JournalMenu_CloseMenu(char* self);  // 1409ac6d0
extern "C" void JournalMenu_ShouldShowMod(void* p);  // 1409acc20
extern "C" void EmptyFunction_acd40(void* p);  // 1409acd40
namespace {
struct BSString {
    void* data;
    __forceinline BSString(const char* s) {
        GString_ctor_fc860(&data, s);
    }
    __forceinline ~BSString() {
        uintptr_t p = (uintptr_t)data & ~(uintptr_t)3;
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_BSString_p*)p)->unk08[0], -1) == 1) {
            void* mgr = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, (void*)p);
        }
    }
};

struct Processor {
    virtual void Unk00();
    virtual void Register(BSString* name, void* fn);
};
}
extern "C" char sub_14060e990(int);
struct Provider;
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* unused, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" bool BSInputManager_QUsingGamepad(char* self);  // 140cf97b0
extern "C" long long FxValue_AssignAndInvokeCall(void* ctx, int* val, Provider* prov);  // 14117a9d0
extern "C" char* DAT_143204b30;
extern "C" unsigned int DAT_1420bc9b0;
extern "C" char vtbl_14196f548[];
namespace {

struct GFxVal {
    void* pInfo;
    unsigned int type;
    unsigned int pad;
    union {
        double dval;
        unsigned long long uval;
    };

    __forceinline GFxVal(double d) : pInfo(nullptr), type(3), dval(d) {}

    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pInfo, (char*)this, (int*)uval);
        }
    }

    __forceinline void Assign(const GFxVal& rhs) {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pInfo, (char*)this, (int*)uval);
            pInfo = nullptr;
        }
        unsigned int t = rhs.type;
        void* p = rhs.pInfo;
        type = t;
        uval = rhs.uval;
        if ((t >> 6) & 1) {
            pInfo = p;
            GFxValue_ObjectInterface_ObjectAddRef(p, (char*)this, (int*)uval);
        }
    }
};

struct FxResponseArgs2 {
    void* vftable;
    char values[3 * 0x18];
    unsigned int index;
    unsigned int pad;

    __forceinline FxResponseArgs2() : vftable(vtbl_14196f548) {
        EHVectorConstructorIterator(values, 0x18, 3, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        index = 1;
    }

    __forceinline ~FxResponseArgs2() {
        CRT_EHVectorDestructorIterator(values, 0x18, 3, (void (*)(void*))GFxValue_Release);
    }

    __forceinline void Add(const GFxVal& v) {
        if (index <= 2) {
            GFxVal* dst = (GFxVal*)(values + (unsigned long long)index * 0x18);
            ++index;
            if (dst != &v) {
                dst->Assign(v);
            }
        }
    }
};

}
extern "C" char DAT_143258ec4[];
namespace {
// Struct_1409ac6d0_cameraState_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ac6d0_cameraState_2 {
    unsigned char _pad_0[0xE0];
    unsigned char isClosing[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ac6d0_cameraState_2) == 0xE8, "Struct_1409ac6d0_cameraState_2 layout");
}
namespace {
// Struct_1409ac6d0_slotPool_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ac6d0_slotPool_el {
    unsigned char menuName[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_1409ac6d0_slotPool_el) == 0x20, "Struct_1409ac6d0_slotPool_el layout");
}
namespace {
// Struct_1409ac6d0_cameraState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ac6d0_cameraState {
    unsigned char _pad_0[0xD8];
    float cursorX;                        // D8  src: GUESS (low)
    float cursorY;                        // DC  src: GUESS (low)
};
static_assert(sizeof(Struct_1409ac6d0_cameraState) == 0xE0, "Struct_1409ac6d0_cameraState layout");
}
namespace {
// Struct_1409ac6d0_slotPool: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ac6d0_slotPool {
    unsigned char _pad_0[0x8];
    unsigned char messages[0x370];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of UIMessageQueue)
    unsigned int slotCount;                // 378  src: GUESS (low)
};
static_assert(sizeof(Struct_1409ac6d0_slotPool) == 0x37C, "Struct_1409ac6d0_slotPool layout");
}
struct InterfaceStrings;
struct MenuControls;
// Opaque_1409ac6d0_initArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409ac6d0_initArg;
// Opaque_1409ac6d0_slotRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409ac6d0_slotRef;
namespace {
// Struct_1409ac6d0_pendingObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ac6d0_pendingObj {
    unsigned char _pad_0[0x8];
    int messageType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long payload;                    // 10  src: GUESS (medium)
    char isPooled;                         // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1409ac6d0_pendingObj) == 0x20, "Struct_1409ac6d0_pendingObj layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void sub_14095f710(char* a, float b, float c);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" MenuControls* DAT_1431dfd78;
extern "C" int DAT_1420bc678;
extern "C" int DAT_1420bc67c;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" char* DAT_1421a05c0;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* DAT_1420ae738;
extern "C" void* DAT_1420abc78;
extern "C" void sub_1409ad290();
extern "C" unsigned char MessageBoxMenu_Create_625f0(long long self, long long callback, unsigned char isBlocking, unsigned messageType, unsigned messageCode, long long buttonList, ...);  // 1409625f0

// sub_1409ac440  name: JournalMenu::AdvanceMovie  // src: COMMONLIB (vtable slot 0x5: void AdvanceMovie(float a_interval, std::uint32_t a_currentTime) override)
// sub_1409ac440: call sub_14116ee30; if global->+0x61 set, tail-call sub_14098fcc0(global, a1+0x10, true)
void JournalMenu::AdvanceMovie(float interval, unsigned int currentTime) {
    SKD_FN(1409ac440);
    JournalMenu* self /* src: GUESS (high) */ = this;
    int result = IMenu_AdvanceMovie(self, interval, currentTime);  // src: GUESS (high)
    UISaveLoadManager* menuGlobal = UISaveLoadManager_pInstance;  // src: GUESS (medium) (global singleton read at DAT_1431e0140)
    if (menuGlobal->loadingSaves)
        return (void)(UISaveLoadManager_UpdateSaveLoadListLoading((char*)menuGlobal, (char*)&self->uiMovie, true));  // uiMovie sits at +0x10
    return;
}

// sub_1409ac480  name: JournalMenu::PostDisplay  // src: COMMONLIB (vtable slot 0x6: void PostDisplay() override)
// sub_1409ac480: if a1->+0x10 non-null, virtual call slot 0x130; if a1->+0x1c & 0x80, tail-call sub_1409899c0(global,0,0,0).
unsigned int JournalMenu::PostDisplay_1409ac480() {
    SKD_FN(1409ac480);
    JournalMenu* self /* src: GUESS (high) */ = this;
    unsigned int result;  // src: GUESS (medium) (return value of movie call)
    char* movie = (char*)self->uiMovie;  // src: GUESS (high) (GFxMovieView, uiMovie at +0x10)
    if (movie) {
        result = ((unsigned int (*)(void*))(*(const GFxMovieView_vtbl**)movie)->Display)(movie);
        // menuFlags bit 0x80 requests the global dispatch below
        if ((self->menuFlags & 0x80) != 0)
            return UI3DSceneManager_DrawUIElements(UI3DSceneManager_pInstance, 0, 0, 0);
    }
    return result;
}

// sub_1409ac4d0  name: JournalMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409ac4d0: registers UI Scaleform callbacks with BSFixedString names
void JournalMenu::Accept(FxDelegateHandler__CallbackProcessor* processor__p) {
    SKD_FN(1409ac4d0);
    Processor* processor /* src: GUESS (high) */ = (Processor*)processor__p;
    (void)((void*)((IMenu*)this));
    {
        BSString requestName("RequestPlayerInfo");
        processor->Register(&requestName, (void*)JournalMenu_RequestPlayerInfo);
    }
    {
        BSString rememberName("RememberCurrentTabIndex");
        processor->Register(&rememberName, (void*)sub_1409acc00);
    }
    {
        BSString soundName("PlaySound");
        processor->Register(&soundName, (void*)PlayMenuAcceptSound);
    }
    {
        BSString closeName("CloseMenu");
        processor->Register(&closeName, (void*)JournalMenu_CloseMenu);
    }
    BSWin32SystemUtility_func();
    if (!ReturnFalse_99440()) {
        BSString showModName("ShouldShowMod");
        processor->Register(&showModName, (void*)JournalMenu_ShouldShowMod);
    }
    {
        BSString logName("myLog");
        processor->Register(&logName, (void*)EmptyFunction_acd40);
    }
}

// sub_1409acd50  name: JournalMenu::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// sub_1409acd50: returns true iff sub_14060e990(1) is false and a2 has fields +0xC == 3 and +0x20 == 0xC.
bool JournalMenu::CanProcess(ButtonEvent* event /* src: GUESS (high) */) {
    SKD_FN(1409acd50);
    JournalMenu* reserved /* src: GUESS (low) */ = this;  // src: GUESS (confidence: low) (read off the code: reserved -> JournalMenu)
    if (sub_14060e990(1))
        return false;
    // Only events of type 3 with idCode 0xC qualify.
    if (event->eventType != 3)
        return false;
    if (event->idCode != 0xC)
        return false;
    return true;
}

// sub_1409acd90  name: JournalMenu::ProcessThumbstick  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of MenuEventHandler; CommonLib's name; its number is 0x3: this build has two more slots here, the order follows from the event types the functions read)
// sub_1409acd90: sends onRightStickInput with stick X/Y values when throttled by GetTickCount
char JournalMenu::ProcessThumbstick(ButtonEvent* event) {
    SKD_FN(1409acd90);
    Struct_1409acd90_menu* menu /* src: GUESS (low) */ = (Struct_1409acd90_menu*)this;
    if (!BSInputManager_QUsingGamepad(g_Main_ctor_ptr)) {
        return 1;
    }
    if (event->value == 0.0f && event->heldDownSecs == 0.0f) {
        menu->lastRepeatTime = 0;
        return 1;
    }
    if ((unsigned long long)GetTickCount() - menu->lastRepeatTime <= (unsigned long long)iRightStickRepeatRate_MapMenu) {
        return 1;
    }

    FxResponseArgs2 args;  // src: GUESS (medium) (onRightStickInput argument pack)
    {
        GFxVal stickX((double)event->value);  // src: GUESS (medium) (stick X value)
        args.index = 2;
        ((GFxVal*)(args.values + 0x18))->Assign(stickX);
    }
    {
        GFxVal stickY((double)event->heldDownSecs);  // src: GUESS (medium) (stick Y value)
        args.Add(stickY);
    }
    FxValue_AssignAndInvokeCall(*(void**)((char*)menu - 0x20), (int*)"onRightStickInput", (Provider*)&args);
    menu->lastRepeatTime = (unsigned int)GetTickCount();
    return 1;
}

// sub_1409ad110  name: JournalMenu::LoadGame  // src: LE_MAP (?LoadGame@JournalMenu@@SAXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 7.8)
// static
void* JournalMenu::LoadGame(BGSLoadGameBuffer* self) {
    SKD_FN(1409ad110);
    unsigned char version = self->GetVersion();  // src: GUESS (high) (return value of GetVersion, compared against 0x1F)
    if (version >= 0x1f) {
        self->LoadDataEndian(JournalMenu_bTabsDisabled, 1u);
        return 0;
    }
    return (void*)(uintptr_t)version;
}

// sub_1409ac6d0  name: JournalMenu::CloseMenu  // src: EXE (FxDelegate callback "CloseMenu" registered by sub_1409ac4d0, vtable slot of that class)
// sub_1409ac6d0: per-frame camera/slot update with conditional slot allocation and vtable dispatch.
void JournalMenu::CloseMenu() {
    SKD_FN(1409ac6d0);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    Struct_1409ac6d0_cameraState* cameraState = (Struct_1409ac6d0_cameraState*)*(char**)&self->_handler;  // src: GUESS (medium)
    if (cameraState && !*((char*)((Struct_1409ac6d0_cameraState_2*)cameraState)->isClosing)) {
        Struct_1409112b0* slotSource = (Struct_1409112b0*)*(char**)&self->_args;  // src: GUESS (low)
        if ((slotSource->unk20 & 0x8F) == 3 && (slotSource->unk38 & 0x8F) == 3) {
            double sourceY = slotSource->unk40;  // src: GUESS (low)
            g_Journal_QuestsTab_RequestQuestsData_int = (int)(long long)slotSource->unk28;
            g_Journal_QuestsTab_RequestQuestsData_int_2 = (int)(long long)sourceY;
        }
        sub_14095f710((char*)g_pMenuControls, cameraState->cursorX, cameraState->cursorY);
        InterfaceStrings* srcRoot = g_pInterfaceStrings;  // src: GUESS (low)
        Struct_1409ac6d0_slotPool* slotPool = (Struct_1409ac6d0_slotPool*)g_pUIMessageQueue;  // src: GUESS (medium)
        unsigned slotCount = slotPool->slotCount;  // src: GUESS (medium)
        if (slotCount < 0x40) {
            Struct_1409ac6d0_pendingObj* newSlot = &((Struct_1409ac6d0_pendingObj*)slotPool)[((unsigned long long)slotCount + 0x1C)];  // src: GUESS (medium)
            // BSFixedString::operator= on the new slot's name field
            BSFixedString_assign_b11e0((char**)newSlot, (char**)&*(void**)&srcRoot->journalMenu.data);
            newSlot->messageType = 3;
            newSlot->payload = 0;
            newSlot->isPooled = 1;
            Opaque_1409ac6d0_slotRef* slotRef = (Opaque_1409ac6d0_slotRef*)((Struct_1409ac6d0_slotPool_el*)slotPool)[((unsigned long long)slotPool->slotCount + 0x1C)].menuName;  // src: GUESS (low)
            ((BSTCommonStaticMessageQueue*)&slotPool->messages)->Push(&slotRef);  // src: GUESS (confidence: medium) (read off the code: vcall BSTCommonStaticMessageQueue)
            ++*(int*)&slotPool->slotCount;
        } else {
            // Pool is full: fall back to a fresh allocation via MemoryManager
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // MemoryManager::OneTimeInit
            Struct_1409ac6d0_pendingObj* allocSlot = (Struct_1409ac6d0_pendingObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)  // MemoryManager::GetThreadScrapHeap
            if (allocSlot) {
                Opaque_1409ac6d0_initArg* initArg = (Opaque_1409ac6d0_initArg*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
                BSFixedString_ctor_b1040((void**)allocSlot, (void* const*)initArg);
                allocSlot->messageType = 0xE;
                allocSlot->payload = 0;
                allocSlot->isPooled = 1;
            } else {
                allocSlot = 0;
            }
            Struct_1409ac6d0_pendingObj* pendingSlot = allocSlot;  // src: GUESS (medium)
            // BSFixedString::operator= on the allocated slot
            BSFixedString_assign_b11e0((char**)allocSlot, (char**)&*(void**)&srcRoot->journalMenu.data);
            allocSlot->messageType = 3;
            allocSlot->payload = 0;
            allocSlot->isPooled = 0;
            unsigned char handled = ((BSTCommonStaticMessageQueue*)&slotPool->messages)->Push(&pendingSlot);  // src: GUESS (low)
            if (!handled) {
                Struct_1409ac6d0_pendingObj* pendingObj = pendingSlot;  // src: GUESS (low)
                if (pendingObj) {
                    // BSFixedString::Release, then free the block
                    BSFixedString_Release((clib::BSFixedString*)pendingObj);
                    operator_delete_sized(pendingObj, 0x20);
                }
            }
        }
        *((char*)((Struct_1409ac6d0_cameraState_2*)cameraState)->isClosing) = 1;
    }
}

// sub_1409ad230  name: JournalMenu::SetNewRepeatRates  // src: LE_MAP (?SetNewRepeatRates@JournalMenu@@IAEXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.5, 3.7 above the next one)
// sub_1409ad230: if (!self->flag_e1) { register(DAT_1420ae738, sub_1409ad290, 0, 0x1d, 0xa, DAT_1420abc78, 0); self->flag_e1 = 1; }
void JournalMenu::SetNewRepeatRates() {
    SKD_FN(1409ad230);
    char* self = (char*)this;
    // One-time registration, guarded by the flag byte at +0xE1.
    if (!self[0xe1]) {
        // sub_1409625f0 is MessageBoxMenu::Create; the call registers the journal callback.
        MessageBoxMenu_Create_625f0((long long)sRestartSignedOut, (long long)(void*)sub_1409ad290, 0, 0x1d, 0xa, (long long)sOk, 0LL);
        self[0xe1] = 1;
    }
}
