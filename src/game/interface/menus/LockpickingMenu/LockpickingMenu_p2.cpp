// LockpickingMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LockpickingMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with LockpickingMenu.cpp.
#include "types/BSResourceEntry.h"
#include "types/UI3DSceneManager.h"
#include "types/MenuControls.h"
#include "types/Struct_14094d980.h"
#include "types/IMenu.h"
#include "types/LockpickingMenu.h"
#include "types/NiControllerManager.h"
#include "types/NiControllerSequence.h"
#include "types/PlayerCharacter.h"
#include "types/TESBoundObject.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "types/Struct_140152b50.h"
#include <windows.h>
#include "types/UIMessageQueue.h"
#include "types/TESForm.h"
#include <stddef.h>
#include "types/InventoryChanges.h"
#include "types/TESObjectREFR.h"
#include <xmmintrin.h>
#include "types/NiAVObject.h"
#include <math.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "types/TESFaction.h"
#include "types/ProcessLists.h"
#include "types/Actor.h"

namespace {
// Struct_14094dde0_DAT_1420bb020: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14094dde0_DAT_1420bb020 {
    unsigned char _pad_0[0x8];
    float settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14094dde0_DAT_1420bb020) == 0xC, "Struct_14094dde0_DAT_1420bb020 layout");
}

namespace {
// Struct_14094f0c0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14094f0c0_vtbl {
    unsigned char _pad_0[0x7B8];
    unsigned char unk7B8[0x8];  // 7B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14094f0c0_vtbl) == 0x7C0, "Struct_14094f0c0_vtbl layout");
}

namespace {
// Struct_14094fad0_DAT_1432580c8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14094fad0_DAT_1432580c8 {
    unsigned char _pad_0[0x4];
    float previousDelta;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14094fad0_DAT_1432580c8) == 0x8, "Struct_14094fad0_DAT_1432580c8 layout");
}

namespace {
// Struct_140950280_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140950280_entry {
    unsigned char _pad_0[0x28];
    void* modelNode;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140950280_entry) == 0x30, "Struct_140950280_entry layout");
}

namespace {
// Struct_14094d980_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14094d980_self {
    unsigned char _pad_0[0xAC];
    float pickAngle;  // AC  src: GUESS (medium)
    unsigned char _pad_B0[0x8];
    float anchor;                        // B8  src: GUESS (low)
    float turnAnchor;                        // BC  src: GUESS (medium)
    float turnOffset;                        // C0  src: GUESS (medium)
    char isLeftEngaged;                         // C4  src: GUESS (medium)
    char isRightEngaged;                         // C5  src: GUESS (medium)
    char isResetPending;                         // C6  src: GUESS (low)
    unsigned char _pad_C7[0x1];
    float startPickAngle;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0x22];
    char isInputBlocked;  // EE  src: GUESS (low)
    unsigned char _pad_EF[0x1];
};
static_assert(sizeof(Struct_14094d980_self) == 0xF0, "Struct_14094d980_self layout");
}

namespace {
// Struct_14094dde0_pick: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14094dde0_pick {
    unsigned char _pad_0[0x48];
    unsigned char rotation[0x24];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float pivotX;                        // 6C  src: GUESS (low)
    float translateY;                        // 70  src: GUESS (medium)
    float pickZ;                        // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_14094dde0_pick) == 0x78, "Struct_14094dde0_pick layout");
}

namespace {
// Struct_14094fd40_child2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14094fd40_child2 {
    unsigned char _pad_0[0x48];
    unsigned char rotationUpper[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationLower[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float rotationLast;                        // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_14094fd40_child2) == 0x6C, "Struct_14094fd40_child2 layout");
}
struct MenuControls;
struct UIBlurManager;

// Opaque_14094f380_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14094f380_arg;

namespace {
struct Struct_14094fd40_child;
}

// Opaque_14094dde0_model: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14094dde0_model;

// Opaque_14094f0c0_picks: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14094f0c0_picks;

// Opaque_14094f0c0_rng: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14094f0c0_rng;

namespace {
// Struct_14094d980_event: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14094d980_event {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
    unsigned char _pad_2C[0x28];
    float unk54;  // 54
};
static_assert(sizeof(Struct_14094d980_event) == 0x58, "Struct_14094d980_event layout");
}

namespace {
// Struct_14094dde0_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14094dde0_lock {
    unsigned char _pad_0[0x6C];
    float translateX;                        // 6C  src: GUESS (medium)
    float translateY;                        // 70  src: GUESS (medium)
    float translateZ;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_14094dde0_lock) == 0x78, "Struct_14094dde0_lock layout");
}

namespace {
// Struct_14094e2d0_node48: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14094e2d0_node48 {
    unsigned char _pad_0[0x28];
    void* data;  // 28  // src: FO4_PDB (confidence: medium) (BSResource::Entry<NiPointer<NiNode>,BSResource::EntryDBTraits<BSModelDB::DBTraits,BSResource::EntryDB<BSModelDB::DBTraits> >::CArgs>::Data)
};
static_assert(sizeof(Struct_14094e2d0_node48) == 0x30, "Struct_14094e2d0_node48 layout");
}

namespace {
// Struct_14094e2d0_node50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14094e2d0_node50 {
    unsigned char _pad_0[0x28];
    Struct_14094fd40_child* modelNode;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14094e2d0_node50) == 0x30, "Struct_14094e2d0_node50 layout");
}

namespace {
// Struct_14094fd40_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14094fd40_child {
    unsigned char _pad_0[0x68];
    float rotationLast;                        // 68  src: GUESS (medium)
    float translateX;                        // 6C  src: GUESS (medium)
    float translateY;                        // 70  src: GUESS (medium)
    float translateZ;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_14094fd40_child) == 0x78, "Struct_14094fd40_child layout");
}
extern "C" char DAT_141979a10[];
extern "C" char DAT_141979a60[];
extern "C" char DAT_141979aa8[];
extern "C" char DAT_14185ec08[];
extern "C" char DAT_1418f02e0[];
extern "C" char* DAT_14219e5c0;
extern "C" TESObjectREFR* DAT_143257ff0;
extern "C" void BSTEventSource_UnregisterSink(char* subobject /* src: GUESS (low) */, char* slot /* src: GUESS (low) */);  // 1403cd9e0
extern "C" void BSModelDB_ReleaseEntry(char* node);  // 14020c650
extern "C" void LockpickingMenu_RotateLockInputHelper(void* self, float v);  // 1409502f0
extern "C" void LockpickingMenu_RotateLockpick(void* self, float v);  // 14094fad0
extern "C" char DAT_1420bb0d0;
extern "C" char DAT_1420bb0e8[];
extern "C" char DAT_1420bb100[];
extern "C" char DAT_1420bafb0[];
extern "C" char DAT_141b5be68[];
extern "C" char DAT_141b5be00[];
extern "C" char DAT_1417ed6c0[];
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" int BSModelDB_Demand_c8fe0(char* path, long long out, long long params);  // 140fc8fe0
extern "C" void* AppResourceCaching_Pause();  // 14063bf40
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" long long NiAVObject_Update(void* object, void* updateData);  // 140ee0930
extern "C" char* NiObjectNET_GetController(void* object, void* rtti);  // 140eeb7a0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
struct ActorValueOwner;
struct MenuEventHandler;
struct NiNode;
struct UI3DSceneManager;
extern "C" void NiTimeController_StartAnimations(void* object);  // 140ef84e0
extern "C" unsigned int UI3DSceneManager_AdvanceSlotMovie(UI3DSceneManager* self, NiNode* flags);  // 14098aa30
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char* DAT_143258038;
extern "C" char* DAT_143258040;
extern "C" char* DAT_143258048;
extern "C" unsigned DAT_1433363c4;
extern "C" unsigned DAT_1433363c8;
extern "C" float DAT_141974188;
extern "C" char DAT_1420baff0[];
extern "C" char DAT_1420bb008[];
extern "C" char DAT_1420bb020[];
extern "C" char DAT_1420bb038[];
extern "C" float DAT_1420bafe0;
extern "C" float DAT_1420bb058;
extern "C" float DAT_1418121c8;
extern "C" char DAT_14331dd58[];
extern "C" UI3DSceneManager* DAT_143230a00;
namespace {
struct FixedString {
    char* p;
    __forceinline FixedString(const char* s) { BSFixedString_ctor_b0f90(&p, s); }
    __forceinline ~FixedString() { BSFixedString_Release((clib::BSFixedString*)&p); }
};
__forceinline char* Node(char* entry) { return *(char**)(entry + 0x28); }
// deactivate every sequence of the manager
__forceinline void ResetSequences(char* manager) {
    for (unsigned i = 0; i < *(unsigned*)(manager + 0x6c); ++i) {
        char* sequence = *(char**)(*(char**)(manager + 0x60) + 8ULL * i);  // src: GUESS (high)
        ((void (*)(void*, float, int))(*(const NiControllerSequence_vtbl**)sequence)->Deactivate)(sequence, 0.0f, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}
}
extern "C" void SendHUDMessage_PopHUDMode(char* a);  // 1409350a0
extern "C" void UIBlurManager_DecrementBlurCount(char* a);  // 14098caa0
extern "C" bool BSSoundHandle_NonForwardingRelease(int* self);  // 140cc9dd0
extern "C" void Rumble_ModifyContinuous(int key, float value);  // 140cee410
extern "C" char DAT_14196f478[];
extern "C" int DAT_1420baf5c;
extern "C" int DAT_1420baf58;
extern "C" int DAT_1420baf50;
extern "C" UIBlurManager* DAT_143230018;
extern "C" MenuControls* DAT_1431dfd78;
namespace {
struct Provider;
}
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void PlayerCharacter_PlayerSkills_GetSkillData(void* self, int skill, int* outLvl, float* outProg, float* outTotal, void* unused);  // 14078dc10
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
namespace {
struct Provider_14094e440;
}
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider_14094e440* prov, void* unused);  // 14117a9d0
extern "C" char vtbl_141979c10[];
extern "C" void* DAT_1431df2b0;
extern "C" char** DAT_142077190[];
namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    union {
        double NValue;
        const char* pString;
        int* pData;
    };

