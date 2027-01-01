// LockpickingMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LockpickingMenu.h
#include "types/UI3DSceneManager.h"
#include "types/InputEvent.h"
#include "types/GMemoryHeap.h"
#include "module_tls.h"
#include "types/REFR_LOCK.h"
#include "types/UIMessage.h"
#include "types/BSScaleformManager.h"
#include "types/UIBlurManager.h"
#include "types/UIMessageQueue.h"
#include "types/PlayerCharacter.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/LockpickingMenu.h"
#include "types/BSAudioManager.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <intrin.h>
#include "types/Main.h"
#include <windows.h>
#include "types/ButtonEvent.h"
#include "types/UserEvents.h"
#include "types/BSISoundOutputModel.h"
#include "skd_ints.h"
#include "types/UI.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "types/ActorValueOwner.h"

namespace {
// Struct_14094dc60_lock: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14094dc60_lock {
    unsigned char _pad_0[0x10];
    void* lockSource;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14094dc60_lock) == 0x18, "Struct_14094dc60_lock layout");
}

namespace {
// Struct_14094d700_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14094d700_self_2 {
    unsigned char _pad_0[0xAC];
    int unkAC;  // AC
    unsigned char _pad_B0[0x16];
    char isPickMoving;  // C6  src: GUESS (low)
    unsigned char _pad_C7[0x1];
};
static_assert(sizeof(Struct_14094d700_self_2) == 0xC8, "Struct_14094d700_self_2 layout");
}

namespace {
// Struct_14094d840_self_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14094d840_self_3 {
    unsigned char _pad_0[0xAC];
    unsigned int unkAC;  // AC
};
static_assert(sizeof(Struct_14094d840_self_3) == 0xB0, "Struct_14094d840_self_3 layout");
}

namespace {
// Struct_14094dc60_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14094dc60_base {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_14094dc60_base) == 0x76C, "Struct_14094dc60_base layout");
}

namespace {
// Struct_14094ce20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14094ce20_self {
    unsigned char _pad_0[0x40];
    void* eventSinkTable;  // 40  src: GUESS (low)
    unsigned char _pad_48[0xAE];
    unsigned char unkF6;  // F6
    unsigned char _pad_F7[0x1];
};
static_assert(sizeof(Struct_14094ce20_self) == 0xF8, "Struct_14094ce20_self layout");
}

namespace {
// Struct_14094ce20_cat: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14094ce20_cat {
    unsigned char _pad_0[0x20];
    unsigned char outputModel[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14094ce20_cat) == 0x28, "Struct_14094ce20_cat layout");
}

namespace {
// Struct_14094d350_payload: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14094d350_payload {
    unsigned char _pad_0[0x18];
    void* userEvent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14094d350_payload) == 0x20, "Struct_14094d350_payload layout");
}

namespace {
// Struct_14094d640_event: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14094d640_event {
    unsigned char _pad_0[0xC];
    unsigned int eventType;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x18];
    unsigned int unk28;  // 28
};
static_assert(sizeof(Struct_14094d640_event) == 0x2C, "Struct_14094d640_event layout");
}

namespace {
// Struct_14094d7d0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14094d7d0_ref {
    unsigned char _pad_0[0x28];
    int mouseInputX;  // 28  src: GUESS (low) (field of MouseMoveEvent)
};
static_assert(sizeof(Struct_14094d7d0_ref) == 0x2C, "Struct_14094d7d0_ref layout");
}

namespace {
// Struct_14094d840_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14094d840_obj {
    unsigned char _pad_0[0x28];
    float value;                        // 28  src: GUESS (low) (field of ButtonEvent)
    float heldDownSecs;                        // 2C  src: GUESS (low) (field of ButtonEvent)
};
static_assert(sizeof(Struct_14094d840_obj) == 0x30, "Struct_14094d840_obj layout");
}

namespace {
// Struct_14094d840_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14094d840_self_2 {
    unsigned char _pad_0[0xBC];
    unsigned char unkBC[0x4];  // BC  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14094d840_self_2) == 0xC0, "Struct_14094d840_self_2 layout");
}

namespace {
// Struct_14094d5d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14094d5d0_self {
    unsigned char _pad_0[0xE2];
    unsigned char isTopMenu;  // E2  src: GUESS (medium)
};
static_assert(sizeof(Struct_14094d5d0_self) == 0xE3, "Struct_14094d5d0_self layout");
}

namespace {
// Struct_14094d700_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14094d700_self {
    unsigned char _pad_0[0xAC];
    int unkAC;  // AC
    unsigned char _pad_B0[0x8];
    int unkB8;  // B8
    unsigned char _pad_BC[0xA];
    char unkC6;  // C6
    unsigned char _pad_C7[0x1];
    int unkC8;  // C8
};
static_assert(sizeof(Struct_14094d700_self) == 0xCC, "Struct_14094d700_self layout");
}

namespace {
// Struct_14094d840_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14094d840_self {
    unsigned char _pad_0[0xAC];
    unsigned int unkAC;  // AC
    unsigned char _pad_B0[0x8];
    unsigned int unkB8;  // B8
    unsigned char _pad_BC[0xC];
    unsigned int unkC8;  // C8
};
static_assert(sizeof(Struct_14094d840_self) == 0xCC, "Struct_14094d840_self layout");
}

