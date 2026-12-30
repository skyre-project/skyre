// PlayerCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCharacter.h
// Part 15: methods whose helper headers / declarations cannot share a translation unit with PlayerCharacter.cpp.
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
#include "types/TESObject.h"
#include "types/Struct_14021f3b0.h"
#include "types/TESBoundObject.h"
#include "types/NiPoint3.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/InventoryEntryData.h"
#include "types/BGSStoryEventManager.h"
#include "types/BaseExtraList.h"
#include "types/ExtraDataList.h"
#include "types/BGSLocation.h"
#include "types/TESForm.h"
#include "types/NiAVObject.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/TESObjectCELL.h"
#include "skd_ints.h"
#include "types/BGSSaveLoadManager.h"
#include "types/Main.h"
#include "types/NiNode.h"
#include <string.h>
#include "types/FixedStrings.h"
#include <windows.h>
#include "types/BSShaderProperty.h"
#include "types/BSTriShape.h"
#include "types/PlayerCamera.h"
#include "types/UserEvents.h"
#include "types/Sun.h"
#include "types/Sky.h"
#include "types/TES.h"
#include "types/ImageSpaceModifierInstanceDOF.h"
#include "types/Struct_14067d590.h"
#include "types/ActorPackageData.h"
#include "types/ActorValueOwner.h"
extern "C" char DAT_143244c85;
extern "C" __int64 PlayerCharacter_WakeUp(PlayerCharacter* self, char a2);  // 1407415a0
namespace {
struct Obj;
}
extern "C" unsigned int DAT_1420b3a80;
extern "C" unsigned int DAT_14219e55c;
extern "C" char* DAT_1431a5720;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void TESForm_SetFireOff(TESObjectREFR* self, bool isDynamic);  // 1401e6230
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" void InventoryEntryData_SetCountDelta(char* a, unsigned int b);  // 14022a560
extern "C" void* TESObjectCELL_GetOwner(char* self);  // 1402be530
extern "C" bool TESObjectCELL_CheckNeedLootBag();  // 1402c51d0
extern "C" void sub_1402e3b30(TESForm* self, bool set);
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" void TESObjectREFR_GetExtraOwnerForm_ExtraList(char* a);  // 140300730
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" char* BGSRemoveFromPlayerEvent_ctor(char* self, TESObjectREFR* a2, TESObjectREFR* a3, long long a4, long long a5, int a6);  // 140530680
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" void Actor_AdjustArrowsInQuiver(Actor* actor, char** root3D, char* quiver);  // 1406c8690
extern "C" InventoryEntryData* AIProcess_GetBothHands(AIProcess* a);  // 1407206a0
extern "C" void VATS_QuitVATSPlayback(char* self, bool forceUpdate, bool compact, bool a4);  // 140806b40
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" char bhkWorld_Enable(NiAVObject* a1, unsigned char a2, char a3, char a4);  // 14104ccb0
extern "C" bool bhkWorld_Activate(NiAVObject* target, unsigned char val, unsigned char flag, char force);  // 14104cd50
extern "C" void bhkNiCollisionObject_ResetSim(void* p1, unsigned char p2);  // 14106b550
// 14106b550
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        char* v = p;
        if (v) {
            char* rc = v + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct ListNode {
    unsigned int val;
    unsigned int pad;
    ListNode* next;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ListNode(unsigned int v) : val(v), next(nullptr) {}
};

struct Vec2 {
    float x;
    unsigned int y;
};

struct Vec3 {
    float x;
    float y;
    float z;
};

}
namespace {
// Struct_14074c500_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14074c500_self {
    unsigned char _pad_0[0x968];
    unsigned int murderCount;  // 968  src: GUESS (medium)
    unsigned char _pad_96C[0x1A4];
    unsigned char murder;  // B10  src: GUESS (low) (field of PlayerCharacter)
    unsigned char _pad_B11[0x7];
};
static_assert(sizeof(Struct_14074c500_self) == 0xB18, "Struct_14074c500_self layout");
}
extern "C" unsigned char DAT_143244d00;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" Main* DAT_143230530;
struct NiAVObject;
namespace {
// Struct_140754690_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140754690_self_2 {
    unsigned char _pad_0[0x698];
    int magicCastSound;  // 698  src: GUESS (medium)
};
static_assert(sizeof(Struct_140754690_self_2) == 0x69C, "Struct_140754690_self_2 layout");
}
namespace {
// Struct_140754690_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140754690_self {
    unsigned char _pad_0[0x9A0];
    int soundId;  // 9A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140754690_self) == 0x9A4, "Struct_140754690_self layout");
}
namespace {
// Struct_140754690_handle: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140754690_handle {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140754690_handle) == 0x8, "Struct_140754690_handle layout");
}
extern "C" unsigned int DAT_1420cc2f0;
extern "C" unsigned char DAT_1420cc2f4;
extern "C" unsigned int DAT_1420cc2f8;
extern "C" unsigned* Actor_PlayASound(char* self, unsigned* rec, unsigned a, void* unused, unsigned flags);  // 1406a1be0
extern "C" bool BSSoundHandle_Play(void* self);  // 140cc95d0
extern "C" bool BSSoundHandle_Stop(void* self);  // 140cc96a0
extern "C" bool BSSoundHandle_IsPlaying(void* p);  // 140cc96e0
extern "C" bool BSSoundHandle_IsValid(void* self);  // 140cc9730
extern "C" void BSSoundHandle_SetObjectToFollow(void* p, NiAVObject* q);  // 140cc9bb0
// 140cc9bb0
namespace {
struct Tmp {
    unsigned char flag;
    unsigned char pad[7];
    unsigned rec[4];
};
}
extern "C" float DAT_14209eb28;
extern "C" float DAT_14324430c;
#pragma optimize("t", on)
namespace {
struct ListNode_1407576d0 {
    const void* item;
    const ListNode_1407576d0* next;
};
}
struct AIProcess;
struct NiNode;
namespace {
// Struct_140757ef0_refr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140757ef0_refr {
    unsigned char _pad_0[0xC8];
    unsigned int flags;  // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_140757ef0_refr) == 0xCC, "Struct_140757ef0_refr layout");
}
namespace {
// Struct_140757ef0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140757ef0_unk00 {
    unsigned char _pad_0[0x378];
    unsigned char unk378[0x8];  // 378  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140757ef0_unk00) == 0x380, "Struct_140757ef0_unk00 layout");
}
namespace {
// Struct_140757ef0_outVec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140757ef0_outVec {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140757ef0_outVec) == 0x10, "Struct_140757ef0_outVec layout");
}
namespace {
// Struct_140757ef0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140757ef0_self {
    Struct_140757ef0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xF0];
    void* currentProcess;  // F8  src: GUESS (low) (field of PlayerCharacter)
};
static_assert(sizeof(Struct_140757ef0_self) == 0x100, "Struct_140757ef0_self layout");
}
struct Obj_140757ef0;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_141b5be28;
extern "C" void* sub_1407023c0(AIProcess* self);
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" NiNode* BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0
extern "C" void NiMatrix3_TransformVertices(const void*, void*, unsigned int, void*, void*);  // 140eded80
struct NiSourceTexture;
namespace {
// Struct_14075cf20_material: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14075cf20_material {
    unsigned char _pad_0[0xA0];
    void* tintTexture;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_14075cf20_material) == 0xA8, "Struct_14075cf20_material layout");
}
namespace {
// Struct_14075cf20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075cf20_self {
    unsigned char _pad_0[0x40];
    long long baseNpc;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xAD8];
    unsigned char tintMasks[0x8];  // B20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
};
static_assert(sizeof(Struct_14075cf20_self) == 0xB28, "Struct_14075cf20_self layout");
}
// Opaque_14075cf20_dataBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14075cf20_dataBase;
namespace {
// Struct_14075cf20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075cf20_entry {
    unsigned char _pad_0[0x6C];
    int type;  // 6C  src: GUESS (medium)
    unsigned char _pad_70[0xA8];
    unsigned char nodeName[0x8];  // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14075cf20_entry) == 0x120, "Struct_14075cf20_entry layout");
}
struct ScrapArray;
struct TESNPC;
struct Obj_14075cf20;
extern "C" void TESNPC_GenerateFlattenedHeadPartArray(TESNPC* self, void* scrapArray__p);  // 1403c39c0
extern "C" char* BSTArrayBase_ctor(void* arrayRaw /* src: GUESS (low) */);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* scrapArr /* src: GUESS (medium) */);  // 140ce11f0
extern "C" char BSFaceGenUtils_GenerateFaceTintTexture(void* slot /* src: GUESS (low) */, NiSourceTexture* x /* src: GUESS (low) */);  // 14043c530
extern "C" char DAT_1433d49d8[];
namespace {
struct Scrap {
    void* a;
    void** data;
    unsigned int c;
};

// Walks a scrap-array of entries, resolves a target through vtable + lookup, and releases the held refcount.
}
namespace {
// Struct_14075d500_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14075d500_a1 {
    unsigned char _pad_0[0x9D4];
    int targetLockDirection;  // 9D4  src: GUESS (low)
};
static_assert(sizeof(Struct_14075d500_a1) == 0x9D8, "Struct_14075d500_a1 layout");
}
namespace {
// Struct_14075e030_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14075e030_self {
    unsigned char _pad_0[0x9D4];
    unsigned int targetLockDirection;  // 9D4  src: GUESS (low)
};
static_assert(sizeof(Struct_14075e030_self) == 0x9D8, "Struct_14075e030_self layout");
}
struct ControlMap;
extern "C" void ControlMap_LoadStoredControls(void* a);  // 140cefb50
extern "C" void SendHUDMessage_PopHUDMode(const void* a);  // 1409350a0
extern "C" long long PlayerCharacter_ResetFlyingMountState(void* a);  // 140763f20
extern "C" void HelpMessageManager_ResetMessage(void* a, void* b);  // 140931430
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" ControlMap* DAT_1431a5690;
extern "C" UserEvents* DAT_1432048d0;
extern "C" void* DAT_143245338;
extern "C" char str_WarHorseMode[];
struct Actor;
struct ImageSpaceModifierInstanceForm;
struct Sun;
struct M3;
struct V3 {
    float x, y, z;
};
extern "C" TES* DAT_1432303b8;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_1420b76d8;
extern "C" float DAT_1420b76f0;
extern "C" void Sun_GetSunPositionData(Sun* self, void* out);  // 14041cbb0
extern "C" float Actor_GetAngleX(void* a);  // 140692ea0
extern "C" float Actor_GetAimHeading(Actor* self);  // 1406add10
extern "C" void NiMatrix3_FromEulerAnglesZXY(void* out, float ax2, float ax3, float ax4);  // 140edf900
extern "C" ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm_Trigger_a3940(void* self, float param_2, NiAVObject* param_3);  // 1402a3940
namespace {
// Struct_1407688c0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407688c0_target {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407688c0_target) == 0x28, "Struct_1407688c0_target layout");
}
struct ImageSpaceModifierInstanceDOF;
// Opaque_140778930_rec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140778930_rec;
namespace {
// Struct_140778930_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140778930_self {
    unsigned char _pad_0[0x6F0];
    void* ironsightsDOFInstance;  // 6F0  src: GUESS (low) (field of PlayerCharacter)
};
static_assert(sizeof(Struct_140778930_self) == 0x6F8, "Struct_140778930_self layout");
}
struct Ref;
extern "C" ImageSpaceModifierInstanceDOF* BSTempEffectManager_CreateTempEffect(float a, float b, int kind, float c, float d);  // 1402a48a0
extern "C" char DAT_1433d3d97;
extern "C" float DAT_1420a53a8;
extern "C" float DAT_1420a53c0;
extern "C" float DAT_1420a5390;
extern "C" float DAT_1420a5378;
extern "C" float DAT_143275608;
namespace {
// Struct_140778a10_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140778a10_result {
    unsigned char _pad_0[0x68];
    float dist;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140778a10_result) == 0x70, "Struct_140778a10_result layout");
}
namespace {
// Struct_140778a10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140778a10_self {
    unsigned char _pad_0[0x54];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
    unsigned char _pad_60[0x698];
    void* dof;  // 6F8  src: GUESS (low)
};
static_assert(sizeof(Struct_140778a10_self) == 0x700, "Struct_140778a10_self layout");
}
extern "C" float DAT_1420a5408;
extern "C" float DAT_1420a53f0;
extern "C" float DAT_1420a53d8;