    GFxValue() {
        GFxValue_ctor_75550((char*)this);
    }

    ~GFxValue() {
        GFxValue_Release((char*)this);
    }

    __forceinline GFxValue(double v) : pObjectInterface(nullptr), Type(3), NValue(v) {}
    __forceinline GFxValue(const char* s) : pObjectInterface(nullptr), Type(4), pString(s) {}

    __forceinline void ReleaseInline() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline GFxValue& operator=(const GFxValue& rhs) {
        if (this != &rhs) {
            if ((Type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, pData);
                pObjectInterface = nullptr;
            }
            Type = rhs.Type;
            pData = rhs.pData;
            if ((rhs.Type & 0x40) != 0) {
                pObjectInterface = rhs.pObjectInterface;
                GFxValue_ObjectInterface_ObjectAddRef(pObjectInterface, (char*)this, pData);
            }
        }
        return *this;
    }
};

struct RawGFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    union {
        double NValue;
        const char* pString;
        int* pData;
    };

    __forceinline RawGFxValue(double v) : pObjectInterface(nullptr), Type(3), NValue(v) {}
    __forceinline RawGFxValue(const char* s) : pObjectInterface(nullptr), Type(4), pString(s) {}

    __forceinline ~RawGFxValue() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, pData);
        }
    }
};

struct Provider_14094e440 {
    void* vtbl;
    GFxValue args[7];
    unsigned int index;

    __forceinline Provider_14094e440() {
        vtbl = vtbl_141979c10;
        index = 1;
    }

    __forceinline void Add(const RawGFxValue& v) {
        if (index <= 6) {
            *(RawGFxValue*)&args[index++] = v;
        }
    }

    __forceinline void Assign(GFxValue& dst, const RawGFxValue& rhs) {
        if ((RawGFxValue*)&dst != &rhs) {
            if ((dst.Type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(dst.pObjectInterface, (char*)&dst, dst.pData);
                dst.pObjectInterface = nullptr;
            }
            dst.Type = rhs.Type;
            dst.pData = rhs.pData;
            if ((rhs.Type & 0x40) != 0) {
                dst.pObjectInterface = rhs.pObjectInterface;
                GFxValue_ObjectInterface_ObjectAddRef(dst.pObjectInterface, (char*)&dst, dst.pData);
            }
        }
    }

    __forceinline void AddVal(const RawGFxValue& v) {
        if (index <= 6) {
            Assign(args[index++], v);
        }
    }
};

}
extern "C" float DAT_141b5bf14;
extern "C" float DAT_1420baf54;
extern "C" void LockpickingMenu_UpdateAnimations(LockpickingMenu* self);  // 14094f380
extern "C" long long LockpickingMenu_SendLockInfoToMenu(LockpickingMenu* self);  // 14094e440
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" const char* DAT_1420ac1a0;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char DAT_141979af8[];
struct Obj;
extern "C" float LockpickingMenu_GetSkillUsage(int);  // 1404215f0
extern "C" unsigned char LockpickingMenu_CheckForLockpickingCrime(LockpickingMenu* self);  // 140950420
extern "C" void* LocksPicked_func();  // 140950ba0
extern "C" void BSTEventSource_SendEvent_50960(void* picks /* src: GUESS (medium) */, float* outChance /* src: GUESS (medium) */);  // 140950960
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, void* obj, ...);  // 14038cff0
extern "C" void HUDMenu_ShowPlayerItemMessage(TESBoundObject* item /* src: GUESS (medium) */, unsigned n, bool added, bool notify, const char* name);  // 140935d60
extern "C" void SendUIMessage_SendInventoryUpdateMessage(TESObjectREFR* player /* src: GUESS (medium) */, TESBoundObject* item /* src: GUESS (medium) */);  // 14098dea0
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" char DAT_14327560c[];
extern "C" char NiControllerSequence_Activate(char* self, char a, char b, float c, float d, char* e, char g);  // 140f57d50
extern "C" bool BSInputManager_QUsingGamepad(char* self);  // 140cf97b0
extern "C" void TutorialMenu_OpenTutorialMenu(int param_1);  // 140987240
extern "C" float DAT_141b5be28;
extern "C" char* DAT_143204b30;
extern "C" char vtbl_14196f5d8[];
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" float DAT_1420aa7a8;
extern "C" bool BSSoundHandle_Stop(int* sound);  // 140cc96a0
namespace {
struct GFxNumber {  // GFxValue holding a number
    void* obj;                          // +0x00
    unsigned type;                      // +0x08  3 = number
    unsigned pad;
    double value;  // +0x10
};
struct FxArgs1 {  // FxResponseArgs<1>
    void* vftable;                      // +0x00
    GFxNumber values[2];                // +0x08
    unsigned count;                     // +0x38
    __forceinline FxArgs1() {
        vftable = vtbl_14196f5d8;
        EHVectorConstructorIterator(values, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
    }
    __forceinline ~FxArgs1() { CRT_EHVectorDestructorIterator(values, 0x18, 2, (void (*)(void*))GFxValue_Release); }
    __forceinline void SetNumber(double d) {
        count = 2;
        values[1].type = 3;
        values[1].value = d;
    }
};
static_assert(sizeof(GFxNumber) == 0x18 && offsetof(FxArgs1, count) == 0x38, "retail layout");
}
extern "C" char DAT_1432580c8[];
extern "C" void NiControllerSequence_SetPhase(void* self, float t, bool flag);  // 140f55d90
extern "C" float crt_fmodf(float x, float y);  // 1415a988e
// fmodf
namespace {
struct GFxNumber_14094fad0 {  // GFxValue holding a number
    void* obj;                          // +0x00
    unsigned type;                      // +0x08  3 = number
    unsigned pad;
    double value;  // +0x10
};
struct FxArgs1_14094fad0 {  // FxResponseArgs<1>
    void* vftable;                      // +0x00
    GFxNumber_14094fad0 values[2];      // +0x08
    unsigned count;                     // +0x38
    __forceinline FxArgs1_14094fad0() {
        vftable = vtbl_14196f5d8;
        EHVectorConstructorIterator(values, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
    }
    __forceinline ~FxArgs1_14094fad0() { CRT_EHVectorDestructorIterator(values, 0x18, 2, (void (*)(void*))GFxValue_Release); }
    __forceinline void SetNumber_14094fad0(double d) {
        count = 2;
        values[1].type = 3;
        values[1].value = d;
    }
};
static_assert(sizeof(GFxNumber_14094fad0) == 0x18 && offsetof(FxArgs1_14094fad0, count) == 0x38, "retail layout");
}
extern "C" float DAT_1420bb088;
extern "C" float DAT_1420bb070;
extern "C" long long DAT_143257ff8;
extern "C" void BSSoundHandle_Play(void* sound);  // 140cc95d0
extern "C" char DAT_141979c40[];
extern "C" float DAT_1420bafc8;
extern "C" float DAT_141b5be14;
namespace {
// Struct_14094e3d0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14094e3d0_out {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned char z[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14094e3d0_out) == 0x10, "Struct_14094e3d0_out layout");
}
namespace {
}
extern "C" __m128 DAT_141b5c730;
struct TESObjectREFR;
extern "C" ProcessLists* DAT_14219e570;
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned int c);  // 140fc8e80
extern "C" char DAT_143258050[];
extern "C" char DAT_143258058[];
extern "C" char DAT_143258060[];

// sub_14094d2a0  name: LockpickingMenu::~LockpickingMenu  // src: GUESS (confidence: high) (resets class vtables, releases members, then tail-calls the base destructor)
// LockpickingMenu deleting-chain body (sub_14094d2a0): reset vtables, release members, tail-call base dtor.
void LockpickingMenu::Destruct() {
    SKD_FN(14094d2a0);
    // Reset the vtable pointers to this class's tables before releasing members.
    (*(char**)this) = LockpickingMenu_vftable;
    *(char**)&static_cast<MenuEventHandler&>(*this) = LockpickingMenu_vftable_MenuEventHandler;
    *(char**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this) = LockpickingMenu_vftable_BSTEventSink;
    BSTEventSource_UnregisterSink(UI_pInstance + 8, (char*)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this));
    this->CleanupMenu();
    LockpickingMenu_pLockTarget_S = 0;
    BSModelDB_ReleaseEntry((char*)this->pickModel.entry);
    BSModelDB_ReleaseEntry((char*)this->lockModel.entry);
    // Restore the vtables of the base classes, then chain to the base destructor.
    *(char**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this) = BSTEventSink_MenuOpenCloseEvent_vftable;
    *(char**)&static_cast<MenuEventHandler&>(*this) = MenuEventHandler_vftable;
    return this->IMenu::Destruct();
}