// Opaque_14094d580_allocResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14094d580_allocResult;

// Opaque_14094d5d0_queried: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14094d5d0_queried;

struct Obj140ccb320;
struct Provider;
extern "C" void* IMenu_ctor(void* self);  // 14116ed40
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void BSTEventSource_MenuOpenCloseEvent_RegisterSink(void* self, void* a2);  // 1403ccde0
extern "C" void* BGSAudio_GetSoundDescriptor_59a70(const char* name);  // 140559a70
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void* AppResourceCaching_Pause();  // 14063bf40
struct IUIMessageData;
struct MenuControls;
struct MenuEventHandler;
struct UI3DSceneManager;
extern "C" void SendHUDMessage_PushHUDMode(char* a);  // 140935090
extern "C" void MenuControls_RegisterHandler(MenuControls* self, MenuEventHandler* entry);  // 14095f4b0
extern "C" void BSSoundHandle_SetOutputModel(int* p, BSISoundOutputModel* obj);  // 140cc97e0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" unsigned Rumble_AddContinuousRumble(int kind, float value);  // 140cee0a0
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char vtbl_14196f548[];
extern "C" char vtbl_141979a10[];
extern "C" char vtbl_141979a60[];
extern "C" char vtbl_141979aa8[];
extern "C" unsigned int DAT_1420ced98[9];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1420bafe0;
extern "C" unsigned int DAT_1420cc2f0;
extern "C" unsigned char DAT_1420cc2f4;
extern "C" unsigned int DAT_1420cc2f8;
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" MenuControls* DAT_1431dfd78;
extern "C" UI3DSceneManager* DAT_143230a00;
extern "C" UIBlurManager* DAT_143230018;
extern "C" float DAT_1420bafb0;
extern "C" int DAT_1420baf58;
extern "C" int DAT_1420baf5c;
extern "C" char* DAT_14219e5c0;
namespace {

struct GFxVal {
    void* p;
    unsigned int type;
    unsigned int pad;
    double num;

    __forceinline GFxVal(double v) : p(nullptr), type(3), num(v) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p, (char*)this, *(int**)&num);
        }
    }
    __forceinline void Assign(const GFxVal& rhs) {
        if (this != &rhs) {
            if ((type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(p, (char*)this, *(int**)&num);
                p = nullptr;
            }
            type = rhs.type;
            num = rhs.num;
            if ((rhs.type >> 6) & 1) {
                p = rhs.p;
                GFxValue_ObjectInterface_ObjectAddRef(rhs.p, (char*)this, *(int**)&num);
            }
        }
    }
    __forceinline void AssignNoSelfCheck(const GFxVal& rhs) {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p, (char*)this, *(int**)&num);
            p = nullptr;
        }
        type = rhs.type;
        num = rhs.num;
        if ((rhs.type >> 6) & 1) {
            p = rhs.p;
            GFxValue_ObjectInterface_ObjectAddRef(rhs.p, (char*)this, *(int**)&num);
        }
    }
};

struct FxArgs2 {
    void* vtbl;
    char vals[3 * 0x18];
    unsigned int idx;
    unsigned int pad;