// sub_140741580  name: PlayerCharacter::InterruptSleep  // src: GUESS (confidence: high) (sets the interrupted flag sent with the sleep-stop event, then WakeUp; callers first test IsSleepingorResting)
// sub_140741580: sets global flag DAT_143244c85 to 1 and forwards to sub_1407415a0(a1, 1)
__int64 PlayerCharacter::InterruptSleep_41580() {
    SKD_FN(140741580);
    g_PlayerCharacter_flag_8 = 1;
    return PlayerCharacter_WakeUp(this, 1);
}

// sub_1407419c0  name: PlayerCharacter::SetBit7ReturnPrevious  // src: GUESS (confidence: low) (sets bit 7 of byte +0xBEA to bit, returns old bit; folder class unknown)
// sub_1407419c0: sets bit 7 of byte at +0xBEA and returns its previous value
unsigned char PlayerCharacter::SetBit7ReturnPrevious(unsigned char bit /* src: GUESS (low) */) {
    SKD_FN(1407419c0);
    unsigned char v = *(char*)&this->playerFlags.aiControlledFromPos;
    unsigned char old = v >> 7;
    if (old != bit) {
        *(char*)&this->playerFlags.aiControlledFromPos = (v & 0x7F) | (bit << 7);
    }
    return old;
}