// sub_14094d980  name: LockpickingMenu::ProcessSixaxis  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3 of MenuEventHandler; CommonLib's name; its number is the same: this build has two more slots here, the order follows from the event types the functions read)
// Two-state (2/3) per-frame update: state 2 blends and calls sub_14094fad0; state 3 clamps and calls sub_1409502f0.
char LockpickingMenu::ProcessSixaxis(Struct_14094d980* a_event /* src: GUESS (low) */) {
    SKD_FN(14094d980);
    LockpickingMenu* ctx /* src: GUESS (low) */ = this;  // src: GUESS (confidence: low) (read off the code: ctx -> LockpickingMenu)
    Struct_14094d980_self* self = (Struct_14094d980_self*)ctx;  // src: GUESS (medium)
    Struct_14094d980* event = a_event;  // src: GUESS (medium)
    int state = event->unk28;  // src: GUESS (high)
    if (state == 2) {
        if (self->isInputBlocked) return 0;
        if (self->isResetPending) {
            self->isResetPending = 0;
            return 0;
        }
        if (!self->isLeftEngaged && bRequireSixaxisLockpickingEngageLeft_Controls) return 0;
        if (self->anchor == 0.0f)
            *(int*)&self->anchor = *(int*)&event->tiltAngle;
        float anchor = self->anchor;  // src: GUESS (medium)
        float delta = (event->tiltAngle - anchor) * *(float*)fPickMaxAngle;  // src: GUESS (medium)
        delta = delta * *(float*)kFloat_4;
        delta = delta - (self->pickAngle - self->startPickAngle);
        LockpickingMenu_RotateLockpick((char*)self - 0x30, delta);
        return 1;
    } else {
        if (state != 3) return 0;
        float minThreshold = *(float*)fLockTurnSixaxisMinThreshhold_Controls;  // src: GUESS (low)
        float slack = *(float*)fLockResetSixaxisWiggleRoom_Controls;  // src: GUESS (low)
        if (!self->isRightEngaged) return 0;
        float startX = self->turnAnchor;  // src: GUESS (medium)
        float velocity;  // src: GUESS (low)
        if (startX == 0.0f) {
            float startPos = event->tiltAngle;  // src: GUESS (low)
            velocity = 0.0f;
            self->turnAnchor = startPos;
            startX = startPos;
            *(int*)&self->turnOffset = 0;
        } else {
            velocity = self->turnOffset;
        }
        float offset = event->tiltAngle - startX;  // src: GUESS (low)
        if (velocity * offset >= 0.0f) {
            float absVelocity = *(float*)&(*(unsigned*)& velocity = *(unsigned*)&velocity & 0x7FFFFFFFu);  // src: GUESS (low)
            float offsetCopy = event->tiltAngle - startX;  // src: GUESS (low)
            unsigned absBits = *(unsigned*)&offsetCopy & 0x7FFFFFFFu;  // src: GUESS (low)
            float absOffset = *(float*)&absBits;  // src: GUESS (low)
            if (absOffset > minThreshold && absOffset > (absVelocity - slack)) {
                LockpickingMenu_RotateLockInputHelper((char*)self - 0x30, (absOffset - minThreshold) / (*(float*)kFloat_0p25 - minThreshold));
                if (absOffset > absVelocity)
                    self->turnOffset = offset;
            }
        }
        return 1;
    }
}

// sub_14094dde0  name: LockpickingMenu::Init3DElements  // src: FO4_PDB (order: between 14094d350 and 14094e2d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1507, here 1256)
// sub_14094dde0: once per menu (+0x11c): the pick model (skeleton key model when the player has one) and the lock model are loaded into
// +0x50 / +0x48, placed for the screen's aspect ratio, their sequences (Intro / Rotate / PickDamage / PickBreak) cached at +0x90..+0xb8,
// and both nodes handed to the 3D interface manager.
// Reconstructed from the retail asm (11-25; was a trap stub: every lockpicking menu crashed on the missing models).
void LockpickingMenu::Init3DElements() {
    SKD_FN(14094dde0);
    if (this->modelsInit)
        return;
    TESBoundObject* key = (TESBoundObject*)BGSDefaultObjectManager_GetDefaultObject(5);  // src: GUESS (medium) skeleton key
    Opaque_14094dde0_model* model = (Opaque_14094dde0_model*)(key && (int)g_pPlayer->GetItemCount(key) > 0 ? g_strInterfaceLockpickingLockPickSkeletonKey01Nif : g_strInterfaceLockpickingLockPick01Nif);  // src: GUESS (high)
    struct {
        int a, b;
        unsigned char flags[4];
    } params;  // src: GUESS (low) BSModelDB arguments
    params.a = 0;
    params.b = 3;
    params.flags[0] = 1;
    params.flags[1] = 0;
    params.flags[2] = 1;
    params.flags[3] = 1;
    BSModelDB_Demand_c8fe0((char*)model, (long long)&this->pickModel, (long long)&params);
    params.a = 0;
    params.b = 3;
    params.flags[0] = 1;
    params.flags[1] = 0;
    params.flags[2] = 1;
    params.flags[3] = 1;
    BSModelDB_Demand_c8fe0(g_strInterfaceLockpickingLockPickShiv01Nif, (long long)&this->lockModel, (long long)&params);

    AppResourceCaching_Pause();
    const float aspect = (float)(unsigned long long)g_BSGraphics_Renderer_Init_07b70_int_33 / (float)(unsigned long long)g_BSGraphics_Renderer_Init_07b70_int_34;  // src: GUESS (high)
    const float y = aspect > kFloat_1p333333 ? ((Struct_14094dde0_DAT_1420bb020*)Setting_fLockPositionYWide_Interface)->settingValue : ((Struct_14094dde0_DAT_1420bb020*)Setting_fLockPositionY_Interface)->settingValue;  // src: GUESS (high)
    const float x = ((Struct_14094dde0_DAT_1420bb020*)Setting_fLockPositionX_Interface)->settingValue;  // src: GUESS (high)
    const float z = ((Struct_14094dde0_DAT_1420bb020*)Setting_fLockPositionZ_Interface)->settingValue;  // src: GUESS (high)
    unsigned update1[2] = {0, 0};  // src: GUESS (medium) NiUpdateData

    float* rot = (float*)&this->pickRotation;  // src: GUESS (high) rotation by pi about y
    rot[0] = -1.0f;
    ((uint32_t*)rot)[1] = 0xb3bbbd2eu;
    rot[2] = 0.0f;
    ((uint32_t*)rot)[3] = 0x33bbbd2eu;
    rot[4] = -1.0f;
    rot[5] = 0.0f;
    rot[6] = 0.0f;
    rot[7] = 0.0f;
    rot[8] = 1.0f;
    Struct_14094dde0_pick* pick = (Struct_14094dde0_pick*)Node((char*)this->pickModel.entry);  // src: GUESS (high)
    memcpy(&pick->rotation, rot, 0x24);

    __m128 sc = sincosf_a8050((fLockMaxAngle_Interface - this->lockAngle) * kFloat_0p01745329);  // src: GUESS (medium)
    float radius = fLockCenterOffset_Interface;  // src: GUESS (medium)
    const float pivotZ = z - radius * _mm_cvtss_f32(sc);  // src: GUESS (medium)
    float pivotX = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1)) * radius + x;  // src: GUESS (medium)
    this->lockRotCenter.x = pivotX;
    this->lockRotCenter.y = y;
    this->lockRotCenter.z = pivotZ;
    sc = sincosf_a8050((fLockMaxAngle_Interface - this->lockAngle) * kFloat_0p01745329);
    radius = fLockCenterOffset_Interface;
    const float pickZ = radius * _mm_cvtss_f32(sc) + pivotZ;  // src: GUESS (medium)
    pivotX -= _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1)) * radius;
    pick = (Struct_14094dde0_pick*)Node((char*)this->pickModel.entry);
    pick->pivotX = pivotX;
    pick->translateY = y;
    pick->pickZ = pickZ;
    NiAVObject_Update(Node((char*)this->pickModel.entry), update1);

    static const uint32_t lockRot[9] = {0xbf800000u, 0xb3bbbd2eu, 0, 0x33bbbd2eu, 0xbf800000u, 0, 0, 0, 0x3f800000u};
    memcpy(Node((char*)this->lockModel.entry) + 0x48, lockRot, 0x24);
    Struct_14094dde0_lock* lock = (Struct_14094dde0_lock*)Node((char*)this->lockModel.entry);  // src: GUESS (high)
    lock->translateX = x;
    lock->translateY = y;
    lock->translateZ = z;
    unsigned update2[2] = {0, 0};  // src: GUESS (medium)
    NiAVObject_Update(Node((char*)this->lockModel.entry), update2);

    char* manager = NiObjectNET_GetController(Node((char*)this->lockModel.entry), NiControllerManager_ms_RTTI);  // src: GUESS (high) NiControllerManager
    if (manager) {
        *(char**)&this->lockController = manager;
        {
            FixedString name("Intro");  // src: GUESS (high)
            this->lockIntro = this->lockController->GetSequenceByName(&name.p);
        }
        {
            FixedString name("Rotate");  // src: GUESS (high)
            this->lockRotate = this->lockController->GetSequenceByName(&name.p);
        }
        if (this->lockRotate)
            this->lockRotate->cycleType = 2;  // clamp
        ResetSequences((char*)this->lockController);
        NiTimeController_StartAnimations(Node((char*)this->lockModel.entry));
    }
    manager = NiObjectNET_GetController(Node((char*)this->pickModel.entry), NiControllerManager_ms_RTTI);
    if (manager) {
        *(char**)&this->pickController = manager;
        {
            FixedString name("Intro");  // src: GUESS (high)
            this->pickIntro = this->pickController->GetSequenceByName(&name.p);
        }
        {
            FixedString name("PickDamage");  // src: GUESS (high)
            this->pickDamage = this->pickController->GetSequenceByName(&name.p);
        }
        {
            FixedString name("PickBreak");  // src: GUESS (high)
            this->pickBreak = this->pickController->GetSequenceByName(&name.p);
        }
        if (this->pickBreak)
            this->pickBreak->cycleType = 2;
        ResetSequences((char*)this->pickController);
        NiTimeController_StartAnimations(Node((char*)this->pickModel.entry));
    }
    UI3DSceneManager_AdvanceSlotMovie(UI3DSceneManager_pInstance, (NiNode*)Node((char*)this->pickModel.entry));
    UI3DSceneManager_AdvanceSlotMovie(UI3DSceneManager_pInstance, (NiNode*)Node((char*)this->lockModel.entry));
    this->modelsInit = 1;
}