    __forceinline FxArgs2() {
        vtbl = vtbl_14196f548;
        EHVectorConstructorIterator(vals, 0x18, 3, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
    }
    __forceinline ~FxArgs2() {
        CRT_EHVectorDestructorIterator(vals, 0x18, 3, (void (*)(void*))GFxValue_Release);
    }
};

struct BaseMenu {
    char pad[0x30];
    __forceinline BaseMenu() { IMenu_ctor(this); }
    __forceinline ~BaseMenu() {}
};

}
extern "C" unsigned int _tls_index;
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" Main* DAT_143230530;
extern "C" long long DAT_143257ff8;
extern "C" int dword_1420baf5c;
extern "C" int dword_1420baf58;
extern "C" float DAT_1420bb0a0;
extern "C" float DAT_1420bafc8;
extern "C" float DAT_14185f4d4;
extern "C" float DAT_14327560c;
extern "C" float DAT_141b5c090;
extern "C" float DAT_141b5bffc;
extern "C" void LockpickingMenu_UpdateAnimations(char*);  // 14094f380
extern "C" void LockpickingMenu_CreateSweetSpot(char*);  // 14094eb10
extern "C" bool BSSoundHandle_Stop(int* self);  // 140cc96a0
extern "C" void Rumble_ModifyContinuous(int key, float value);  // 140cee410
namespace {
struct TagScope {
    char* t;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope(char* tls /* src: GUESS (medium) */) : t(tls) {
        old = ((ModuleTls*)t)->memContext;
        ((ModuleTls*)t)->memContext = 0x46;
    }
    ~TagScope() { ((ModuleTls*)t)->memContext = old; }
};
}
extern "C" void* UI3DSceneManager_DrawUIElements(void*, unsigned int, int, int);  // 1409899c0
extern "C" void UI_GetTopMenu(void* mgr, void** out, int kind);  // 141169b40
extern "C" void RefCountImpl_Release(void* obj);  // 140cf3250
extern "C" long long DAT_143258008;
extern "C" long long DAT_143258010;
extern "C" long long DAT_143258028;
extern "C" long long DAT_143258030;
extern "C" char DAT_1420bb0b8;
#define SUB14094D640_VCALL(o) (*(void* (**)(void*))(*(char**)(o) + 0x10))(o)
extern "C" void LockpickingMenu_RotateLockInputHelper(void* self, float v);  // 1409502f0
extern "C" void LockpickingMenu_RotateLockpick(void* self, float v);  // 14094fad0
extern "C" float DAT_1420baf80;
extern "C" float DAT_1420baf98;
extern "C" char DAT_1420bb0d0;
extern "C" void* TESObjectREFR_GetLock(char* self);  // 140301360
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" bool UI_QPauseMenuDisabled(char* a);  // 1411696e0
extern "C" void* TESObjectREFR_GetExtraLock(char* a);  // 140301580
extern "C" bool REFR_LOCK_IsBroken(void* a);  // 140180d60
extern "C" char DAT_141979c60[];
extern "C" void* DAT_1420ac170;
extern "C" void* DAT_1420ac1a0;
extern "C" unsigned int DAT_14369a278;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431df2b0;
extern "C" void* DAT_143257ff0;
extern "C" int DAT_1420baf50;
namespace {
struct TagScope_14094dc60 {
    unsigned int* p;
    unsigned int old;
    TagScope_14094dc60(unsigned int* q, unsigned int v) : p(q), old(*q) { *q = v; }
    ~TagScope_14094dc60() { *p = old; }
};
}
extern "C" char DAT_141979a10[];
extern "C" char DAT_141979a60[];
extern "C" char DAT_141979aa8[];
extern "C" char DAT_14185ec08[];
extern "C" char DAT_1418f02e0[];
extern "C" void* DAT_143275ae0;
extern "C" void BSTEventSource_MenuOpenCloseEvent_UnregisterSink(void* dst, void* src);  // 1403cd9e0
extern "C" void BSModelDB_ReleaseEntry(char* node);  // 14020c650
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
struct GFxValue;
struct Obj;
struct ActorValueOwner;
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" float GamePlayFormulas_GetSweetSpotAngle(float a1, unsigned int a2, unsigned int a3, float a4);  // 140421650
extern "C" float GamePlayFormulas_GetPartialPickAngle(float a1, unsigned int a2);  // 140421700
extern "C" float GamePlayFormulas_GetPickBreakSeconds(float a1, int a2, float a3);  // 140421780
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" void* vtbl_141978dd0[];
namespace {

struct GFxValueElem {
    GFxValueElem() {
        ((void* (*)(void* self))GFxValue_ctor_75550)(this);
    }
    ~GFxValueElem() {
        ((unsigned int (*)(GFxValue* a1))GFxValue_Release)((GFxValue*)this);
    }
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    double Value;
};

struct GFxValueTemp {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    double Value;

    __forceinline GFxValueTemp(double v) : pObjectInterface(nullptr), Type(3), Value(v) {}

    __forceinline ~GFxValueTemp() {
        if ((Type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(pObjectInterface, this, *reinterpret_cast<int**>(&Value));
        }
    }

    __forceinline void AssignTo(GFxValueElem& dst) const {
        if (&dst != reinterpret_cast<const GFxValueElem*>(this)) {
            if ((dst.Type >> 6) & 1) {
                ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(dst.pObjectInterface, &dst, *reinterpret_cast<int**>(&dst.Value));
                dst.pObjectInterface = nullptr;
            }
            unsigned int t = Type;
            void* p = pObjectInterface;
            dst.Type = t;
            double v = Value;
            dst.Value = v;
            if ((t >> 6) & 1) {
                dst.pObjectInterface = p;
                ((void (*)(void* /*unused*/, void* tag, void* obj))GFxValue_ObjectInterface_ObjectAddRef)(p, &dst, *reinterpret_cast<int**>(&v));
            }
        }
    }
};

struct FxResponseArgs3 {
    void** vftable;
    GFxValueElem args[4];
    unsigned int index;
    unsigned int pad6C;

    __forceinline FxResponseArgs3() : vftable(vtbl_141978dd0) {}