// sub_14074c500  name: PlayerCharacter::SetIsAMurderer  // src: COMMUNITY (CrashLogger; the code agrees: called on player murder; sets flag and increments counter)
// sub_14074c500: sets flag at +0xB10 and increments counter at +0x968
void PlayerCharacter::SetIsAMurderer_4c500() {
    SKD_FN(14074c500);
    Struct_14074c500_self* self = (Struct_14074c500_self*)this;
    self->murder = 1;
    ++self->murderCount;
}

// sub_1407544b0  name: PlayerCharacter::DeathMenu  // src: FO4_PDB (?DeathMenu@PlayerCharacter@@SAXD@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 2.6 above the next one)
// sub_1407544b0: message-box callback (sub_1407600f0 registers it): clear the byte DAT_143244d00; button 1 -> tail-call
// sub_140624de0(*DAT_143223e60) (save/load manager); button 2 -> set byte (*DAT_143230530)+0x11.
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov byte [143244d00],0; cmp cl,1; jne L2; mov rcx,[143223e60]; jmp sub_140624de0; L2: cmp cl,2; jne R;
//   mov rax,[143230530]; mov byte [rax+0x11],1; R: ret
// static
void PlayerCharacter::DeathMenu(unsigned char button /* src: GUESS (medium) */) {
    SKD_FN(1407544b0);
    bShowDeathMessage = 0;
    if (button == 1) {
        // BGSSaveLoadManager::LoadMostRecentSaveGame (tail call)
        pSaveLoadManager->LoadMostRecentSaveGame();
        return;
    }
    if (button == 2)
        (*(unsigned char*)&appMain->resetGame) = 1;
}

// sub_140754690  name: PlayerCharacter::ResetMagicCastSound  // src: LE_MAP (order: between 14074a6f0 and 140754790, callees or strings agree)
// Refreshes the cached record at self+0x698 (conditionally, via state checks and a vcall) and stores a2 at self+0x9a0.
void PlayerCharacter::ResetMagicCastSound_140754690(int soundId /* src: GUESS (low) */) {
    SKD_FN(140754690);
    Struct_140754690_self* self = (Struct_140754690_self*)this;
    // handle is the BSSoundHandle cached at self+0x698
    int* handle = &((Struct_140754690_self_2*)self)->magicCastSound;  // src: GUESS (medium)
    if (BSSoundHandle_IsValid(handle) && BSSoundHandle_IsPlaying(handle))
        BSSoundHandle_Stop(handle);
    if (BSSoundHandle_IsValid(handle) && soundId == self->soundId) {
        // same sound as last time: re-attach handle to the follow target
        // vtable slot 0x380 returns the follow target for this actor
        NiNode* followTarget = (NiNode*)((TESObjectREFR*)self)->Get3D2();  // src: GUESS (medium)
        BSSoundHandle_SetObjectToFollow(handle, followTarget);
        BSSoundHandle_Play(handle);
    } else {
        if (BSSoundHandle_IsValid(handle)) {
            *handle = BSSoundHandle_NullHandle;
            *((unsigned char*)((Struct_140754690_handle*)handle)->unk04) = g_PlayerCharacter_flag_3;
            handle[2] = g_PlayerCharacter_int;
        }
        self->soundId = soundId;
        // scratch record passed to Actor::PlayASound, which fills it with the new sound
        Tmp tmp;  // src: GUESS (medium)
        tmp.flag = 1;
        Struct_140754690_handle* soundInfo = (Struct_140754690_handle*)Actor_PlayASound((char*)self, tmp.rec, soundId, nullptr, 1);  // src: GUESS (medium)
        *handle = ((unsigned*)soundInfo)[0];
        *((unsigned char*)((Struct_140754690_handle*)handle)->unk04) = *((unsigned char*)soundInfo->unk04);
        handle[2] = ((unsigned*)soundInfo)[2];
    }
}