// sub_14094e2d0  name: LockpickingMenu::CleanupMenu  // src: FO4_PDB (LockpickingMenu::CleanupMenu, tufill sim 0.62)
// sub_14094e2d0: guarded InventoryMode teardown; releases nodes at +0x50/+0x48 and sets done flag +0x11f.
void LockpickingMenu::CleanupMenu() {
    SKD_FN(14094e2d0);
    if (this->menuCleanedUp) {
        this->menuCleanedUp = 1;
    } else {
        Rumble_ModifyContinuous(LockpickingMenu_uiPickDamageRumbleID_S, 0.0f);
        Rumble_ModifyContinuous(LockpickingMenu_uiRotateLockRumbleID_S, 0.0f);
        SendHUDMessage_PopHUDMode(str_InventoryMode);
        BSSoundHandle_NonForwardingRelease((int*)&this->pickTensionSoundHandle);
        Struct_14094e2d0_node50* node50 = (Struct_14094e2d0_node50*)*(char**)&this->pickModel.entry;  // src: GUESS (medium) (child node at +0x50)
        if (node50)
            UI3DSceneManager_pInstance->DetachChild((BSFadeNode*)node50->modelNode);
        Struct_14094e2d0_node48* node48 = (Struct_14094e2d0_node48*)*(char**)&this->lockModel.entry;  // src: GUESS (medium) (child node at +0x48)
        if (node48)
            UI3DSceneManager_pInstance->DetachChild((BSFadeNode*)node48->data);
        g_pMenuControls->UnregisterHandler(&static_cast<MenuEventHandler&>(*this));
        UI3DSceneManager_pInstance->PopLightScheme(7);
        UIBlurManager_DecrementBlurCount((char*)g_pUIBlurManager);
        LockpickingMenu_eLockLevel_S = 6;
        Struct_140152b50* node50Release = (Struct_140152b50*)*(char**)&this->pickModel.entry;  // src: GUESS (low) (second read of +0x50 for release)
        if (node50Release) {
            this->pickModel.entry = nullptr;
            BSModelDB_ReleaseEntry((char*)node50Release);
        }
        Struct_140152b50* node48Release = (Struct_140152b50*)*(char**)&this->lockModel.entry;  // src: GUESS (low) (second read of +0x48 for release)
        if (node48Release) {
            this->lockModel.entry = nullptr;
            BSModelDB_ReleaseEntry((char*)node48Release);
        }
        this->menuCleanedUp = 1;  // done flag
    }
}

// sub_14094e440  name: LockpickingMenu::SendLockInfoToMenu  // src: LE_MAP (?SendLockInfoToMenu@LockpickingMenu@@IAEXXZ, matched by unique string "SetLockInfo")
// sub_14094e440: builds FxResponseArgs<6> for "SetLockInfo" and invokes Scaleform response
void LockpickingMenu::SendLockInfoToMenu() {
    SKD_FN(14094e440);
    Provider_14094e440 resp;  // src: GUESS (medium) (response args passed to ctx)

    float skillVal = ((ActorValueOwner*)((char*)(g_pPlayer) + 0xB8))->GetClampedActorValue(0xE);  // src: GUESS (medium) (clamped skill value)
    int lvl = 0;  // src: GUESS (medium) (out param of sub_14078dc10)
    float prog = 0.0f;  // src: GUESS (medium) (skill progress)
    float total = 0.0f;  // src: GUESS (medium) (progress needed for next level)
    PlayerCharacter_PlayerSkills_GetSkillData((g_pPlayer)->skills, 0xE, &lvl, &prog, &total, nullptr);

    char emptyStr[8];  // src: GUESS (low) (empty string literal buffer)
    *(int*)emptyStr = 0x20;
    emptyStr[4] = 0;

    resp.AddVal(RawGFxValue((double)skillVal));

    if (prog == total) {
        resp.AddVal(RawGFxValue((const char*)emptyStr));
    } else {
        resp.AddVal(RawGFxValue((double)(skillVal + 1.0f)));
    }

    if (total == 0.0f) {
        resp.AddVal(RawGFxValue(0.0));
    } else {
        resp.AddVal(RawGFxValue((double)((prog / total) * 100.0f)));
    }

    const char* lockStr = Setting_pLockLevelNames[LockpickingMenu_eLockLevel_S][1];  // src: GUESS (medium) (lock level label)
    resp.AddVal(RawGFxValue(lockStr));

    unsigned int picks = (unsigned int)(uintptr_t)(g_pPlayer)->GetItemCount((TESBoundObject*)pLockpick);  // src: GUESS (medium) (item count, lockpick)
    resp.AddVal(RawGFxValue((double)picks));

    FxValue_AssignAndInvokeCall(this->uiMovie, "SetLockInfo", &resp, nullptr);
}

// sub_14094ef90  name: LockpickingMenu::ResetLock  // src: LE_MAP (?ResetLock@LockpickingMenu@@IAEXXZ, rv1 closed triangle: LE 0x9cce90 = FO4 F pair LockpickingMenu::ResetLock (Diaphora run 1+2, rank 1, Haiku); hand check)
// sub_14094ef90: init float global, clear flag at +0x11e, run helper chain, tail-call sub_14094e440.
long long LockpickingMenu::ResetLock() {
    SKD_FN(14094ef90);
    LockpickingMenu_fPickHealth_S = kFloat_100;
    *((unsigned char*)&this->turningLock) = 0;
    this->PlayPickIntroAnimation();
    LockpickingMenu_UpdateAnimations(this);
    this->RotateLockpickModel(this->pickAngle);
    return LockpickingMenu_SendLockInfoToMenu(this);
}

// sub_14094f000  name: LockpickingMenu::PlayPickIntroAnimation  // src: LE_MAP (?PlayPickIntroAnimation@LockpickingMenu@@IAEXXZ, matched by unique string "UILockpickingEnter")
// sub_14094f000: if a menu/state check passes, call sub_14094f2e0 and show "UILockpickingEnter"; otherwise notify and tail-call sub_1401b47f0.
void LockpickingMenu::PlayPickIntroAnimation() {
    SKD_FN(14094f000);
    // Lookup of form 5; a non-null form with a positive count also passes the check
    TESForm* form = BGSDefaultObjectManager_GetDefaultObject(5);  // src: GUESS (medium)
    if ((int)g_pPlayer->GetItemCount((TESBoundObject*)pLockpick) != 0 ||
        (form && (int)g_pPlayer->GetItemCount((TESBoundObject*)form) > 0)) {
        this->PlayAnimation((char*)(*(void**)&this->pickController), (NiControllerSequence*)(*(void**)&this->pickIntro));
        UIUtils_PlayMenuSound_920a0(str_UILockpickingEnter);
        return;
    }
    // Failure path: show the HUD message, then tail-call the UI message queue
    SendHUDMessage_ShowHUDMessage(sOutOfLockpicks, 0, true);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->lockpickingMenu, 3, 0);
}