    __forceinline void Add(const GFxValueTemp& v) {
        if (index <= 3) {
            GFxValueElem& slot = args[index++];
            v.AssignTo(slot);
        }
    }
};

}

// sub_14094ce20  name: LockpickingMenu::LockpickingMenu  // src: LE_MAP (??0LockpickingMenu@@QAE@XZ, matched by unique string "UILockpickingPickTensionLPM")
// sub_14094ce20: LockpickingMenu constructor
LockpickingMenu* LockpickingMenu::Construct() {
    SKD_FN(14094ce20);
    LockpickingMenu* self /* src: GUESS (high) */ = this;
    LockpickingMenu* base = self;  // src: GUESS (medium)
    base->IMenu::Construct();
    _ReadWriteBarrier();

    self->MenuEventHandler::_refCount = 0;
    *(uint16_t*)&self->registered = 0;
    (*(void**)self) = vtbl_141979a10;
    *(void**)(&static_cast<MenuEventHandler&>(*self)) = vtbl_141979a60;
    ((Struct_14094ce20_self*)self)->eventSinkTable = vtbl_141979aa8;
    self->lockModel.entry = 0;
    self->pickModel.entry = 0;

    _mm_storeu_ps((float*)&self->pickRotation, _mm_loadu_ps((const float*)&NiMatrix3_IDENTITY[0]));
    _mm_storeu_ps(&self->pickRotation.entry[1][1], _mm_loadu_ps((const float*)&NiMatrix3_IDENTITY[4]));
    *(uint32_t*)&self->pickRotation.entry[2][2] = NiMatrix3_IDENTITY[8];

    self->lockRotCenter.x = NiPoint3_ZERO;
    self->lockRotCenter.y = g_HighProcessData_ctor_float;
    self->lockRotCenter.z = g_HighProcessData_ctor_float_2;

    self->lockController = 0;
    self->lockIntro = 0;
    self->lockRotate = 0;
    self->pickController = 0;
    self->pickIntro = 0;
    self->pickDamage = 0;
    self->pickBreak = 0;
    self->currentPickSequence = 0;
    _ReadWriteBarrier();

    *(uint32_t*)&self->pickKeyTime = 0x7f7fffff;
    self->currentLockSequence = 0;
    *(uint64_t*)&self->lockKeyTime = 0x7f7fffffULL;
    *(uint32_t*)&self->lockAngle = 0;
    self->damagePickAngle = fLockMaxAngle_Interface;
    *(uint64_t*)&self->unkE8 = 0;
    *(uint32_t*)&self->unkEC.assumeSuccess = 0;
    *(uint16_t*)&self->unkEC.state = 0;
    ((Struct_14094ce20_self*)self)->unkF6 = 0;
    *(uint64_t*)&self->unkF8 = 0;

    *(uint32_t*)&self->pickTensionSoundHandle = BSSoundHandle_NullHandle;
    *(uint8_t*)&self->unk104 = g_PlayerCharacter_flag_3;
    *(uint32_t*)&self->pickTensionSoundHandleState = g_PlayerCharacter_int;
    *(uint64_t*)&self->sweetSpotCenter = 0;
    *(uint64_t*)&self->partialPickLength = 0;
    *(uint32_t*)&self->modelsInit = 0;
    *(uint16_t*)&self->tutorialMenuOpening = 0;
    self->isTopMenu = 1;

    AppResourceCaching_Pause();

    if (BSScaleformManager_pInstance->LoadMovie(self, &self->uiMovie, "LockpickingMenu", 2, 0.0f)) {
        self->menuFlags = 0x181;
        self->inputContext = 0xf;
        MenuControls_RegisterHandler(g_pMenuControls, (&static_cast<MenuEventHandler&>(*self)));
        UI3DSceneManager_pInstance->PushLightScheme(7);
        SendHUDMessage_PushHUDMode("InventoryMode");
        g_pUIBlurManager->IncrementBlurCount();

        FxArgs2 args;  // src: GUESS (medium)
        {
            GFxVal tmp1((double)(-fPickMaxAngle));  // src: GUESS (low)
            args.idx = 2;
            ((GFxVal*)(args.vals + 0x18))->AssignNoSelfCheck(tmp1);
        }
        {
            GFxVal tmp2((double)fPickMaxAngle);  // src: GUESS (low)
            unsigned int cur = args.idx;  // src: GUESS (low)
            if (cur <= 2) {
                GFxVal* dst = (GFxVal*)(args.vals + cur * 0x18);  // src: GUESS (low)
                args.idx = cur + 1;
                dst->Assign(tmp2);
            }
        }
        FxValue_AssignAndInvokeCall(self->uiMovie, "SetPickMinMax", (Provider*)&args, nullptr);

        if (LockpickingMenu_uiRotateLockRumbleID_S == -1) {
            LockpickingMenu_uiRotateLockRumbleID_S = Rumble_AddContinuousRumble(1, 0.0f);
        }
        if (LockpickingMenu_uiPickDamageRumbleID_S == -1) {
            LockpickingMenu_uiPickDamageRumbleID_S = Rumble_AddContinuousRumble(0, 0.0f);
        }

        BGSSoundDescriptorForm* snd = (BGSSoundDescriptorForm*)BGSAudio_GetSoundDescriptor_59a70("UILockpickingPickTensionLPM");  // src: GUESS (medium)
        if (snd) {
            Obj140ccb320* sndObj = (Obj140ccb320*)&static_cast<BSISoundDescriptor&>(*snd);  // src: GUESS (medium)
            BSAudioManager* mgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
            mgr->GetSoundHandle((int*)&self->pickTensionSoundHandle, sndObj, 0);
            TESForm* cat = BGSDefaultObjectManager_GetDefaultObject(0x97);  // src: GUESS (medium)
            BSISoundOutputModel* catObj = (BSISoundOutputModel*)(cat ? ((char*)((Struct_14094ce20_cat*)cat)->outputModel) : nullptr);  // src: GUESS (medium)
            BSSoundHandle_SetOutputModel((int*)&self->pickTensionSoundHandle, catObj);
        }

        BSTEventSource_MenuOpenCloseEvent_RegisterSink(&((UI*)UI_pInstance)->menuOpenClose, &static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*self));
    }