// sub_140755950  name: PlayerCharacter::IncrementCounterAndInitTimer  // src: GUESS (confidence: low) (increments a uint32 at +0x6D8, sets float at +0x6DC from a default only when it equals -1.0f; owner )
// sub_140755950: increments counter at +0x6D8 and initializes timer at +0x6DC if -1.0f.
void PlayerCharacter::IncrementCounterAndInitTimer() {
    SKD_FN(140755950);
    ++*(uint32_t*)&this->numberofStealWarnings;
    if (this->stealWarningTimer == -1.0f)
        this->stealWarningTimer = fWarningTimer;
}

// sub_140755980  name: PlayerCharacter::fk03_IncrementCounterInitSentinel  // src: GUESS (confidence: low) (increments uint at +0x6E0, sets float at +0x6E4 from global only when it equals -1.0f sentinel)
// sub_140755980: increments counter at +0x6E0 and initializes float at +0x6E4 if -1.0f
void PlayerCharacter::fk03_IncrementCounterInitSentinel() {
    SKD_FN(140755980);
    ++*(uint32_t*)&this->numberofPickpocketWarnings;
    if (this->pickPocketWarningTimer == -1.0f)
        this->pickPocketWarningTimer = fWarningTimer;
}

// sub_1407559b0  name: PlayerCharacter::QWarnToLeave  // src: COMMUNITY (CrashLogger; the code agrees: tests warnToLeaveTimeStamp against AI timer)
// Checks if the float at +0x6E8 minus DAT_14324430c is <= 0.0f.
bool PlayerCharacter::QWarnToLeave_559b0() {
    SKD_FN(1407559b0);  // src: GUESS (confidence: low) (read off the code: this -> PlayerCharacter)
    return (this->warnToLeaveTimeStamp.timeStamp - AITimer_fTimer) <= 0.0f;
}

// sub_140756930  name: PlayerCharacter::IsImportantConversationRunning  // src: FO4_PDB (PlayerCharacter::IsImportantConversationRunning, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.6; callees same 0, other 0)
bool PlayerCharacter::IsImportantConversationRunning() {
    SKD_FN(140756930);
    return this->aiConversationRunning != nullptr;
}

// sub_140756b80  name: PlayerCharacter::TestAiControlledFromPos  // src: GUESS (confidence: medium) (reads the field at that offset; nothing else happens)
bool PlayerCharacter::TestAiControlledFromPos() {
    SKD_FN(140756b80);
    return ((this->playerFlags.aiControlledFromPos >> 1) & 1) != 0;
}

// sub_140756ba0  name: PlayerCharacter::SetFlagBit1AndNotify  // src: GUESS (confidence: low) (sets bit 1 of byte +0xBEA from the bool, clears +0xE8 bit 16, then calls vfunc +0x528; owning class )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140756ba0: updates flag bit 1 at +0xBEA (clearing +0xE8 bit 16 if set) and tail-calls vfunc +0x528
void PlayerCharacter::SetFlagBit1AndNotify(bool isEnabled /* src: GUESS (medium) */) {
    SKD_FN(140756ba0);
    if (isEnabled)
        this->boolBits &= ~0x10000u;

    uint8_t controlFlags = (*(uint8_t*)&this->playerFlags.aiControlledFromPos & 0xFD) | ((uint8_t)isEnabled * 2);
    *(uint8_t*)&this->playerFlags.aiControlledFromPos = controlFlags;

    void (*fn)(void*, bool) = *(void (**)(void*, bool))(*(char**)this + 0x528);
    if ((controlFlags & 0xE) != 0)
        fn(this, false);
    else
        fn(this, true);
}

// sub_140756bf0  name: PlayerCharacter::TestAiControlledFromPos  // src: GUESS (confidence: medium) (reads the field at that offset; nothing else happens)
bool PlayerCharacter::TestAiControlledFromPos_140756bf0() {
    SKD_FN(140756bf0);
    return ((this->playerFlags.aiControlledFromPos >> 2) & 1) != 0;
}

// sub_1407576d0  name: PlayerCharacter::ListContains  // src: GUESS (confidence: medium) (walks a linked list at self+0x4B0 comparing each item to target, returns bool)
// Checks whether target is in the singly-linked list rooted at self + 0x4B0.
bool PlayerCharacter::PlayerCharacter_ListContains(const void* target) {
    SKD_FN(1407576d0);
    if (!target)
        return false;

    const ListNode_1407576d0* node = reinterpret_cast<const ListNode_1407576d0*>((const char*)&this->unusedNote);
    if (!node)
        return false;

    do {
        if (node->item == target)
            return true;
        node = node->next;
    } while (node);

    return false;
}