// sub_14094f0c0  name: LockpickingMenu::OnLockOpen  // src: LE_MAP (?OnLockOpen@LockpickingMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14094f0c0: guarded per-actor update; conditional roll-gated call sequence on global state.
void LockpickingMenu::OnLockOpen() {
    SKD_FN(14094f0c0);
    if (LockpickingMenu_pLockTarget_S) {
        // First-time setup: bump the counter once and notify the global handler.
        if (*(int*)((char*)(LockpickingMenu_pLockTarget_S)->GetLock() + 0x18) == 0) {
            PlayerCharacter* playerObj = g_pPlayer;  // src: GUESS (low)
            Struct_14094f0c0_vtbl* vtbl = (Struct_14094f0c0_vtbl*)*(void**)playerObj;  // src: GUESS (low)
            float lockLevelChance = LockpickingMenu_GetSkillUsage(LockpickingMenu_eLockLevel_S);  // src: GUESS (low)
            (*(void (**)(void*, unsigned, float, void*, int))vtbl->unk7B8)(playerObj, 0xE, lockLevelChance, LockpickingMenu_pLockTarget_S, 3);
            int* counter = (int*)((char*)(LockpickingMenu_pLockTarget_S)->GetLock() + 0x18);  // src: GUESS (low)
            ++*counter;
            (LockpickingMenu_pLockTarget_S)->AddLockChange();
        }
        float chance;  // src: GUESS (low)
        Opaque_14094f0c0_picks* picks = (Opaque_14094f0c0_picks*)LocksPicked_func();  // src: GUESS (low)
        BSTEventSource_SendEvent_50960(picks, &chance);
        if (!this->crimeDetected)
            LockpickingMenu_CheckForLockpickingCrime(this);
        LockpickingMenu_pLockTarget_S->UnLock();
        TESBoundObject* lockItem = (TESBoundObject*)(*(void**)((char*)(LockpickingMenu_pLockTarget_S)->GetLock() + 8));  // src: GUESS (low)
        if (lockItem) {
            chance = 0.0f;
            BGSEntryPoint_HandleEntryPoint(0x5A, g_pPlayer, LockpickingMenu_pLockTarget_S, &chance);
            Opaque_14094f0c0_rng* rng = (Opaque_14094f0c0_rng*)GetSharedRandomGenerator();  // src: GUESS (low)
            unsigned roll = BSRandom_UnsignedInt((unsigned*)rng, 0xFFFFFFFFu);  // src: GUESS (medium)
            // Percent roll against the chance computed above.
            if (roll % 100u < (unsigned)chance) {
                InventoryChanges* sink = (InventoryChanges*)ExtraDataList_GetInventoryChanges((char*)(g_pPlayer) + 0x70);  // src: GUESS (low)
                if (sink) {
                    sink->AddItem(lockItem, 0, 1, 0);
                    SendUIMessage_SendInventoryUpdateMessage(g_pPlayer, lockItem);
                    HUDMenu_ShowPlayerItemMessage(lockItem, 1, true, true, 0);
                }
            }
        }
        this->CleanupMenu();
        // Flag bit 0x2 is set only while the item type is 0x1D.
        if ((LockpickingMenu_pLockTarget_S)->formType == 0x1D)
            *((unsigned char*)&(g_pPlayer)->playerFlags) |= 2;
        (LockpickingMenu_pLockTarget_S)->ActivateRef((char*)(g_pPlayer), 0, 0, 1, false);
        if ((LockpickingMenu_pLockTarget_S)->formType == 0x1D)
            *((unsigned char*)&(g_pPlayer)->playerFlags) &= 0xFD;
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->lockpickingMenu, 3, 0);
    }
}

// sub_14094f2e0  name: LockpickingMenu::PlayAnimation  // src: FO4_PDB (LockpickingMenu::PlayAnimation, Diaphora partial match (Local affinity, ratio 0.798), agrees with candidate rank 1)
// sub_14094f2e0: if a2 && a3, call sub_140f57d50(a3,0,1,c,0.0f,0,0), then store a3 into a1+0xD0 or a1+0xC0 (by a2 == a1+0x88), zero the paired dword, and set a1+0x11D.
char LockpickingMenu::PlayAnimation(char* slot /* src: GUESS (low) */, NiControllerSequence* sequence /* src: GUESS (high) */) {
    SKD_FN(14094f2e0);
    char activateResult;  // src: GUESS (high)
    if (slot) {
        if (sequence) {
            // sequence is NiControllerSequence; Activate returns a status we keep in activateResult
            activateResult = sequence->Activate(0, 1, 1.0f, 0.0f, 0, 0);  // src: GUESS (low)
            // slot selects which of the two sequence pairs (+0xD0 or +0xC0) receives the sequence
            if (slot == (char*)this->lockController) {
                this->currentLockSequence = sequence;
                *(int*)&this->lockKeyTime = 0;
            } else {
                this->currentPickSequence = sequence;
                *(int*)&this->pickKeyTime = 0;
            }
            this->animating = 1;
        }
    }
    return activateResult;  // src: GUESS (low)
}

// sub_14094f380  name: LockpickingMenu::UpdateAnimations  // src: LE_MAP (?UpdateAnimations@LockpickingMenu@@IAEXXZ, rv1 closed triangle: LE 0x9cbd00 = FO4 F pair LockpickingMenu::UpdateAnimations (Diaphora run 1+2, rank 1, Haiku); hand check)
void LockpickingMenu::UpdateAnimations(Opaque_14094f380_arg* arg /* src: GUESS (low) */) {
    SKD_FN(14094f380);
    NiControllerSequence* slot = this->currentPickSequence;  // src: GUESS (medium)
    if (slot) {
        // (fix 2026-10-27 split-local: retail v15 @rsp+0x30 0x8 as ONE object {float v15; int v16})
        struct TimedArg {
            float time;
            int flag; /* src: GUESS (low) */
        } timedArg;  // src: GUESS (low)
        timedArg.time = this->pickKeyTime;
        timedArg.flag = 1;
        float& time = timedArg.time;  // src: GUESS (low)
        if (time < slot->endKeyTime) {
            NiAVObject_Update(((BSResourceEntry*)this->pickModel.entry)->loadedObject, &timedArg);
            float newTime = *(float*)g_TweenMenuCameraState_Update_float + this->pickKeyTime;  // src: GUESS (medium)
            NiControllerSequence* slotNow = this->currentPickSequence;  // src: GUESS (medium)
            this->pickKeyTime = newTime;
            float maxTime = slotNow->endKeyTime;  // src: GUESS (medium)
            float minTime = slotNow->beginKeyTime;  // src: GUESS (medium)
            if (newTime <= maxTime) {
                if (newTime < minTime)
                    this->pickKeyTime = minTime;
            } else {
                this->pickKeyTime = maxTime;
            }
        } else {
            this->currentPickSequence = nullptr;
            // vslot 0x128 = Deactivate(float easeOut, bool transition): retail xorps xmm1,xmm1; xor r8d,r8d (no a2)
            ((void (*)(void*, float, int))(*(const NiControllerSequence_vtbl**)slot)->Deactivate)(slot, 0.0f, 0);
            this->OnAnimationFinished((char*)slot);
        }
    }
    if (this->currentLockSequence) {
        Struct_14094e2d0_node48* owner = (Struct_14094e2d0_node48*)*(char**)&this->lockModel.entry;  // src: GUESS (medium)
        // (fix 2026-10-27 split-local: retail v15 @rsp+0x30 0x8 as ONE object {float v15; int v16})
        struct TimedArg {
            float time;
            int flag; /* src: GUESS (low) */
        } timedArg;  // src: GUESS (low)
        timedArg.time = this->lockKeyTime;
        timedArg.flag = 1;
        NiAVObject_Update(owner->data, &timedArg);
        NiControllerSequence* slot2 = this->currentLockSequence;  // src: GUESS (medium)
        float curTime = this->lockKeyTime;  // src: GUESS (medium)
        if (curTime < slot2->endKeyTime) {
            float newTime2 = curTime + *(float*)g_TweenMenuCameraState_Update_float;  // src: GUESS (medium)
            this->lockKeyTime = newTime2;
            float maxTime2 = slot2->endKeyTime;  // src: GUESS (medium)
            float minTime2 = slot2->beginKeyTime;  // src: GUESS (medium)
            if (newTime2 <= maxTime2) {
                if (newTime2 < minTime2)
                    this->lockKeyTime = minTime2;
            } else {
                this->lockKeyTime = maxTime2;
            }
        } else {
            this->currentLockSequence = nullptr;
            ((void (*)(void*, float, int))(*(const NiControllerSequence_vtbl**)slot2)->Deactivate)(slot2, 0.0f, 0);
            this->OnAnimationFinished((char*)slot2);
        }
    }
    this->animating = (this->currentPickSequence != nullptr) || (this->currentLockSequence != nullptr);
}