    return self;
}

// sub_14094d350  name: LockpickingMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
unsigned int LockpickingMenu::ProcessMessage_14094d350(UIMessage* message /* src: GUESS (medium) */) {
    SKD_FN(14094d350);
    unsigned int result = 0;  // src: GUESS (high)
    {
        char* tls = ((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
        TagScope ts(tls);
        int msgType = message->type;  // src: GUESS (medium)
        if (msgType) {
            int typeIdx = msgType - 1;  // src: GUESS (medium)
            if (typeIdx) {
                if (typeIdx == 6) {
                    Struct_14094d350_payload* payload = (Struct_14094d350_payload*)*(char**)&message->data;  // src: GUESS (low)
                    if (payload && payload->userEvent == ((void*)g_pUserEvents->cancel.data))
                        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->lockpickingMenu, 3, 0);
                } else {
                    result = this->IMenu::ProcessMessage(message);
                }
            } else {
                LockpickingMenu_CreateSweetSpot((char*)this);
            }
        } else {
            if (*(unsigned char*)&this->modelsInit == 0 &&
                GetCurrentThreadId() == appMain->threadID) {
                this->Init3DElements();
                this->SendLockInfoToMenu();
                this->PlayAnimation((char*)this->lockController, this->lockIntro);
                this->PlayPickIntroAnimation();
                this->RotateLockpickModel(this->pickAngle);
            }
            if (*(unsigned char*)&this->tutorialMenuOpening != 0)
                *(char*)&this->tutorialMenuOpening = 0;
            LockpickingMenu_UpdateAnimations((char*)this);
            if (*(unsigned char*)&this->turningLock == 0 &&
                this->lockAngle != 0.0f &&
                uiUnlockDoorDelayTimer == 0) {
                float scaledValue = fLockRotationSpeed_Interface * kFloat_Neg2;  // src: GUESS (low)
                scaledValue = scaledValue * g_TweenMenuCameraState_Update_float;
                this->RotateLock(scaledValue);
            }
            if (*(unsigned char*)&this->isTopMenu == 0)
                goto LABEL_30;
            if (uiUnlockDoorDelayTimer != 0) {
                long long elapsedMs = (long long)(unsigned int)GetTickCount() - uiUnlockDoorDelayTimer;  // src: GUESS (medium)
                float elapsed = elapsedMs;  // src: GUESS (low)
                if (elapsedMs < 0)
                    elapsed = elapsed + kFloat_1p844674e19;
                if (elapsed > fUnlockDoorDelay_Interface * kFloat_1000)
                    this->OnLockOpen();
            }
            if (*(unsigned char*)&this->isTopMenu != 0)
                goto DONE;
        LABEL_30:
            if (*(unsigned char*)&this->turningLock != 0) {
                BSSoundHandle_Stop((int*)&this->pickTensionSoundHandle);
                *(char*)&this->turningLock = 0;
                Rumble_ModifyContinuous(dword_1420baf5c, 0.0f);
                Rumble_ModifyContinuous(dword_1420baf58, 0.0f);
            }
        DONE:;
        }
    }
    return result;
}

// sub_14094d580  name: LockpickingMenu::PostDisplay  // src: COMMONLIB (vtable slot 0x6: virtual void PostDisplay())
// sub_14094d580: if !self->flag11f, call allocator(DAT_143230a00,7,0,0); then tail-call self->[0x10]->vfunc[0x130].
void* LockpickingMenu::PostDisplay_14094d580() {
    SKD_FN(14094d580);
    Opaque_14094d580_allocResult* allocResult;  // src: GUESS (low)
    if (!((char*)this)[0x11f])
        allocResult = (Opaque_14094d580_allocResult*)UI3DSceneManager_DrawUIElements(UI3DSceneManager_pInstance, 7, 0, 0);  // src: GUESS (low)
    char* child = (char*)this->uiMovie;  // src: GUESS (low)
    if (child)
        return (*(void* (**)(void*))(*(char**)child + 0x130))(child);
    return allocResult;  // src: GUESS (low)
}

// sub_14094d5d0  name: LockpickingMenu::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_eventSource) override)
// sub_14094d5d0: query global manager for object; flag if it equals this-0x40; release it; return 0.
BSEventNotifyControl LockpickingMenu::ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSourceT<MenuOpenCloseEvent>* a_eventSource) {
    SKD_FN(14094d5d0);
    Struct_14094d5d0_self* self /* src: GUESS (medium) */ = (Struct_14094d5d0_self*)(&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this));
    Opaque_14094d5d0_queried* queried = 0;  // src: GUESS (medium)
    try {
        UI_GetTopMenu(UI_pInstance, (void**)&queried, 6);
        // flag is set when the queried object is the one at self-0x40
        self->isTopMenu = ((char*)queried == (char*)self - 0x40);
        if (queried)
            RefCountImpl_Release(queried);
    } catch (...) {
        throw;
    }
    return BSEventNotifyControl::kContinue;
}