// sub_140757ef0  name: PlayerCharacter::ComputeProjectedDirection  // src: GUESS (confidence: low) (reads a direction from self, scales by target scale, zeroes Z, writes to outVec)
// sub_140757ef0: vector-transform helper (scale by 1/len from a3, optional z-zero, out to a2 or sub_140eded80)
char PlayerCharacter::ComputeProjectedDirection(void* outVec__p, TESObjectREFR* target /* src: GUESS (low) */, bool useNodeBounds /* src: GUESS (low) */, bool zeroZ /* src: GUESS (medium) */) {
    SKD_FN(140757ef0);
    Struct_140757ef0_self* self /* src: GUESS (medium) */ = (Struct_140757ef0_self*)this;
    Struct_140757ef0_outVec* outVec /* src: GUESS (medium) */ = (Struct_140757ef0_outVec*)outVec__p;
    float scaleVec[3];  // src: GUESS (low) copy of constant vector
    float dir[3];  // src: GUESS (medium) direction being transformed
    struct Blk {
        __m128 a[2];
        int v29;
    };
    Blk bounds;  // src: GUESS (low) bounding block passed to helper

    scaleVec[0] = NiPoint3_ZERO;
    scaleVec[1] = g_HighProcessData_ctor_float;
    scaleVec[2] = g_HighProcessData_ctor_float_2;

    float* srcVec = (float*)sub_1407023c0((AIProcess*)self->currentProcess);  // src: GUESS (low)
    dir[0] = srcVec[0];
    dir[1] = srcVec[1];
    dir[2] = srcVec[2];

    if (target) {
        Struct_140757ef0_refr* refr = 0;  // src: GUESS (medium) target reference when type byte == 0x3e
        if (((char*)target)[0x1a] == 0x3e)
            refr = (Struct_140757ef0_refr*)target;
        if (refr) {
            unsigned flags = refr->flags;  // src: GUESS (low)
            // 0x3c000 masks the kind bits; the four values below are the accepted kinds.
            if ((flags & 0x3c000) == 0x8000 || (flags & 0x3c000) == 0x10000 ||
                (flags & 0x3c000) == 0x18000 || (flags & 0x3c000) == 0x20000) {
                float len = target->GetScale();  // src: GUESS (medium) scale of target
                if (len != 0.0f) {
                    float unit = kFloat_1_copy10;  // src: GUESS (low)
                    float invLen = unit / len;  // src: GUESS (medium) normalising factor
                    dir[0] = dir[0] * invLen;
                    dir[1] = dir[1] * invLen;
                }
            }
        }
    }

    if (zeroZ)
        dir[2] = 0.0f;

    if (useNodeBounds) {
        // Virtual slot 0x378 (index 0x6F, Get3D1) with firstPerson = false yields the actor's 3D root.
        NiAVObject* root3D = (NiAVObject*)((*(void* (**)(void*, int))(self->vtbl)->unk378)(self, 0));  // src: GUESS (medium)
        FixedStrings* key = FixedStrings_GetSingleton();  // src: GUESS (low)
        NiNode* collidable = BSUtilities_GetObjectByName(root3D, key, true);  // src: GUESS (low)
        if (!collidable)
            return (char)(unsigned long long)collidable;
        bounds.a[0] = _mm_loadu_ps((float*)&collidable->local);
        bounds.v29 = *(int*)&collidable->local.rotate.entry[2][2];
        bounds.a[1] = _mm_loadu_ps(&collidable->local.rotate.entry[1][1]);
        NiMatrix3_TransformVertices(&bounds, scaleVec, 1, dir, outVec);
    } else {
        outVec->z = dir[2];
        outVec->x = dir[0];
        outVec->y = dir[1];
    }
    return 1;
}

// sub_14075a640  name: PlayerCharacter::TestDragonRideTargetLocked  // src: GUESS (confidence: medium) (reads the field at that offset; nothing else happens)
bool PlayerCharacter::TestDragonRideTargetLocked() {
    SKD_FN(14075a640);
    return ((this->playerFlags.dragonRideTargetLocked >> 4) & 1) != 0;
}