// sub_14094f530  name: LockpickingMenu::OnAnimationFinished  // src: LE_MAP (?OnAnimationFinished@LockpickingMenu@@IAEXPAVNiControllerSequence@@@Z, rv1 closed triangle: LE 0x9cbf40 = FO4 LockpickingMenu::OnAnimationFinished (rank 1, Haiku); hand check)
// sub_14094f530: key-dispatch over three cached slots (+0x90/+0xA8/+0xB8) on this object.
void LockpickingMenu::OnAnimationFinished(char* key /* src: GUESS (medium) */) {
    SKD_FN(14094f530);
    // Slot at +0x90: play its sequence, then open the tutorial with an offset id.
    if (key == (char*)this->lockIntro) {
        NiControllerSequence_Activate((char*)this->lockRotate, 0, 1, kFloat_1_copy10, 0.0f, 0, 0);
        int enabled = BSInputManager_QUsingGamepad(g_Main_ctor_ptr) != 0;  // src: GUESS (low)
        TutorialMenu_OpenTutorialMenu(enabled + 0xED);
        *((char*)&this->tutorialMenuOpening) = 1;
        // Slot at +0xA8: play the second cached sequence only.
    } else if (key == (char*)this->pickIntro) {
        NiControllerSequence_Activate((char*)this->pickDamage, 0, 1, kFloat_1_copy10, 0.0f, 0, 0);
        // Slot at +0xB8: reset the layout, then refresh the menu state.
    } else if (key == (char*)this->pickBreak) {
        LockpickingMenu_fPickHealth_S = kFloat_100;
        this->turningLock = false;
        this->PlayPickIntroAnimation();
        LockpickingMenu_UpdateAnimations(this);
        this->RotateLockpickModel(this->pickAngle);
        this->SendLockInfoToMenu();
    }
}

// sub_14094f6d0  name: LockpickingMenu::DamageLockpick  // src: LE_MAP (?DamageLockpick@LockpickingMenu@@IAEXXZ, matched by unique string "UILockpickingPickBreak")
// sub_14094f6d0: pick health -100 / (+0xfc) per second unless the perk entry point 0x41 says unbreakable; at 0 the pick breaks (sound, skill use,
// one lockpick removed, crime check), otherwise pick and lock tremble and the rumble follows the health. Movie: UpdatePickHealth.
// Reconstructed from the retail asm (11-25; was a trap stub).
void LockpickingMenu::DamageLockpick() {
    SKD_FN(14094f6d0);
    float funbreakable /* name src: FO4_PDB */ = 0.0f;  // name was: unbreakable (GUESS medium)
    BGSEntryPoint_HandleEntryPoint(0x41, g_pPlayer, &funbreakable);
    if (funbreakable == 0.0f) {
        if (this->pickBreakSecs == 0.0f)
            LockpickingMenu_fPickHealth_S = 0.0f;
        else
            LockpickingMenu_fPickHealth_S = LockpickingMenu_fPickHealth_S + -100.0f / this->pickBreakSecs * (*(float*)&g_TweenMenuCameraState_Update_float);
    }
    if (LockpickingMenu_fPickHealth_S > 100.0f)
        LockpickingMenu_fPickHealth_S = 100.0f;
    else if (!(LockpickingMenu_fPickHealth_S >= 0.0f))
        LockpickingMenu_fPickHealth_S = 0.0f;

    FxArgs1 args;  // src: GUESS (high)
    args.SetNumber(LockpickingMenu_fPickHealth_S);
    ((void (*)(void* movie, const char* name, void* args))FxValue_AssignAndInvokeCall)(this->uiMovie, "UpdatePickHealth", &args);

    if (LockpickingMenu_fPickHealth_S == 0.0f) {
        BSSoundHandle_Stop((int*)&this->pickTensionSoundHandle);
        UIUtils_PlayMenuSound_920a0("UILockpickingPickBreak");
        NiControllerSequence* sequence = this->pickDamage;  // src: GUESS (high) NiControllerSequence
        ((void (*)(void*, float, int))(*(const NiControllerSequence_vtbl**)sequence)->Deactivate)(sequence, 0.0f, 0);
        this->PlayAnimation((char*)this->pickController, this->pickBreak);
        Rumble_ModifyContinuous(LockpickingMenu_uiPickDamageRumbleID_S, 0.0f);
        Rumble_ModifyContinuous(LockpickingMenu_uiRotateLockRumbleID_S, 0.0f);
        *(uint32_t*)&this->pickAngle = 0;
        *(uint64_t*)&this->unkE8 = 0;
        *(uint16_t*)&this->unkEC.state = 0;
        *(uint32_t*)&this->unkF8 = 0;
        if (LockpickingMenu_pLockTarget_S) {
            PlayerCharacter* player = g_pPlayer;  // src: GUESS (high)
            ((void (*)(void*, int, float, void*, int))(*(const PlayerCharacter_vtbl**)player)->UseSkill)(player, 0xe, fSkillUsageLockPickBroken, LockpickingMenu_pLockTarget_S, 4);
            unsigned handle[2];  // src: GUESS (medium) reference handle of the removed item
            player = g_pPlayer;
            player->RemoveItem(handle, (TESForm*)(*(char**)&pLockpick), 1, 0, (long long)nullptr, (long long)nullptr, (long long)nullptr, (long long)nullptr);
            ++*(int*)&this->picksBroken;
            LockpickingMenu_fPickHealth_S = 100.0f;
            if (LockpickingMenu_CheckForLockpickingCrime(this))
                g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->lockpickingMenu, 3, nullptr);
        }
        return;
    }
    const float shake = (float)(unsigned long long)((unsigned (*)(void* rng, unsigned n))BSRandom_UnsignedInt)(GetSharedRandomGenerator(), 0xffffffffu) * 9.3132257e-10f;  // src: GUESS (medium) 0..4
    this->RotateLockpickModel(shake + this->pickAngle - 2.0f);
    float lock;  // src: GUESS (medium)
    if (this->lockAngle == 0.0f)
        lock = (float)(unsigned long long)BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xffffffffu) * 1.8626451e-09f + this->lockAngle;
    else
        lock = (float)(unsigned long long)BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xffffffffu) * 2.3283064e-10f + (this->lockAngle - 0.5f);
    this->RotateLockModel(lock);
    Rumble_ModifyContinuous(LockpickingMenu_uiPickDamageRumbleID_S, 0.8f - LockpickingMenu_fPickHealth_S * 0.01f * 0.7f);
}

// sub_14094fad0  name: LockpickingMenu::RotateLockpick  // src: LE_MAP (?RotateLockpick@LockpickingMenu@@IAEXM@Z, matched by unique string "UILockpickingPickMovement")
// sub_14094fad0: turn the pick by delta degrees (clamped to +-DAT_1420bafb0): pick animation phase from the pick health, pick transform,
// the movement sound (one chance in ten when the angle passes a fifth of the range, or when the movement starts) and the movie's angle.
// Reconstructed from the retail asm (11-25; was a trap stub).
void LockpickingMenu::RotateLockpick(float delta /* src: GUESS (high) */) {
    SKD_FN(14094fad0);
    const float notch = (*(float*)&fPickMaxAngle) * 0.2f;  // src: GUESS (medium)
    float angle = this->pickAngle;  // src: GUESS (high)
    const float before = crt_fmodf(angle, notch);  // src: GUESS (medium)
    angle += delta;
    this->pickAngle = angle;
    const float limit = (*(float*)&fPickMaxAngle);  // src: GUESS (high)
    if (angle > limit)
        this->pickAngle = limit;
    else if (!(angle >= -limit))
        this->pickAngle = -limit;

    NiControllerSequence* sequence = this->pickDamage;  // src: GUESS (high) NiControllerSequence
    if (sequence) {
        const float lo = sequence->endKeyTime;  // src: GUESS (low)
        NiControllerSequence_SetPhase(sequence, (sequence->beginKeyTime - lo) * (LockpickingMenu_fPickHealth_S * 0.01f) + lo, false);
    }
    this->RotateLockpickModel(this->pickAngle);

    const float after = crt_fmodf(this->pickAngle, notch);  // src: GUESS (medium)
    bool sound = false;  // src: GUESS (high)
    if ((delta > 0.0f && before > after) || (delta < 0.0f && after > before))
        sound = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 10) == 0;
    if (sound || (delta != 0.0f && ((Struct_14094fad0_DAT_1432580c8*)LocksPicked_func_guard)->previousDelta == 0.0f))
        UIUtils_PlayMenuSound_920a0("UILockpickingPickMovement");

    FxArgs1_14094fad0 args;  // src: GUESS (high)
    args.SetNumber_14094fad0(this->pickAngle);
    ((void (*)(void* movie, const char* name, void* args))FxValue_AssignAndInvokeCall)(this->uiMovie, "UpdatePickAngle", &args);
    ((Struct_14094fad0_DAT_1432580c8*)LocksPicked_func_guard)->previousDelta = delta;
}