// sub_14094d640  name: LockpickingMenu::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// sub_14094d640: flag-gated predicate over a2's vfunc+0x10 result against four globals, plus a late dword check.
bool LockpickingMenu::CanProcess(char* event /* src: GUESS (medium) */) {
    SKD_FN(14094d640);
    LockpickingMenu* self /* src: GUESS (medium) */ = this;
    return *(char*)&self->unkEC.pad06 && *(char*)&self->unkEC.soundID && !((char*)&self->unkEC.soundID)[1] && !self->unkEC.assumeSuccess && (*(long long*)((void* (*)(void*))(*(const InputEvent_vtbl**)event)->QUserEvent)(event) == g_strRotatePick  // class: GUESS (confidence: medium) (read, not recorded)
                                                                                                                                                                                         || *(long long*)((void* (*)(void*))(*(const InputEvent_vtbl**)event)->QUserEvent)(event) == g_strRotateLock  // class: GUESS (confidence: medium) (read, not recorded)
                                                                                                                                                                                         || *(long long*)((void* (*)(void*))(*(const InputEvent_vtbl**)event)->QUserEvent)(event) == g_strSixaxisEngageLockL  // class: GUESS (confidence: medium) (read, not recorded)
                                                                                                                                                                                         || *(long long*)((void* (*)(void*))(*(const InputEvent_vtbl**)event)->QUserEvent)(event) == g_strSixaxisEngageLockR  // class: GUESS (confidence: medium) (read, not recorded)
                                                                                                                                                                                         || (bEnableSixaxisLockpicking_Controls && ((Struct_14094d640_event*)event)->eventType == 6 && ((Struct_14094d640_event*)event)->unk28 > 1u));
}

// sub_14094d700  name: LockpickingMenu::HandleEvent  // src: LE_MAP (?HandleEvent@LockpickingMenu@@UAE_NPBVThumbstickEvent@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: LockpickingMenu::ProcessThumbstick)
// sub_14094d700: conditional update of object fields via vtable-checked dispatch on a2
char LockpickingMenu::HandleEvent(ButtonEvent* event /* src: GUESS (high) */) {
    SKD_FN(14094d700);
    LockpickingMenu* self /* src: GUESS (medium) */ = this;
    if (((char*)self)[0xee] == 0) {
        void* userEventHandle = event->QUserEvent();  // src: GUESS (low)
        if (*(long long*)userEventHandle == g_strRotatePick) {
            float value = event->value;  // src: GUESS (medium)
            float scaled = value * value;  // src: GUESS (low)
            scaled = scaled * value;
            scaled = scaled * fPickRotationSpeed_Interface;
            scaled = scaled * g_TweenMenuCameraState_Update_float;
            LockpickingMenu_RotateLockpick((char*)self - 0x30, scaled);
            *(int*)&self->pickKeyTime = (((Struct_14094d700_self_2*)self)->unkAC);
            (*(int*)&self->pickBreak) = 0;
            (((Struct_14094d700_self_2*)self)->isPickMoving) = 1;
            return 1;
        }
    }
    {
        void* userEventHandle = event->QUserEvent();  // src: GUESS (low)
        if (*(long long*)userEventHandle == g_strRotateLock) {
            // sub_1409502f0 = LockpickingMenu::RotateLockInputHelper
            LockpickingMenu_RotateLockInputHelper((char*)self - 0x30, event->value);
            return 1;
        }
    }
    return 0;
}

// sub_14094d7d0  name: LockpickingMenu::HandleEvent  // src: LE_MAP (?HandleEvent@LockpickingMenu@@UAE_NPBVMouseMoveEvent@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: LockpickingMenu::ProcessMouseMove)
// sub_14094d7d0: if a1->[0xEE] is clear and a2's vfunc[0x10] result matches DAT_143258008, forward scaled a2->[0x28] to sub_14094fad0(a1-0x30).
char LockpickingMenu::HandleEvent(char* ref /* src: GUESS (low) */) {
    SKD_FN(14094d7d0);
    char* self /* src: GUESS (low) */ = (char*)this;
    // Bail out while the flag at +0xEE is set.
    if (self[0xEE])
        return 0;
    s64* obj = (s64*)(*(void* (**)(void*))(*(char**)ref + 0x10))(ref);  // src: GUESS (medium)
    // Only proceed when the object's first qword is the expected type tag.
    if (*obj != g_strRotatePick)
        return 0;
    float scale = (float)((Struct_14094d7d0_ref*)ref)->mouseInputX * fPickMouseRotationSpeed_Interface * g_TweenMenuCameraState_Update_float;  // src: GUESS (medium)
    LockpickingMenu_RotateLockpick(self - 0x30, scale);
    return 1;
}