// sub_14075cf20  name: PlayerCharacter::ResetSkeletonShaderState  // src: GUESS (confidence: low) (scans a scrap array for entry type 1, resolves a node, checks shape property type, then toggles a re)
void PlayerCharacter::ResetSkeletonShaderState() {
    SKD_FN(14075cf20);
    Struct_14075cf20_self* self /* src: GUESS (medium) */ = (Struct_14075cf20_self*)this;
    // one BSScrapArray (retail rsp+0x28): {a, data, cap} with the size at +0x18
    struct {
        Scrap s;
        int n[6];
    } arrObj;
    Scrap& scrap = arrObj.s;  // src: GUESS (medium)
    int(&sizeArr)[6] = arrObj.n;  // src: GUESS (medium)
    unsigned int idx;  // src: GUESS (medium)
    Opaque_14075cf20_dataBase* dataBase;  // src: GUESS (low)
    Struct_14075cf20_entry* entry;  // src: GUESS (medium)

    scrap.a = 0;
    scrap.data = 0;
    scrap.c = 0;
    BSTArrayBase_ctor(sizeArr);
    TESNPC_GenerateFlattenedHeadPartArray((TESNPC*)self->baseNpc, &scrap);
    idx = 0;
    if (sizeArr[0]) {
        dataBase = (Opaque_14075cf20_dataBase*)scrap.data;
        for (;;) {
            entry = (Struct_14075cf20_entry*)((void**)scrap.data)[idx];
            if (entry->type == 1)
                break;
            idx = idx + 1;
            if (idx >= (unsigned int)sizeArr[0])
                goto L16;
        }
        {
            NiAVObject* target = (NiAVObject*)((*(void* (**)(void*, void*))(*(char**)self + 0x380))(self, scrap.data));  // src: GUESS (low)
            NiNode* node = ((NiNode * (*)(void* owner /* src: GUESS (low) */, void* key /* src: GUESS (low) */, bool fallback /* src: GUESS (low) */)) BSUtilities_GetObjectByName)(target, &entry->nodeName, true);  // src: GUESS (medium)
            if (node) {
                BSTriShape* shape = node->AsTriShape();  // src: GUESS (low)
                if (shape) {
                    BSShaderProperty* prop = shape->shaderProperty;  // src: GUESS (low)
                    if (prop) {
                        if (prop->GetRTTI() == (void*)BSLightingShaderProperty_ms_RTTI) {
                            NiRefObject* lockCounter = (NiRefObject*)*(volatile long**)&((Struct_14075cf20_material*)prop->material)->tintTexture;  // src: GUESS (low)
                            if (lockCounter)
                                _InterlockedIncrement((volatile long*)&lockCounter->_refCount);
                            BSFaceGenUtils_GenerateFaceTintTexture(&self->tintMasks, 0);
                            if (lockCounter && _InterlockedExchangeAdd((volatile long*)&lockCounter->_refCount, -1) == 1)
                                lockCounter->DeleteThis();
                        }
                    }
                }
            }
        }
    }
L16:
    if (scrap.data) {
        BSScrapArrayAllocator_Deallocate(&scrap);
        sizeArr[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(sizeArr);
}

// sub_14075d500  name: PlayerCharacter::RequestDragonRideTargetLock  // src: GUESS (confidence: medium) (stores +1 or -1 at 9D4; the mounted update then acquires or drops the dragonRideTargetLocked target)
// sub_14075d500: sets dword at +0x9D4 to 2 * (uint8_t)flag - 1
void PlayerCharacter::RequestDragonRideTargetLock(uint8_t positive /* src: GUESS (medium) */) {
    SKD_FN(14075d500);
    ((Struct_14075d500_a1*)this)->targetLockDirection = 2 * (uint32_t)positive - 1;
}

// sub_14075d520  name: PlayerCharacter::SetSignFromFlag  // src: GUESS (confidence: low) (maps a byte flag to -1/+1 and stores it at offset +0x9D0; owner class unclear)
// sub_14075d520: stores 2 * direction - 1 into field at +0x9D0
void PlayerCharacter::SetSignFromFlag(uint8_t direction /* src: GUESS (medium) */) {
    SKD_FN(14075d520);
    *(int32_t*)&this->targetCycleDirection = 2 * (uint32_t)direction - 1;
}

// sub_14075e030  name: PlayerCharacter::Reset  // src: GUESS (confidence: medium) (pops the "WarHorseMode" HUD mode, sets self+0x9d4 to -1, then re-registers menu data)
// SendHUDMessage::PopHUDMode is sub_1409350a0 (known name, comment only)
// sub_14075e030: WarHorseMode init; stores -1 at +0x9d4, then calls sub_140931430 three times to re-register menu data.
void PlayerCharacter::Reset() {
    SKD_FN(14075e030);
    PlayerCamera_pInstance->ProcessStateTransition();
    ControlMap_LoadStoredControls(ControlMap_pInstance);
    SendHUDMessage_PopHUDMode("WarHorseMode");
    ((Struct_14075e030_self*)this)->targetLockDirection = 0xFFFFFFFFu;
    PlayerCharacter_ResetFlyingMountState(0);
    HelpMessageManager_ResetMessage(g_UIMessageQueue_QueueLocationMessage_ptr, &g_pUserEvents->jump);
    HelpMessageManager_ResetMessage(g_UIMessageQueue_QueueLocationMessage_ptr, &g_pUserEvents->sneak);
    HelpMessageManager_ResetMessage(g_UIMessageQueue_QueueLocationMessage_ptr, &g_pUserEvents->hotkey2);
}

// sub_14075e250  name: PlayerCharacter::ResetFKDefaults  // src: GUESS (confidence: low) (zeroes and reloads default float/int constants into fields +0x650..+0x692; owning class unknown)
// sub_14075e250: resets fields at +0x650..+0x692 to default values
void PlayerCharacter::ResetFKDefaults() {
    SKD_FN(14075e250);
    this->queuedTargetLoc.world = 0;
    this->queuedTargetLoc.interior = 0;

    this->queuedTargetLoc.location.x = NiPoint3_ZERO;
    this->queuedTargetLoc.location.y = g_HighProcessData_ctor_float;
    this->queuedTargetLoc.location.z = g_HighProcessData_ctor_float_2;
    _ReadWriteBarrier();

    this->queuedTargetLoc.angle.x = NiPoint3_ZERO;
    this->queuedTargetLoc.angle.y = g_HighProcessData_ctor_float;
    this->queuedTargetLoc.angle.z = g_HighProcessData_ctor_float_2;

    this->queuedTargetLoc.arrivalFunc = 0;
    this->queuedTargetLoc.arrivalFuncData = 0;

    this->queuedTargetLoc.furnitureRef = BSUntypedPointerHandle_16_10_hNull;
    _ReadWriteBarrier();
    this->queuedTargetLoc.fastTravelMarker = BSUntypedPointerHandle_16_10_hNull;

    *(uint16_t*)&this->queuedTargetLoc.resetWeather = 0x100;
    this->queuedTargetLoc.isValid = 0;
}

// sub_140761b60  name: PlayerCharacter::UpdateSunGlare  // src: GUESS (confidence: medium) (checks Sky daytime and sun direction against a view dot threshold, then runs a timer that triggers a)
// Per-frame directional check: normalize a vector, test against a dot threshold, and run a timer/callback at self+0xaec.
char PlayerCharacter::UpdateSunGlare(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(140761b60);
    PlayerCharacter* self /* src: GUESS (high) */ = (PlayerCharacter*)this;
    TES* tes = g_tes;  // src: GUESS (high)
    char ret = (char)(long long)((char*)tes);  // src: GUESS (low)
    Sky* sky;  // src: GUESS (high)
    Sun* skyNode;  // src: GUESS (low)
    PlayerCharacter* dirSource;  // src: GUESS (low)
    V3 dir;  // src: GUESS (high)
    float dirLength;  // src: GUESS (high)
    float scale;  // src: GUESS (high)
    float angleB;  // src: GUESS (medium)
    float angleA;  // src: GUESS (medium)
    float rotMatrix[9];  // 3x3 matrix: sub_140edf900 writes +0x20  // src: GUESS (high)
    float dot;  // src: GUESS (high)
    float timer;  // src: GUESS (medium)
    float timerNext;  // src: GUESS (medium)
    sky = tes->sky;
    if (sky && sky->mode == 3) {
        skyNode = sky->sun;  // Sun node at Sky+0x80
        if (!skyNode) goto L15;
        ret = sky->IsDaytime();  // src: GUESS (low)
        if (!ret || kFloat_1_copy10 > skyNode->glareScale) goto L15;
        dir.x = 0.0f;
        dir.y = 0.0f;
        dir.z = 0.0f;
        Sun_GetSunPositionData(skyNode, &dir);
        dirLength = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(
            (dir.y * dir.y + dir.x * dir.x) + dir.z * dir.z)));
        if (dirLength <= kFloat_1em6_copy2) {
            dir.x = 0.0f;
            dir.y = 0.0f;
            dir.z = 0.0f;
        } else {
            scale = kFloat_1_copy10 / dirLength;
            dir.x = dir.x * scale;
            dir.y = dir.y * scale;
            dir.z = dir.z * scale;
        }
        dirSource = g_pPlayer;
        angleB = Actor_GetAngleX(dirSource);
        angleA = Actor_GetAimHeading(dirSource);
        NiMatrix3_FromEulerAnglesZXY(rotMatrix, angleA, angleB, 0.0f);
        dot = ((rotMatrix[4] * dir.y) + (rotMatrix[1] * dir.x)) + rotMatrix[7] * dir.z;
        if (dot <= fPlayerSunGazeDelta_Gameplay) goto L15;
        ret = (*(char*)&self->playerFlags.dragonRideTargetLocked);
        if (!(ret & 2)) {
            ret |= 2;
            self->sunGazeTimer = fPlayerSunGazeStartTimer_GamePlay;
            (*(char*)&self->playerFlags.dragonRideTargetLocked) = ret;
            return ret;  // src: GUESS (low)
        }
        timer = self->sunGazeTimer;
        if (timer > 0.0f) {
            timerNext = timer - deltaTime;
            self->sunGazeTimer = timerNext;
            if (!(timerNext > 0.0f)) {
                ret = (char)(long long)ImageSpaceModifierInstanceForm_Trigger_a3940((void*)(*(long long*)&self->sunGazeImageSpaceModifier), kFloat_1_copy10, 0);  // src: GUESS (low)
                goto L16;
            }
        }
        goto done;
    L15:
        (*(char*)&self->playerFlags.dragonRideTargetLocked) &= 0xfd;
    L16:
        *(int*)&self->sunGazeTimer = 0;
    }
done:
    return ret;  // src: GUESS (low)
}