// sub_14094fd40  name: LockpickingMenu::RotateLockpickModel  // src: LE_MAP (?RotateLockpickModel@LockpickingMenu@@IAEXM@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14094fd40: recompute the translation (+0x6c..+0x74) and a 3x3 rotation block (+0x48..+0x68) of the child
// transform at (*(a1+0x50))+0x28 by rotating around a pivot, with two sincos terms (a2 and a stored angle at +0xe0),
// then notifies the child via sub_140ee0930(child, &zero2).
long long LockpickingMenu::RotateLockpickModel(float angle /* src: GUESS (medium) */) {
    SKD_FN(14094fd40);
    struct {
        int x, y;
    } zero = {0, 0};
    float offsetY = this->lockRotCenter.z;  // src: GUESS (medium)
    float deltaY = fLockRotCenterOffsetZ_Interface - offsetY;  // src: GUESS (medium)
    float offsetX = this->lockRotCenter.x;  // src: GUESS (medium)
    float deltaX = fLockRotCenterOffsetX_Interface - offsetX;  // src: GUESS (medium)
    __m128 sincosAngle = sincosf_a8050(angle * kFloat_0p01745329);  // src: GUESS (medium)
    float cosA = _mm_cvtss_f32(sincosAngle);  // src: GUESS (medium)
    float sinA = _mm_cvtss_f32(_mm_shuffle_ps(sincosAngle, sincosAngle, 1));  // src: GUESS (medium)
    float negCosA = -cosA;  // src: GUESS (medium)
    __m128 sincosTilt = sincosf_a8050((fLockMaxAngle_Interface - this->lockAngle) * kFloat_0p01745329);  // src: GUESS (medium)
    float tiltCos = _mm_cvtss_f32(sincosTilt) * fLockCenterOffset_Interface;  // src: GUESS (medium)
    float tiltSin = _mm_cvtss_f32(_mm_shuffle_ps(sincosTilt, sincosTilt, 1)) * fLockCenterOffset_Interface;  // src: GUESS (medium)
    Struct_14094fd40_child* child = (Struct_14094fd40_child*)((BSResourceEntry*)this->pickModel.entry)->loadedObject;  // src: GUESS (medium)
    child->translateY = this->lockRotCenter.y;
    child->translateX = ((offsetX + deltaX) - ((deltaX * sinA) + (negCosA * deltaY))) - tiltSin;
    child->translateZ = tiltCos + ((offsetY + deltaY) - ((deltaX * cosA) + (deltaY * sinA)));

    float rotXx = this->pickRotation.entry[0][0];  // src: GUESS (low)
    float rotXy = this->pickRotation.entry[0][1];  // src: GUESS (low)
    float rotXz = this->pickRotation.entry[0][2];  // src: GUESS (low)
    float rotYx = this->pickRotation.entry[1][0];  // src: GUESS (low)
    float rotYy = this->pickRotation.entry[1][1];  // src: GUESS (low)
    float rotYz = this->pickRotation.entry[1][2];  // src: GUESS (low)
    float rotZx = this->pickRotation.entry[2][0];  // src: GUESS (low)
    float rotZy = this->pickRotation.entry[2][1];  // src: GUESS (low)
    float rotZz = this->pickRotation.entry[2][2];  // src: GUESS (low)
    float rotX1 = (rotXx * sinA) + (rotZx * negCosA);  // src: GUESS (low)
    float rotX2 = (rotZx * sinA) + (rotXx * cosA);  // src: GUESS (low)
    float rotY1 = (rotXy * sinA) + (rotZy * negCosA);  // src: GUESS (low)
    float rotY2 = (rotZy * sinA) + (rotXy * cosA);  // src: GUESS (low)
    float rotZ1 = (rotZz * negCosA) + (rotXz * sinA);  // src: GUESS (low)
    float rotZ2 = (rotXz * cosA) + (rotZz * sinA);  // src: GUESS (low)
    Struct_14094fd40_child2* child2 = (Struct_14094fd40_child2*)((BSResourceEntry*)this->pickModel.entry)->loadedObject;  // src: GUESS (medium)
    _mm_storeu_ps((float*)&child2->rotationUpper, _mm_set_ps(rotYx, rotZ1, rotY1, rotX1));
    _mm_storeu_ps((float*)&child2->rotationLower, _mm_set_ps(rotY2, rotX2, rotYz, rotYy));
    child2->rotationLast = rotZ2;
    return NiAVObject_Update(((BSResourceEntry*)this->pickModel.entry)->loadedObject, &zero);
}

// sub_14094ffd0  name: LockpickingMenu::RotateLock  // src: LE_MAP (?RotateLock@LockpickingMenu@@IAEXM@Z, matched by unique string "UILockpickingCylinderSqueakA")
// sub_14094ffd0: turn the lock by delta degrees (0 .. +0xe4). At DAT_1420bafe0 the lock opens (time stamp, sound, rumble off); at the limit the
// pick takes damage; otherwise the lock and the pick move. Squeaks when 30 / 60 degrees are passed, rumble at the ends, movie angle.
// Reconstructed from the retail asm (11-25; was a trap stub).
void LockpickingMenu::RotateLock(float delta /* src: GUESS (high) */) {
    SKD_FN(14094ffd0);
    if (uiUnlockDoorDelayTimer != 0)
        return;
    const float before = this->lockAngle;  // src: GUESS (high)
    float angle = before + delta;  // src: GUESS (high)
    this->lockAngle = angle;
    if (angle > this->damagePickAngle) {
        angle = this->damagePickAngle;
        this->lockAngle = angle;
    } else if (!(angle >= 0.0f)) {
        this->lockAngle = 0.0f;
        angle = 0.0f;
    }
    if (angle == fLockMaxAngle_Interface) {
        uiUnlockDoorDelayTimer = (unsigned)GetTickCount();
        UIUtils_PlayMenuSound_920a0("UILockpickingUnlock");
        Rumble_ModifyContinuous(LockpickingMenu_uiPickDamageRumbleID_S, 0.0f);
        Rumble_ModifyContinuous(LockpickingMenu_uiRotateLockRumbleID_S, 0.0f);
    } else if (angle == this->damagePickAngle) {
        if (before != angle)
            UIUtils_PlayMenuSound_920a0("UILockpickingCylinderStop");
        BSSoundHandle_Play(&this->pickTensionSoundHandle);
        this->DamageLockpick();
    } else {
        this->RotateLockModel(angle);
        this->RotateLockpickModel(this->pickAngle);
    }

    const float now = this->lockAngle;  // src: GUESS (high)
    if ((now < 30.0f && before >= 30.0f) || (now > 30.0f && before <= 30.0f))
        UIUtils_PlayMenuSound_920a0("UILockpickingCylinderSqueakA");
    else if ((now < 60.0f && before >= 60.0f) || (now > 60.0f && before <= 60.0f))
        UIUtils_PlayMenuSound_920a0("UILockpickingCylinderSqueakB");
    const float last = this->lockAngle;  // src: GUESS (high)
    if (last == 0.0f && before > 0.0f)
        Rumble_ModifyContinuous(LockpickingMenu_uiRotateLockRumbleID_S, 0.0f);
    else if (last > 0.0f && (before == 0.0f || before == fLockMaxAngle_Interface))
        Rumble_ModifyContinuous(LockpickingMenu_uiRotateLockRumbleID_S, 0.1f);

    FxArgs1 args;  // src: GUESS (high)
    args.SetNumber(this->lockAngle);
    ((void (*)(void* movie, const char* name, void* args))FxValue_AssignAndInvokeCall)(this->uiMovie, "UpdateLockAngle", &args);
}

// sub_140950280  name: LockpickingMenu::RotateLockModel  // src: FO4_PDB (LockpickingMenu::RotateLockModel, tufill sim 0.71)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140950280: scale float arg into a lerp over [this+0x48..0x4c], call sub_140f55d90 and sub_140ee0930; returns 0.0 when [this+0x98] is null
double LockpickingMenu::RotateLockModel(float scale /* src: GUESS (medium) */) {
    SKD_FN(140950280);
    // splitlocal_fix: retail stack record rsp+0x30..0x38 {updateTime +0x0, updateFlag +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v5[0x0 + 0x10];
    using slf_v5_t0 = float;
    slf_v5_t0& updateTime = *reinterpret_cast<slf_v5_t0*>(slf_v5 + 0x0 + 0x0);
    static_assert(sizeof(slf_v5_t0) <= 0x4, "splitlocal_fix: updateTime overruns its retail slot");
    using slf_v5_t1 = volatile int;
    slf_v5_t1& updateFlag = *reinterpret_cast<slf_v5_t1*>(slf_v5 + 0x0 + 0x4);
    static_assert(sizeof(slf_v5_t1) <= 0x4, "splitlocal_fix: updateFlag overruns its retail slot");
    updateFlag = 1;
    updateTime = 0.0f;
    NiControllerSequence* seq = this->lockRotate;  // src: GUESS (high) NiControllerSequence per sub_140f55d90 name
    double ret = 0.0;  // src: GUESS (low)
    if (seq) {
        float d = scale / fLockMaxAngle_Interface;
        float lo = seq->beginKeyTime;  // src: GUESS (low) lower bound of phase range
        float hi = seq->endKeyTime;  // src: GUESS (low) upper bound of phase range
        float lerp = (hi - lo) * d + lo;  // src: GUESS (medium) phase lerped from scale
        NiControllerSequence_SetPhase(seq, lerp, false);
        NiAVObject* obj = (NiAVObject*)*(void***)&((Struct_140950280_entry*)this->lockModel.entry)->modelNode;  // src: GUESS (low) scene object target
        NiAVObject_Update(obj, &updateTime);
        return ret;  // src: GUESS (low)
    }
    return ret;  // src: GUESS (low)
}