// sub_14094d840  name: LockpickingMenu::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of MenuEventHandler; CommonLib's name; its number is 0x5: this build has two more slots here, the order follows from the event types the functions read)
// Dispatches on the vtable identity of obj (2 type checks) and updates float-threshold flags on self.
char LockpickingMenu::ProcessButton(char* obj /* src: GUESS (medium) */) {
    SKD_FN(14094d840);
    LockpickingMenu* self /* src: GUESS (medium) */ = this;
    float threshold;  // src: GUESS (medium)
    float scratch;  // src: GUESS (low)
    ButtonEvent* ev = (ButtonEvent*)obj;  // src: GUESS (confidence: medium) (read off the code: vcall ButtonEvent)
    if (*(void**)(ev->QUserEvent()) == ((void*)g_strRotateLock)) {
        threshold = ((Struct_14094d840_obj*)obj)->value;
        LockpickingMenu_RotateLockInputHelper((char*)self - 0x30, threshold);
        return 1;
    }
    if (*(void**)(ev->QUserEvent()) == ((void*)g_strSixaxisEngageLockL) && bRequireSixaxisLockpickingEngageLeft_Controls) {
        threshold = ((Struct_14094d840_obj*)obj)->value;
        if (threshold == 0.0f)
            goto L9;
        if (((Struct_14094d840_obj*)obj)->heldDownSecs == 0.0f) {
            ((char*)self)[0xC4] = 1;
            return 0;
        }
        if (threshold == 0.0f) {
        L9:
            if (((Struct_14094d840_obj*)obj)->heldDownSecs >= 0.0f) {
                ((char*)self)[0xC4] = 0;
                (*(unsigned int*)&self->pickBreak) = 0;
                *(unsigned int*)&self->pickKeyTime = (((Struct_14094d840_self_3*)self)->unkAC);
            }
        }
    } else if (*(void**)(ev->QUserEvent()) == ((void*)g_strSixaxisEngageLockR)) {
        threshold = ((Struct_14094d840_obj*)obj)->value;
        if (threshold == 0.0f)
            goto L16;
        if (((Struct_14094d840_obj*)obj)->heldDownSecs == 0.0f) {
            ((char*)self)[0xC5] = 1;
            return 0;
        }
        if (threshold == 0.0f) {
        L16:
            if (((Struct_14094d840_obj*)obj)->heldDownSecs >= 0.0f) {
                ((char*)self)[0xC5] = 0;
                LockpickingMenu_RotateLockInputHelper((char*)self - 0x30, 0.0f);
                *(unsigned long long*)((Struct_14094d840_self_2*)self)->unkBC = 0;
            }
        }
    }
    return 0;
}

// sub_14094dc60  name: LockpickingMenu::OpenLockpickingMenu  // src: FO4_PDB (order: between 14094d350 and 14094e2d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 327, here 370)
// DRS lock check: tags TLS word +0x768 with 0x46 for the call, then dispatches on lock/state.
long long LockpickingMenu::OpenLockpickingMenu() {
    SKD_FN(14094dc60);
    s64 result;  // src: GUESS (medium) return value, 1 when lock is already handled
    Struct_14094dc60_base* base = (Struct_14094dc60_base*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (high) per-thread TLS block
    TagScope_14094dc60 tag((unsigned int*)&base->memContext, 0x46);  // src: GUESS (low) RAII restore of the TLS tag word
    if (this) {
        bool ok = UI_QPauseMenuDisabled((char*)(*(void**)&UI_pInstance));  // src: GUESS (medium) pre-check result
        result = ok;
        if (!ok) {
            Struct_14094dc60_lock* lockRef = (Struct_14094dc60_lock*)TESObjectREFR_GetExtraLock((char*)this);  // src: GUESS (medium) lock data of ref
            Struct_14094dc60_lock* lock = (Struct_14094dc60_lock*)lockRef;  // src: GUESS (medium) same lock data, kept for null test
            REFR_LOCK* lockSource;  // src: GUESS (medium) lock owner, from +0x10 or GetLock
            if (lockRef)
                lockSource = (REFR_LOCK*)lockRef->lockSource;
            else
                lockSource = (REFR_LOCK*)TESObjectREFR_GetLock((char*)this);
            int lockLevel = lockSource->GetLockLevel((TESObjectREFR*)this);  // src: GUESS (medium) lock level
            TESForm* lockpick = BGSDefaultObjectManager_GetDefaultObject(5);  // src: GUESS (low) lockpick form, index 5
            if (lock && (lockLevel == 5 || REFR_LOCK_IsBroken(lock->lockSource))) {
                SendHUDMessage_ShowHUDMessage((const char*)sImpossibleLock, str_DRSLocked, true);
            } else if ((int)g_pPlayer->GetItemCount((TESBoundObject*)pLockpick) ||
                       (lockpick && (int)g_pPlayer->GetItemCount((TESBoundObject*)lockpick) > 0)) {
                LockpickingMenu_pLockTarget_S = this;
                LockpickingMenu_eLockLevel_S = lockLevel;
                (*(void**)&uiUnlockDoorDelayTimer) = 0;
                g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->lockpickingMenu, 1, 0);
            } else {
                SendHUDMessage_ShowHUDMessage((const char*)sOutOfLockpicks, str_DRSLocked, true);
            }
        }
    }
    return result;
}