// sub_1407688c0  name: PlayerCharacter::operator delete  // src: FO4_PDB (??3PlayerCharacter@@SAXPEAX@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 2.6 above the next one)
// sub_1407688c0: cloned from sub_1405c8490 (same instruction shape; address references re-pointed by shapeclone.py)
void PlayerCharacter::sub_1407688c0() {
    SKD_FN(1407688c0);
    s64* smartPtr /* src: GUESS (medium) */ = (s64*)this;
    try {
        Struct_1407688c0_target* target = (Struct_1407688c0_target*)(*smartPtr);  // src: GUESS (medium)
        if (target) {
            NiRefObject* refCountBlock = (NiRefObject*)&target->handleRefObject;  // src: GUESS (medium)
            long prevCount = _InterlockedExchangeAdd((volatile long*)&refCountBlock->_refCount, -1);  // src: GUESS (medium)
            unsigned newCount = prevCount - 1;  // src: GUESS (medium)
            // Release callback at vtable slot 1 runs only when the low 10 bits of the count are zero.
            if ((newCount & 0x3ff) == 0)
                refCountBlock->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}

// sub_140778930  name: PlayerCharacter::UpdateDOFModifier  // src: GUESS (confidence: medium) (lazily creates DOF instance at +0x6F0, decays its float toward zero, clamps to max)
// sub_140778930: lazily create record at +0x6F0, decay its float at +0x14 toward zero, clamp to max.
void* PlayerCharacter::UpdateDOFModifier(int arg2 /* src: GUESS (low) */, __int64 arg3 /* src: GUESS (low) */, int arg4 /* src: GUESS (low) */) {
    SKD_FN(140778930);
    Struct_140778930_self* owner /* src: GUESS (medium) */ = (Struct_140778930_self*)this;
    Struct_140778930_self* self = owner;  // src: GUESS (medium)
    if (self->ironsightsDOFInstance == nullptr) {
        ImageSpaceModifierInstanceDOF* record = BSTempEffectManager_CreateTempEffect(fIronSightsDOFDistance, fIronSightsDOFRange, 1, 0.0f, 0.0f);  // src: GUESS (medium)
        self->ironsightsDOFInstance = record;
        if (record)
            record->flags |= 1u;
    }
    // strength (+0x14) of the DOF record
    float decay = ((ImageSpaceModifierInstanceDOF*)self->ironsightsDOFInstance)->strength;  // src: GUESS (medium)
    g_PlayerCharacter_flag_9 = 0;
    if (decay == 0.0f) {
        ((ImageSpaceModifierInstanceDOF*)self->ironsightsDOFInstance)->strength = 0.0f;
        return self->ironsightsDOFInstance;
    }
    float step = appTimer_2 / fIronSightsDOFSwitchSeconds;  // src: GUESS (low)
    float next;  // src: GUESS (medium)
    // move decay toward zero by one step
    if (decay >= 0.0f)
        next = decay - step;
    else
        next = decay + step;
    Opaque_140778930_rec* rec = (Opaque_140778930_rec*)self->ironsightsDOFInstance;  // src: GUESS (medium)
    // clamp to the max value and floor at zero
    if (next <= fIronSightsDOFStrengthCap)
        ((ImageSpaceModifierInstanceDOF*)self->ironsightsDOFInstance)->strength = (next > 0.0f ? next : 0.0f);
    else
        ((ImageSpaceModifierInstanceDOF*)self->ironsightsDOFInstance)->strength = fIronSightsDOFStrengthCap;
    return rec;  // src: GUESS (low)
}

// sub_140778a10  name: PlayerCharacter::UpdateDOFFocus  // src: GUESS (confidence: medium) (lazily creates a DOF modifier instance at +0x6f8, eases its strength toward a target, stores distanc)
// Lazily creates the per-object record at +0x6f8, updates its +0x14 speed-like value toward a target derived from the global's distance, and stores the result at +0x68.
void* PlayerCharacter::UpdateDOFFocus() {
    SKD_FN(140778a10);
    Struct_140778a10_self* self /* src: GUESS (medium) */ = (Struct_140778a10_self*)this;
    float dist = 0.0f;  // src: GUESS (medium)
    if (self->dof == nullptr) {
        ImageSpaceModifierInstanceDOF* dof = BSTempEffectManager_CreateTempEffect(0.0f, fVATSDOFRange, 0, 0.0f, 0.0f);  // src: GUESS (medium)
        self->dof = dof;
        if (dof)
            dof->flags |= 1u;
    }
    float targetSpeed = 0.0f;  // src: GUESS (medium)
    ImageSpaceModifierInstanceDOF* record = (ImageSpaceModifierInstanceDOF*)self->dof;  // src: GUESS (medium)
    float speed = record->strength;  // src: GUESS (medium)
    Struct_14067d590* globalRef = (Struct_14067d590*)VATS_pInstance;  // src: GUESS (low)
    if ((unsigned)(globalRef->mode - 2) <= 1) {
        float* targetPos = (float*)globalRef->target;  // src: GUESS (low)
        if (targetPos) {
            targetSpeed = fVATSDOFStrengthCap;
            float dy = targetPos[0x16] - self->positionY;  // src: GUESS (low)
            float dx = targetPos[0x15] - self->positionX;  // src: GUESS (low)
            float dz = targetPos[0x17] - self->positionZ;  // src: GUESS (low)
            float s = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (low)
            dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(s)));
        }
    }
    if (targetSpeed != speed) {
        float step = appTimer_2 / fVATSDOFSwitchSeconds;  // src: GUESS (low)
        float next;  // src: GUESS (low)
        if (targetSpeed <= speed)
            next = speed - step;
        else
            next = speed + step;
        if (next <= fVATSDOFStrengthCap)
            speed = next > 0.0f ? next : 0.0f;
        else
            speed = fVATSDOFStrengthCap;
    }
    record->strength = speed;
    Struct_140778a10_result* result = (Struct_140778a10_result*)self->dof;  // src: GUESS (medium)
    result->dist = dist;
    return result;
}