// sub_1409502f0  name: LockpickingMenu::RotateLockInputHelper  // src: LE_MAP (?RotateLockInputHelper@LockpickingMenu@@IAEXM@Z, matched by unique string "UILockpickingCylinderTurn")
// sub_1409502f0: lockpicking cylinder turn update (non-zero turn input / zero-input reset)
void LockpickingMenu::RotateLockInputHelper(float turnInput /* src: GUESS (medium) */) {
    SKD_FN(1409502f0);
    LockpickingMenu* base = this;  // src: GUESS (medium) byte view of the same object
    if (turnInput != 0.0f) {
        // only the first turn of a new cylinder position plays the sound
        if (!base->turningLock) {
            float tolerance = base->sweetSpotLength * kFloat_0p5_copy3;  // src: GUESS (low)
            float turnDelta = fabsf(base->pickAngle - *(float*)&base->sweetSpotCenter);  // src: GUESS (low)
            if (turnDelta > tolerance) {
                if (turnDelta > (base->partialPickLength + tolerance))
                    *(int*)&base->damagePickAngle = 0;
                else
                    base->damagePickAngle = (1.0f - ((turnDelta - tolerance) / base->partialPickLength)) * fLockMaxAngle_Interface;
            } else {
                base->damagePickAngle = fLockMaxAngle_Interface;
            }
            UIUtils_PlayMenuSound_920a0(str_UILockpickingCylinderTurn);  // PlaySound
        }
        base->RotateLock((fabsf(turnInput) * fLockRotationSpeed_Interface) * (*(float*)&g_TweenMenuCameraState_Update_float));
        base->turningLock = 1;
    } else {
        // zero input: stop the cylinder sound and reset the lock state
        BSSoundHandle_Stop((int*)&base->pickTensionSoundHandle);  // BSSoundHandle::Stop
        Rumble_ModifyContinuous(LockpickingMenu_uiPickDamageRumbleID_S, 0.0f);  // SetRecordValueByKey
        base->turningLock = 0;
    }
}

// sub_14094e3d0  name: LockpickingMenu::GetLockCenterOffset  // src: FO4_PDB (LockpickingMenu::GetLockCenterOffset, tufill sim 0.68)
// sub_14094e3d0: t=(K-self->f[0xe0])*M; r=sub_1415a8050(t); out={-(r.y*C),0,r.x*C}; returns out.
void* LockpickingMenu::GetLockCenterOffset(void* out__p) {
    SKD_FN(14094e3d0);
    LockpickingMenu* self = this;
    Struct_14094e3d0_out* out /* src: GUESS (medium) */ = (Struct_14094e3d0_out*)out__p;
    float angle = fLockMaxAngle_Interface;  // src: GUESS (low)
    angle = angle - self->lockAngle;
    angle = angle * kFloat_0p01745329;
    __m128 sc = sincosf_a8050(angle);  // src: GUESS (medium)
    out->unk04 = 0;
    __m128 shuffled = _mm_shuffle_ps(sc, sc, 1);  // src: GUESS (medium)
    __m128 scale = _mm_set_ss(fLockCenterOffset_Interface);  // src: GUESS (medium)
    __m128 negY = _mm_mul_ss(shuffled, scale);  // src: GUESS (medium)
    __m128 scaledX = _mm_mul_ss(sc, scale);  // src: GUESS (medium)
    // flip sign of Y component via xor with sign mask
    negY = _mm_xor_ps(negY, kMask_AllS_copy3);
    _mm_store_ss((float*)out, negY);
    _mm_store_ss((float*)&out->z, scaledX);
    return out;  // src: GUESS (low)
}

// sub_140950420  name: LockpickingMenu::CheckForLockpickingCrime  // src: LE_MAP (?CheckForLockpickingCrime@LockpickingMenu@@IAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140950420: alert/crime-check gate; sets byte +0x121 when threshold passes, returns it.
unsigned char LockpickingMenu::CheckForLockpickingCrime() {
    SKD_FN(140950420);
    if (!LockpickingMenu_pLockTarget_S->GetOwner())
        return this->crimeDetected;
    TESForm* owner = LockpickingMenu_pLockTarget_S->GetOwner();  // src: GUESS (medium) owner form, non-null gate
    int count = 1;  // src: GUESS (low) count passed by pointer to sub_140786350
    if (owner) {
        if (ProcessLists_pInstance->RequestHighestDetectionLevelAgainstActor(g_pPlayer, &count) > 0) {
            float threshold = 1.0f;  // src: GUESS (medium) chance threshold, passed by pointer and compared below
            ((void (*)(int, void*, void*, void*))BGSEntryPoint_HandleEntryPoint)(0x56, g_pPlayer, LockpickingMenu_pLockTarget_S, &threshold);
            unsigned rngValue = ((unsigned int (*)(void* rng, unsigned int n))BSRandom_UnsignedInt)(GetSharedRandomGenerator(), 0xFFFFFFFFu);  // src: GUESS (medium) raw RNG output
            float roll = (float)(long long)rngValue;  // src: GUESS (medium) random roll scaled to [0,1)
            if (roll * 2.3283064e-10f < threshold) {
                TESFaction* crimeData = g_pPlayer->currentPrisonFaction;  // src: GUESS (low) crime state pointer
                if (crimeData && crimeData->crimeData.crimevalues.escapeCrimeGold)
                    g_pPlayer->SetEscaping(1, 0);
                else
                    g_pPlayer->TrespassAlarm(LockpickingMenu_pLockTarget_S, (char*)owner, -1);
                this->crimeDetected = 1;
            }
        }
    }
    return this->crimeDetected;
}

// sub_14094db30  name: LockpickingMenu::QueueLockpickMeshes  // src: GUESS (confidence: medium) (three QueueMeshByName calls with identical descriptors, in the LockpickingMenu folder)
// sub_14094db30: calls sub_140fc8e80 three times with globals 0x143258038/40/48 and string-table entries 0x143258050/58/60.
// static
int LockpickingMenu::QueueLockpickMeshes() {
    SKD_FN(14094db30);
    unsigned desc[3];  // src: GUESS (low) (three-word descriptor passed by pointer)
    desc[0] = 0;
    desc[1] = 3;
    desc[2] = 0x1010001;
    BSModelDB_Request((const char*)(*(void**)&g_strInterfaceLockpickingLockPickSkeletonKey01Nif), g_LockpickingMenu_data, desc, 1);
    desc[0] = 0;
    desc[1] = 3;
    desc[2] = 0x1010001;
    BSModelDB_Request((const char*)(*(void**)&g_strInterfaceLockpickingLockPick01Nif), g_LockpickingMenu_data_2, desc, 1);
    desc[0] = 0;
    desc[1] = 3;
    desc[2] = 0x1010001;
    return BSModelDB_Request((const char*)(*(void**)&g_strInterfaceLockpickingLockPickShiv01Nif), g_LockpickingMenu_data_3, desc, 1);
}

// sub_14094dbf0  name: LockpickingMenu::ReleaseNodes  // src: GUESS (confidence: medium) (three guarded global node pointers are zeroed and passed to one release routine)
// static
void LockpickingMenu::ReleaseNodes() {
    SKD_FN(14094dbf0);
    // Clear each global slot before releasing its node.
    Struct_140152b50* firstNode = (Struct_140152b50*)(*(char**)&g_LockpickingMenu_data);  // src: GUESS (low)
    if (firstNode) {
        (*(char**)&g_LockpickingMenu_data) = 0;
        ((void (*)(void* node))BSModelDB_ReleaseEntry)(firstNode);
    }
    Struct_140152b50* secondNode = (Struct_140152b50*)(*(char**)&g_LockpickingMenu_data_2);  // src: GUESS (low)
    if (secondNode) {
        (*(char**)&g_LockpickingMenu_data_2) = 0;
        ((void (*)(void* node))BSModelDB_ReleaseEntry)(secondNode);
    }
    Struct_140152b50* thirdNode = (Struct_140152b50*)(*(char**)&g_LockpickingMenu_data_3);  // src: GUESS (low)
    if (thirdNode) {
        (*(char**)&g_LockpickingMenu_data_3) = 0;
        ((void (*)(void* node))BSModelDB_ReleaseEntry)(thirdNode);
    }
}