// sub_140950740  name: LockpickingMenu::~LockpickingMenu  // src: COMMONLIB (vtable slot 0x0: ~LockpickingMenu() override)
// LockpickingMenu dtor (vtable reset, subobject teardown, optional virtual dispatch / scalar delete).
LockpickingMenu* LockpickingMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140950740);
    LockpickingMenu* menu = this;  // src: GUESS (high) alias of self, same object
    *(void**)menu = LockpickingMenu_vftable;
    *(void**)&static_cast<MenuEventHandler&>(*menu) = LockpickingMenu_vftable_MenuEventHandler;
    *(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*menu) = LockpickingMenu_vftable_BSTEventSink;
    BSTEventSource_MenuOpenCloseEvent_UnregisterSink(&((UI*)UI_pInstance)->menuOpenClose, &static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*menu));  // src: GUESS (low)
    menu->CleanupMenu();  // src: GUESS (low)
    LockpickingMenu_pLockTarget_S = 0;
    BSModelDB_ReleaseEntry((char*)menu->pickModel.entry);  // src: GUESS (low)
    BSModelDB_ReleaseEntry((char*)menu->lockModel.entry);  // src: GUESS (low)
    *(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*menu) = BSTEventSink_MenuOpenCloseEvent_vftable;
    *(void**)&static_cast<MenuEventHandler&>(*menu) = MenuEventHandler_vftable;
    menu->IMenu::Destruct();  // src: GUESS (low)
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            void* dispatcher = GMemory_pGlobalHeap;  // src: GUESS (low) global object with vtable dispatch
            ((GMemoryHeap*)dispatcher)->vtbl->Free((GMemoryHeap*)dispatcher, menu);
            return menu;  // src: GUESS (low)
        }
        crt_global_delete(menu, 0x128);
    }
    return menu;  // src: GUESS (low)
}

// sub_14094eb10  name: LockpickingMenu::CreateSweetSpot  // src: LE_MAP (?CreateSweetSpot@LockpickingMenu@@IAEXXZ, matched by unique string "UpdateSweetSpot")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14094eb10: calculates lockpicking sweet-spot/unlock angles and invokes "UpdateSweetSpot"
void LockpickingMenu::CreateSweetSpot() {
    SKD_FN(14094eb10);
    float skill = ((ActorValueOwner*)(reinterpret_cast<char*>((*(Obj**)&g_pPlayer)) + 0xB8))->GetClampedActorValue(0xE);

    float fperkBonuses /* name src: FO4_PDB */ = 1.0f;
    BGSEntryPoint_HandleEntryPoint(0x3B, (*(Obj**)&g_pPlayer), LockpickingMenu_pLockTarget_S, &fperkBonuses);

    unsigned int lockLevel = this->picksBroken;
    this->sweetSpotLength = GamePlayFormulas_GetSweetSpotAngle(skill, (*(unsigned int*)&LockpickingMenu_eLockLevel_S), lockLevel, fperkBonuses);
    this->partialPickLength = GamePlayFormulas_GetPartialPickAngle(skill, (*(unsigned int*)&LockpickingMenu_eLockLevel_S));

    float halfSweet = this->sweetSpotLength * 0.5f;
    float maxAngle = fPickMaxAngle;
    float minBound = halfSweet - maxAngle;
    float maxBound = maxAngle - halfSweet;

    unsigned* rng1 = static_cast<unsigned*>(GetSharedRandomGenerator());
    unsigned centerRoll = BSRandom_UnsignedInt(rng1, 0xFFFFFFFFu);
    *reinterpret_cast<float*>((char*)&this->sweetSpotCenter) =
        ((maxBound - minBound) * static_cast<float>(static_cast<int64_t>(centerRoll)) * 2.3283064365386963e-10f) + minBound;

    float pickOffset = 0.0f;
    BGSEntryPoint_HandleEntryPoint(0x3F, (*(Obj**)&g_pPlayer), &pickOffset);
    if (pickOffset > 0.0f) {
        float center = *reinterpret_cast<float*>((char*)&this->sweetSpotCenter);
        float hi = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(center + pickOffset), _mm_set_ss(maxBound)));
        float lo = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(center - pickOffset), _mm_set_ss(minBound)));
        unsigned* rng2 = static_cast<unsigned*>(GetSharedRandomGenerator());
        unsigned pickRoll = BSRandom_UnsignedInt(rng2, 0xFFFFFFFFu);
        this->pickAngle =
            ((hi - lo) * static_cast<float>(static_cast<int64_t>(pickRoll)) * 2.3283064365386963e-10f) + lo;
    }

    this->pickBreakSecs = GamePlayFormulas_GetPickBreakSeconds(skill, (*(unsigned int*)&LockpickingMenu_eLockLevel_S), 1.0f);

    FxResponseArgs3 resp;
    {
        GFxValueTemp centerNum(static_cast<double>(*reinterpret_cast<float*>((char*)&this->sweetSpotCenter)));
        resp.index = 2;
        centerNum.AssignTo(resp.args[1]);
    }
    {
        GFxValueTemp lengthNum(static_cast<double>(this->sweetSpotLength));
        resp.Add(lengthNum);
    }
    {
        GFxValueTemp partialNum(static_cast<double>(this->partialPickLength));
        resp.Add(partialNum);
    }

    ((long long (*)(void* ctx, int* val, Provider* prov))FxValue_AssignAndInvokeCall)(
        this->uiMovie,
        reinterpret_cast<int*>(const_cast<char*>("UpdateSweetSpot")),
        reinterpret_cast<Provider*>(&resp));
}