// sub_140743e50  name: PlayerCharacter::RequestPositionPlayer  // src: FO4_PDB (PlayerCharacter::RequestPositionPlayer; confidence: high; stands at the same place in 2 paired functions; size 0.76)
unsigned int PlayerCharacter::RequestPositionPlayer(char* b) {
    SKD_FN(140743e50);
    char* a = (char*)this;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x650) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x658) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x660) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a + 0x664) = t4;
    unsigned int t5 = *(unsigned int*)(b + 0x18);
    *(unsigned int*)(a + 0x668) = t5;
    unsigned int t6 = *(unsigned int*)(b + 0x1c);
    *(unsigned int*)(a + 0x66c) = t6;
    unsigned int t7 = *(unsigned int*)(b + 0x20);
    *(unsigned int*)(a + 0x670) = t7;
    unsigned int t8 = *(unsigned int*)(b + 0x24);
    *(unsigned int*)(a + 0x674) = t8;
    char* t9 = *(char**)(b + 0x28);
    *(char**)(a + 0x678) = t9;
    char* t10 = *(char**)(b + 0x30);
    *(char**)(a + 0x680) = t10;
    unsigned int t11 = *(unsigned int*)(b + 0x38);
    *(unsigned int*)(a + 0x688) = t11;
    unsigned int t12 = *(unsigned int*)(b + 0x3c);
    *(unsigned int*)(a + 0x68c) = t12;
    unsigned char t13 = *(unsigned char*)(b + 0x40);
    *(unsigned char*)(a + 0x690) = (unsigned char)((unsigned int)(t13));
    unsigned char t14 = *(unsigned char*)(b + 0x42);
    *(unsigned char*)(a + 0x692) = (unsigned char)((unsigned int)(t14));
    unsigned char t15 = *(unsigned char*)(b + 0x41);
    *(unsigned char*)(a + 0x691) = (unsigned char)((unsigned int)(t15));
    return (unsigned int)(t15);
}

// sub_14074c4e0  name: PlayerCharacter::IsAMurderer  // src: FO4_PDB (PlayerCharacter::IsAMurderer; confidence: medium; stands at the same place in 1 paired function; size 0.75)
bool PlayerCharacter::IsAMurderer() {
    SKD_FN(14074c4e0);
    char* a = (char*)this;
    return *(unsigned char*)(a + 0xb10) != 0;
}

// sub_1407517a0  name: PlayerCharacter::CalculateClassCharGen  // src: FO4_PDB (PlayerCharacter::CalculateClassCharGen; confidence: medium; stands at the same place in 1 paired function; size 1.0)
unsigned long long PlayerCharacter::CalculateClassCharGen() {
    SKD_FN(1407517a0);
    char* a = (char*)this;
    return *(unsigned long long*)(a + 0x948);
}

// sub_140756c90  name: PlayerCharacter::GetRecentAction  // src: FO4_PDB (PlayerCharacter::GetRecentAction; confidence: high; stands at the same place in 2 paired functions; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int PlayerCharacter::GetRecentAction() {
    SKD_FN(140756c90);
    char* a = (char*)this;
    unsigned int action = *(unsigned int*)(a + 0x8a0);
    return (((int)(action) >= (int)(0xfu)) ? 0 : action);
}
