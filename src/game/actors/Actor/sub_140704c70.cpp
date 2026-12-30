// name: AIProcess::UpdateHigh  // src: FO4_PDB (order: between 1407025a0 and 140707c70; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 8976, here 8716)
// sub_140704c70 -- high-process AI update for an actor (called from sub_1406e67c0):
//   self = AIProcess (+8 middle-high data, +0x10 high data "HI", +0x18/+0x20 package slots,
//   +0x114/+0x118 target handles, +0x60.. path lists), actor = the Actor.
//   Under alloc tag 0x70: dialogue/greet bookkeeping, dead-actor relocation (life state 5),
//   per-frame timers on HI, bleedout handling, combat/alarm checks against the player, then the
//   current package's procedure dispatch: procedure id = table DAT_1420b7dc0[pkg+0xd8][stage]
//   (0..0x36) -> one sub-procedure per id; afterwards end-of-procedure / dialogue follow-ups.
#include "types/TESActorBase.h"
#include "types/BSHandleRefObject.h"
#include "slot_call.h"
#include "types/AIProcess.h"
#include "types/TES.h"
#include "types/PackageLocation.h"
#include "types/Struct_140704c70.h"
#include "types/HighProcessData.h"
#include "types/TESObjectARMO.h"
#include "types/ProcessLists.h"
#include "types/TESPackage.h"
#include "types/SandBoxActorPackageData.h"
#include "types/Pathing.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include <math.h>
#include "types/Struct_140195980.h"
#include "types/BaseExtraList.h"
#include "types/TESWorldSpace.h"
#include "global_names.h"  // global names
#include "types/MenuTopicManager.h"

namespace {
// Struct_refRelease_refRelease: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_refRelease_refRelease {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140704c70_unkF8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140704c70_unkF8 {
    unsigned char _pad_0[0x10];
    char* highData;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140704c70_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140704c70_unk08 {
    unsigned char _pad_0[0x298];
    float useWeaponTimer;  // 298  src: GUESS (low)
};
}

namespace {
// Struct_140704c70_HI_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140704c70_HI_self {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140704c70_HI_self) == 0x18, "Struct_140704c70_HI_self layout");
}

namespace {
// Struct_140704c70_d_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140704c70_d_v {
    unsigned char _pad_0[0x1D];
    signed char unk1D;  // 1D
};
static_assert(sizeof(Struct_140704c70_d_v) == 0x1E, "Struct_140704c70_d_v layout");
}

namespace {
// Struct_140704c70_r_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140704c70_r_2 {
    unsigned char _pad_0[0x54];
    unsigned char location[0x4];  // 54  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140704c70_r_2) == 0x58, "Struct_140704c70_r_2 layout");
}

namespace {
// Struct_140704c70_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140704c70_base {
    unsigned char _pad_0[0xB0];
    unsigned char aiForm[0x8];  // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140704c70_base) == 0xB8, "Struct_140704c70_base layout");
}

namespace {
// Struct_140704c70_lookRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140704c70_lookRef {
    unsigned char _pad_0[0x54];
    unsigned char location[0x4];  // 54  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140704c70_lookRef) == 0x58, "Struct_140704c70_lookRef layout");
}

namespace {
// Struct_140704c70_DAT_1420b7098: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140704c70_DAT_1420b7098 {
    unsigned char _pad_0[0x8];
    float settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140704c70_DAT_1420b7098) == 0xC, "Struct_140704c70_DAT_1420b7098 layout");
}

namespace {
// Struct_140704c70_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140704c70_self {
    unsigned char _pad_0[0x8];
    char* middleHigh;  // 08  src: GUESS (low) (field of AIProcess)
    unsigned char _pad_10[0x10];
    char* runningPackage;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    float packageStartHour;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x1C];
    int numberItemsActivate;  // 58  // src: FO4_PDB (confidence: medium) (AIProcess::iNumberItemsActivate)
    unsigned char _pad_5C[0x4];
    char* objects;                        // 60  src: GUESS (low) (field of AIProcess)
    char* objectsNext;                        // 68  src: GUESS (low)
    unsigned char _pad_70[0x10];
    char* acquireObject;  // 80  src: GUESS (low) (field of AIProcess)
    unsigned char _pad_88[0x78];
    char* itemBeingUsed;  // 100  src: GUESS (low) (field of AIProcess)
    unsigned char _pad_108[0x10];
    int arrestTarget;  // 118  src: GUESS (low) (field of AIProcess)
    unsigned char _pad_11C[0x4];
};
static_assert(sizeof(Struct_140704c70_self) == 0x120, "Struct_140704c70_self layout");
}

namespace {
// Struct_140704c70_HI: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140704c70_HI {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
    unsigned char _pad_30[0x100];
    int unk130;                         // 130
    float recoveryTimer;                       // 134  src: GUESS (low)
    unsigned char _pad_138[0x140];
    float playerDistanceSq;  // 278  src: GUESS (medium)
    unsigned char _pad_27C[0x18];
    int conversationTime;  // 294  src: GUESS (medium)
    unsigned char _pad_298[0xC];
    int unk2A4;  // 2A4
    unsigned char _pad_2A8[0x8];
    float idleTimer;  // 2B0  src: GUESS (low)
    unsigned char _pad_2B4[0x60];
    float forceGreetTimer;                       // 314  src: GUESS (medium)
    float detectedTimer;                       // 318  src: GUESS (low)
    float specialIdleTimer;                       // 31C  src: GUESS (medium)
    unsigned char _pad_320[0xC];
    float dyingTimer;  // 32C  src: GUESS (medium)
    unsigned char _pad_330[0x10];
    float talkTimer;  // 340  src: GUESS (low)
    unsigned char _pad_344[0x14];
    char* unk358;  // 358
    unsigned char _pad_360[0x18];
    float packageDuration;  // 378  src: GUESS (low)
    unsigned char _pad_37C[0xD0];
    short useCount;  // 44C  src: GUESS (low)
    unsigned char _pad_44E[0x2];
};
static_assert(sizeof(Struct_140704c70_HI) == 0x450, "Struct_140704c70_HI layout");
}

namespace {
// Struct_140704c70_h: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140704c70_h {
    unsigned char _pad_0[0x140];
    unsigned int headTrackHandle;  // 140  src: GUESS (medium)
    unsigned char _pad_144[0x12C];
    void* forceGreetTopic;  // 270  src: GUESS (medium)
    unsigned char _pad_278[0x1C];
    float conversationTime;  // 294  src: GUESS (medium)
    unsigned char _pad_298[0xC];
    int unk2A4;  // 2A4
    unsigned char _pad_2A8[0x8];
    float idleTimer;                       // 2B0  src: GUESS (low)
    int idleIndex;                         // 2B4  src: GUESS (low)
    unsigned char _pad_2B8[0x20];
    short unk2D8;  // 2D8
    unsigned char _pad_2DA[0x3A];
    float forceGreetTimer;  // 314  src: GUESS (medium)
    unsigned char _pad_318[0x14];
    float dyingTimer;  // 32C  src: GUESS (medium)
    unsigned char _pad_330[0x10];
    float talkTimer;  // 340  src: GUESS (low)
    unsigned char _pad_344[0x34];
    float packageDuration;  // 378  src: GUESS (low)
    unsigned char _pad_37C[0x24];
    int cooldownCount;                         // 3A0  src: GUESS (low)
    float cooldownTimer;                       // 3A4  src: GUESS (low)
    unsigned char _pad_3A8[0x40];
    float lastDetectionTime;                       // 3E8  src: GUESS (medium)
    float detectionInterval;                       // 3EC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140704c70_h) == 0x3F0, "Struct_140704c70_h layout");
}

namespace {
// Struct_140704c70_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140704c70_r {
    unsigned char _pad_0[0x60];
    char* parentCell;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140704c70_r) == 0x68, "Struct_140704c70_r layout");
}

namespace {
// Struct_140704c70_h2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140704c70_h2 {
    unsigned char _pad_0[0x340];
    float talkTimer;  // 340  src: GUESS (low)
    unsigned char _pad_344[0xA4];
    float lastDetectionTime;                       // 3E8  src: GUESS (medium)
    float detectionInterval;                       // 3EC  src: GUESS (medium)
    unsigned char _pad_3F0[0x68];
    signed char unk458;  // 458
};
static_assert(sizeof(Struct_140704c70_h2) == 0x45C, "Struct_140704c70_h2 layout");
}

namespace {
// Struct_140704c70_PLAYER: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140704c70_PLAYER {
    unsigned char _pad_0[0xCC];
    unsigned int weaponStateBits;  // CC  src: GUESS (low)
    unsigned char _pad_D0[0x28];
    char* currentProcess;  // F8  src: GUESS (low) (field of PlayerCharacter)
};
static_assert(sizeof(Struct_140704c70_PLAYER) == 0x100, "Struct_140704c70_PLAYER layout");
}

namespace {
// Struct_140704c70_x: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140704c70_x {
    unsigned char _pad_0[0x40];
    char* baseForm;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    float headingAngle;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140704c70_x) == 0x58, "Struct_140704c70_x layout");
}

namespace {
// Struct_140704c70_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140704c70_d {
    unsigned char _pad_0[0x10];
    float followRadius;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xA];
    unsigned short useLimit;  // 1E  src: GUESS (low)
};
static_assert(sizeof(Struct_140704c70_d) == 0x20, "Struct_140704c70_d layout");
}

namespace {
// Struct_140704c70_T: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140704c70_T {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140704c70_T) == 0x14, "Struct_140704c70_T layout");
}

namespace {
// Struct_140704c70_ta: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140704c70_ta {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140704c70_ta) == 0x100, "Struct_140704c70_ta layout");
}

namespace {
// Struct_140704c70_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140704c70_q {
    unsigned char _pad_0[0x8];
    int duration;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140704c70_q) == 0xC, "Struct_140704c70_q layout");
}

namespace {
// Struct_140704c70_s18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140704c70_s18 {
    unsigned char _pad_0[0x24];
    unsigned int packFlags;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140704c70_s18) == 0x28, "Struct_140704c70_s18 layout");
}

namespace {
// Struct_140704c70_slot18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140704c70_slot18 {
    unsigned char _pad_0[0x24];
    unsigned int packFlags;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140704c70_slot18) == 0x28, "Struct_140704c70_slot18 layout");
}
struct PlayerCharacter;
struct TES;
// Opaque_14071f190_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14071f190_arg;

// Opaque_140704c70_combatTgt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140704c70_combatTgt;

// Opaque_140704c70_t2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140704c70_t2;

extern "C" PlayerCharacter* DAT_143230778;  // PlayerCharacter* (holds a pointer)
extern "C" char DAT_143275608[];  // float frame delta
extern "C" char DAT_14324418c[];  // float
extern "C" char DAT_1420b7098[];  // Setting, float value at +8 (0x1420b70a0)
extern "C" char DAT_14323042c[];  // int
extern "C" char DAT_1431df408[];  // holds a pointer (menu/dialogue manager)
extern "C" char DAT_14209f998[];  // setting float
extern "C" TES* DAT_1432303b8;  // holds a pointer
extern "C" char DAT_14219e5e8[];  // holds a pointer
extern "C" char DAT_14324430c[];  // float game time
extern "C" char DAT_1431e7768[];  // holds a pointer
extern "C" char DAT_14209f078[];  // Setting, value at +8 (0x14209f080)
extern "C" char DAT_14209f060[];  // Setting, value at +8 (0x14209f068)
extern "C" char DAT_14209f048[];  // Setting, value at +8 (0x14209f050)
extern "C" char DAT_14209f030[];  // Setting, value at +8 (0x14209f038)
extern "C" char DAT_14209ea80[];  // setting float
extern "C" char DAT_1431df300[];  // holds a pointer
extern "C" ProcessLists* DAT_14219e570;  // holds a pointer (list: data +0x30, count +0x40)
extern "C" char DAT_1421a05d0[];  // holds a pointer (calendar)
extern "C" char DAT_14209fde0[];  // Setting, value at +8 (0x14209fde8)
extern "C" char DAT_1431a42f8[];  // holds a pointer (ActorEquipManager)
extern "C" char DAT_1420b7dc0[];  // int* table per procedure type
extern "C" char DAT_1431df270[];  // holds a pointer
extern "C" char DAT_1420a0e50[];  // setting float
extern "C" char DAT_14209fdd0[];  // setting int
extern "C" char DAT_1420a0338[];  // Setting, value at +8 (0x1420a0340)
extern "C" char DAT_1420a0010[];  // setting float
extern "C" char DAT_14219e55c[];  // invalid ref handle
extern "C" Pathing* DAT_1431df208;  // pathing singleton (holds a pointer)

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" float AIProcess_GetEssentialDownTimer(char* a);  // 1406e9690
extern "C" float AIProcess_ModEssentialDownTimer(char* a);  // 1406e9670
extern "C" void AIProcess_StopCurrentIdle(char* self, Actor* actor, char instantly);  // 1406f0e30
extern "C" void DialogueMenuUtils_CloseMenu();  // 14098e450
extern "C" unsigned* Actor_GetCurrentTarget(Actor* self, unsigned* out);  // 14067f470
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void Actor_SetCurrentTarget(Actor* self, TESObjectREFR* form);  // 14067f510
extern "C" void* TESObjectREFR_GetWorldSpace(char* self);  // 1402f3e00
extern "C" void AIProcess_ClearAll3DUpdateFlags(char* a);  // 140724640
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* self, void* a, bool b);  // 14017fcd0
extern "C" void ModelLoader_QueueReference(Struct_140195980* self, TESObjectREFR* ref, unsigned lodLevel, char p4);  // 140195c90
extern "C" bool Actor_IsTalking(Actor* self);  // 1406754b0
extern "C" void Actor_ClearPath(Actor* self);  // 1406a61f0
extern "C" void AIProcess_ReactToCrime(char* self, Actor* witness);  // 140703ca0
extern "C" void UpdateHeadTrackTargets(char* self);  // 14071fc90
extern "C" void AIProcess_UpdateAnimGraphEventTimeout(char* self, Actor* target, float dt);  // 14072afc0
extern "C" void AIProcess_UpdateTimers(char* self, Actor* a2, float deltaTime);  // 140728ec0
extern "C" void AIProcess_CheckForGreetingIdleChatter(char* self, Actor* actor);  // 1407042a0
extern "C" bool AIProcess_ShouldPickPackIdle(char* t, Actor* a);  // 140732d60
extern "C" void AIProcess_PickPackageIdles(char* self, Actor* actor);  // 140704750
extern "C" unsigned AIProcess_ComputeLastTimeProcessed(char* a);  // 1406e8370
extern "C" void AIProcess_RandomlyPlaySpecialIdles(char* self, Actor* target);  // 1406f22f0
extern "C" bool BGSAIOperationsMeter_CheckPermissionForUpdateDetection(char* a);  // 1404479d0
extern "C" void AIProcess_UpdateDetection_ff780(char* self, Actor* skipRef);  // 1406ff780
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
extern "C" void AIProcess_SetIsAggressor(char* self, char flag);  // 1406e9860
extern "C" char* AIProcess_GetPackageThatIsRunning(char* self);  // 1406e9a80
extern "C" bool ActorState_DoGetMoveModeBits(char* a, unsigned b);  // 1406e1530
extern "C" bool PlayerCharacter_IsImportantConversationRunning(char* a);  // 140756930
extern "C" unsigned char TESPackage_IsInterruptPackage(char* self);  // 14049c4d0
extern "C" unsigned RandomDialogueFunctor_call(char** actorRef, int* handle);  // 14071ccf0
extern "C" void AIProcess_ComputeShouldUseTorch(char* self, Actor* actor);  // 1407265c0
extern "C" bool TESAIForm_TestAiDataBit20(char* a);  // 1401dede0
extern "C" unsigned TESAIForm_GetAggroRadius(char* a, int b);  // 1401dee20
extern "C" int Actor_GetActorAggression(char* self);  // 14069d160
extern "C" int Actor_GetActorConfidence(Actor* self);  // 14069d1c0
extern "C" unsigned long long AIProcess_EnterCombat(char* self, Actor* actor, char* target, long long p4);  // 1406f5520
extern "C" void AIProcess_StartCombatFleePackage(char* self, char* p2, char* p3);  // 1406f5730
extern "C" float Calendar_GetHour(char* self);  // 140645fe0
extern "C" void AIProcess_AddToProcedureIndexRunning(char* self, Actor* arg, int n);  // 1406e9b70
extern "C" bool TESPackage_GetOncePerDay(char* a);  // 140497320
extern "C" unsigned char Calendar_GetDay(char* a);  // 140645fc0
extern "C" void Actor_SetRunOnceExtraPackage(Actor* self, char* a2, unsigned long long a3);  // 14069fe70
extern "C" bool TESPackage_IsNeverToRun(char* a);  // 140497410
extern "C" bool AIProcess_CheckforNewPackage(char* self, Actor* a, unsigned char force);  // 1406e8240
extern "C" char* AIProcess_GetRunOncePackage(char* self);  // 140721f50
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" long long* AIProcess_ClearCurrentDataforProcess(char* self, Actor* actor, long long p3, long long p4);  // 140726820
extern "C" unsigned int PackageTarget_GetTargType(char* a);  // 1404a5b10
extern "C" int TESPackage_GetInitialTargetCount(char* self);  // 14049c430
extern "C" void Actor_AlertAccompanyToPackageChange(Actor* self, void*, void*, void*);  // 14068bf00
extern "C" long long AIProcess_SetLocationForPackage(char* self, Actor* a2, unsigned char flag);  // 1406e84a0
extern "C" void AIProcess_ClearRunOncePackage(char* self, Actor* a2);  // 140722000
extern "C" void HighProcessData_ClearHeadtrackTarget(char* self, int idx, char flag);  // 14071dcf0
extern "C" unsigned int AIProcess_ClearTarget(char* a);  // 1406e97b0
extern "C" void AIProcess_ResetTarget(char* self, Actor* arg);  // 1406ebf20
extern "C" unsigned* AIProcess_GetOccupiedFurniture(char* self, unsigned* out);  // 140725300
extern "C" char* ExtraDataList_GetPackageExtra(char* self);  // 140164cc0
extern "C" bool AIProcess_IsRunningRunOnce(char* self);  // 1407231e0
extern "C" void TESPackage_SetWaiting(char* self, char on);  // 140496f30
extern "C" bool AIProcess_TestByte136Flag8(char* a);  // 1406ea000
extern "C" char** AIProcess_GetCurrentWeapon(char* self, char which);  // 140720660
extern "C" unsigned long long ActorEquipManager_UnequipObject(char* self, Actor* actor, char* item, long long list, unsigned count, long long handSlot, unsigned char queue, unsigned char force, unsigned char silent, unsigned char applyNow, long long slotToReplace);  // 1406dcb00
extern "C" char** Actor_GetBestWeapon(TESObjectREFR* self, int arg);  // 14068ab80
extern "C" void ActorEquipManager_EquipObject_dc310(char* self, Actor* actor, char* form, BaseExtraList* filterRef, unsigned p5, long long handler, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);  // 1406dc310
extern "C" unsigned long long AIProcess_GetProcedureIndexRunning(char* self);  // 1406e9ab0
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" void AIProcess_SetProcedureIndexRunning(char* self, int v);  // 1406e9ae0
extern "C" int PackageLocation_GetLocType(char* a);  // 1404a3480
extern "C" bool Actor_DidPathingFail(char* self);  // 1406a69e0
extern "C" char Actor_RequestRotate_a5cc0(Actor* self, float a, float b);  // 1406a5cc0
extern "C" bool AIProcess_CanProcessPackage(char* self, Actor* obj, char* other);  // 1406eb500
extern "C" unsigned char Actor_GetInjured(Actor* self);  // 140673c80
extern "C" char* Actor_FindClosestLandingZone(TESObjectREFR* actor, char* a2, bool a3, bool a4);  // 14067ef20
extern "C" void AIProcess_ProcessTravel(char* self, Actor* actor, unsigned char p3, unsigned char p4, int p5, unsigned char p6);  // 1406e9fd0
extern "C" void AIProcess_ProcessWander_High(char* self, Actor* actor, void* destination, float searchRadius);  // 140718dd0
extern "C" void AIProcess_ProcessActivate_High(char* self, Actor* actor, bool flag);  // 14070dce0
extern "C" void AIProcess_ProcessAcquire_High(char* self, TESObjectREFR* actor);  // 140717750
extern "C" void AIProcess_ProcessSleep_High(char* self, Actor* actor);  // 1407199e0
extern "C" void AIProcess_ProcessEat_High(char* self, Actor* actor, long long a3);  // 1407135d0
extern "C" void AIProcess_ProcessFollow(char* self, Actor* actor, unsigned char useFallback, int p4, unsigned char preferRun);  // 1406e9cd0
extern "C" void AIProcess_ProcessEscort_High(char* self, Actor* actor);  // 1407121d0
extern "C" void AIProcess_ProcessAlarm_High(char* self, Actor* actor);  // 140711780
extern "C" void AIProcess_ProcessFlee(char* self, Actor* p);  // 1406e9d20
extern "C" void AIProcess_ProcessDialogue_MiddleHigh(char* self, Actor* actor);  // 140732460
extern "C" void AIProcess_SetTargetForPackage(char* self, Actor* arg);  // 1407200b0
extern "C" char* TESPackage_GetFollowPackageData(char* a);  // 14049b380
extern "C" unsigned long long TESPackage_GetPackageSecondLocation(char* a);  // 140497530
extern "C" unsigned long long PlayerCharacter_GetNumberOfFollowers(char* p);  // 1407553e0
extern "C" char* Actor_GetCurrentPackage_a15c0(char* a);  // 1406a15c0
extern "C" unsigned int PackageTarget_GetTargValue(char* a);  // 1404a5ba0
extern "C" unsigned char Actor_Request360LOS(Actor* self, char* a, unsigned b);  // 1406a2460
extern "C" void HighProcessData_SetHeadTrackTarget(char* self, int idx, char* obj);  // 14071f9c0
extern "C" void* TESPackage_GetLocationWorld(char* p1, Actor* p2);  // 140499cf0
extern "C" void* TESPackage_GetLocationCell(char* p1, Actor* p2);  // 140499f50
extern "C" bool AIProcess_ShouldWaitForEscortTarget(char* self, TESObjectREFR* guide, char* follower, const void* a4, float distance, bool* isNearlyTooFar, bool* isAnswered, float* guidesWay, float* followersWay);  // 140700290
extern "C" void Actor_ClearLookAtTarget(Actor* self);  // 1406a6c90
extern "C" void HighProcessData_RefreshHeadTrackTarget(char* self);  // 14071ea00
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void Actor_StopMoving(Actor* self, float delta, void* p3, void* p4);  // 1406a6050
extern "C" char* MenuTopicManager_GetActorIsInDialogue(char* self);  // 1405f06c0
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(char* self, Actor* actor, unsigned p3, unsigned p4, char* form, void* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);  // 1406f45c0
extern "C" void AIProcess_ProcessPursue(char* a, char* b, int c);  // 1406e9d00
extern "C" long long AIProcess_ProcessGreet_e9d90(char* self, char* p2, char* p3, char* p4, char p5, char p6, char p7, char activateNow);  // 1406e9d90
extern "C" void AIProcess_ProcessCreateFollow_High(char* self, Actor* actor);  // 140718980
extern "C" void AIProcess_ProcessObserveCombat(char* self, Actor* actor);  // 1406f4d10
extern "C" void AIProcess_ProcessGreetDead_High(char* self, Actor* a2);  // 140716360
extern "C" void AIProcess_ProcessWarning_High(char* self, Actor* actor);  // 140718750
extern "C" bool AIProcess_ProcessGetUp(char* self, Actor* actor);  // 140722e10
extern "C" void sub_140729dd0(char* a, char* b);
extern "C" unsigned char AIProcess_GetReadyForFurniture(char* a);  // 140725ba0
extern "C" void AIProcess_SetMiddleHigh32E(char* a, char* b);  // 140725bc0
extern "C" void Actor_HideShield(TESObjectREFR* self, unsigned char flag);  // 140691fe0
extern "C" unsigned char Actor_Mount(Actor* self, char* second, unsigned char a3);  // 1406d34a0
extern "C" char Actor_InitiateMountPackage(Actor* self, char* horse);  // 1406abe40
extern "C" void sub_1407170b0(char* self, Actor* actor);
extern "C" void BSReadWriteLock_LockForRead(char* lock);  // 140ce3250
extern "C" bool BaseExtraList_HasExtra(char* self, unsigned idx);  // 1401573e0
extern "C" void BSReadWriteLock_UnlockForRead(char* p);  // 140ce3510
extern "C" void AIProcess_ProcessNotify(char* self, Actor* p);  // 14072af70
extern "C" void AIProcess_ProcessAccompany_High(char* self, TESObjectREFR* target);  // 140717eb0
extern "C" void AIProcess_ProcessUseItemAt_High(char* self, char* actor);  // 14070f670
extern "C" void AIProcess_ProcessSandman(char* self, Actor* actor);  // 1406f1bf0
extern "C" void AIProcess_ProcessAmbushWait_High(char* self, Actor* actor);  // 140711cc0
extern "C" void AIProcess_ProcessSurface_High(char* self, TESObjectREFR* ref);  // 140714f00
extern "C" void AIProcess_ProcessFleeNonCombat_High(char* self, Actor* actor);  // 14070d2f0
extern "C" void AIProcess_ProcessRemoveWorn(char* self, char* child, unsigned char postHook);  // 1407202f0
extern "C" void AIProcess_ProcessClearMountPosition_High(char* self, Actor* actor);  // 1407152c0
extern "C" void AIProcess_ProcessAvoidArea_High(char* self, TESObjectREFR* subjectRef);  // 140715850
extern "C" void AIProcess_ProcessTakeBackItem_High(char* self, Actor* actor);  // 1407182a0
extern "C" void AIProcess_ProcessSandBox_MiddleHigh(char* self, Actor* actor);  // 1407300e0
extern "C" void AIProcess_ProcessUseIdleMarker_High(char* self, Actor* actor, char* furnitureRef);  // 140716bf0
extern "C" void AIProcess_ProcessBumpReaction_High(char* self, Actor* actor);  // 140715c20
extern "C" void AIProcess_ProcessGuard(char* self, Actor* actor);  // 1407016d0
extern "C" void AIProcess_ProcessDialogueActivate_High(char* self, char* actor);  // 1407146e0
extern "C" void AIProcess_ProcessUseWeapon_High(char* self, Actor* actor);  // 140710480
extern "C" void AIProcess_ProcessMovementBlocked(char* self, Actor* arg);  // 140730910
extern "C" void AIProcess_ProcessCannibal(char* self, Actor* actor);  // 1406f1fd0
extern "C" void AIProcess_ProcessCustom(char* self, Actor* actor, bool force, bool noAdvance, float dt);  // 1406ee580
extern "C" void AIProcess_ProcessLand_High(char* self, Actor* actor);  // 14070d5d0
extern "C" void sub_140675540(char* a, char* b);
extern "C" bool AIProcess_TestLowProcessFlagsBit5(char* a);  // 1406eaab0
extern "C" bool TESPackage_GetIsCreated(char* a);  // 140497360
extern "C" void AIProcess_PackageDone(char* self, Actor* actor, char* p);  // 1406fd710
extern "C" void AIProcess_SetPackageDoneOnce(char* self, char on);  // 1406eaad0
extern "C" char* TESPackage_GetUseWeaponPackageData(char* a);  // 14049b340
extern "C" char* TESPackage_GetPatrolPackageData(char* a);  // 14049b360
extern "C" void AIProcess_SetCurrentActionComplete(char* self, char flag);  // 1406e96b0
extern "C" void AIProcess_ClearCurrentPackage(char* a, char* b);  // 1406e99e0
extern "C" char* AIProcess_GetInstanceDataThatIsRunning(char* self);  // 1406e9a20
extern "C" void SandBoxActorPackageData_HandleSubprocessFinished(SandBoxActorPackageData* self);  // 1407bd670
extern "C" bool AIProcess_GetCurrentActionComplete(char* a);  // 1406e96e0
extern "C" void AIProcess_LoadPackageFromExtraData(char* self, Actor* actor);  // 1406eac50
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void HighProcessData_RemoveNodeByKey(char* list, char** key, void* cb, Opaque_14071f190_arg* arg);
extern "C" void BSSimpleList_Clear_7f6b0(char* list, void* cb, void* arg);  // 14017f6b0
extern "C" bool AIProcess_ActivateLastDoor(char* self, Actor* p2);  // 1406f6e40
extern "C" void AIProcess_HandleExtraArrow3DUpdate(char* self, Actor* a, unsigned char b);  // 140728030

namespace {

#define PLAYER ((char*)g_pPlayer)
#define DELTA (*(float*)appTimer_2)
#define HI (((Struct_140704c70_HI_self*)self)->unk10)

typedef bool (*VfB)(char*);
typedef bool (*VfBb)(char*, bool);
typedef long long (*VfQ)(char*);
typedef void (*VfV)(char*);
typedef void (*VfVb)(char*, bool);
typedef bool (*Vf208)(char*, bool, unsigned, void*);
typedef void (*Vf548)(char*, char*, bool);
typedef void (*Vf558)(char*, unsigned int, bool);
typedef bool (*Vf1d8)(char*, char*, void*, float, bool);

__forceinline char* vt(char* o, unsigned off) { return *(char**)(*(char**)o + off); }

__forceinline void refRelease(char* r) {
    if (r) {
        char* h = r + 0x20;
        if ((_InterlockedDecrement((volatile long*)&((Struct_refRelease_refRelease*)h)->unk08[0]) & 0x3ff) == 0)
            ((VfV)vt(h, SlotOf(BSHandleRefObject, DeleteThis)))(h);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct alignas(16) Tmp30 {
    char raw[0x30];
};

__forceinline bool bit(unsigned v, int b) { return ((v >> b) & 1) != 0; }

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140704c70(char* self, Actor* actor) {
    TagScope tag(0x70);
    *(float*)fSpecialIdleTime = ((Struct_140704c70_DAT_1420b7098*)Setting_fSpecialIdlePickTime_Animation)->settingValue;
    if (AIProcess_GetEssentialDownTimer(self) > 0.0f && (actor->actorState1.lifeState & 0x1e00000) != 0xe00000)
        AIProcess_ModEssentialDownTimer(self);
    if ((((Struct_140704c70_self*)self)->middleHigh)[0x330])
        AIProcess_StopCurrentIdle(self, actor, 1);
    if (!actor || !((VfQ)vt((char*)actor, SlotOf(Actor, Get3D2)))((char*)actor) || (actor->formFlags & 0x820))
        return;

    bool isSceneComplex = *(int*)Main_iSceneIsComplex != 0;
    ((Struct_140704c70_HI*)HI)->playerDistanceSq = actor->GetDistanceSqFromReference((TESObjectREFR*)PLAYER, false, false);
    if (HI[0x464]) {
        int cur = ((MenuTopicManager*)(*(char**)MenuTopicManager_pInstance))->lastSpeaker;
        unsigned tmpH;  // rbp-0x48
        if (cur == (int)*((Actor*)actor)->GetActorHandle(&tmpH)) {
            if (Actor_IsTalking(actor)) {
                if ((*(char**)MenuTopicManager_pInstance)[0xb1]) {
                    if (actor->IsPathing())
                        Actor_ClearPath(actor);
                    return;
                }
                goto L19f;
            }
            ((Struct_140704c70_HI*)HI)->talkTimer = ((Struct_140704c70_HI*)HI)->talkTimer - DELTA;
            Struct_140704c70_h* h = (Struct_140704c70_h*)(HI);
            if (0.0f > h->talkTimer) {
                if (((Vf208)vt((char*)actor, SlotOf(Actor, SetDialogueWithPlayer)))((char*)actor, true, (unsigned char)((HighProcessData*)h)->forceGreeting, h->forceGreetTopic))
                    HI[0x464] = 0;
            }
            return;
        }
        float g = *(float*)fAIActivateReach;
        if ((*(char**)MenuTopicManager_pInstance)[0xb1] || g * g > ((Struct_140704c70_HI*)HI)->playerDistanceSq) {
            Struct_140704c70_h* h = (Struct_140704c70_h*)(HI);
            if (!((Vf208)vt((char*)actor, SlotOf(Actor, SetDialogueWithPlayer)))((char*)actor, true, (unsigned char)((HighProcessData*)h)->forceGreeting, h->forceGreetTopic))
                goto L19f;
        } else {
            DialogueMenuUtils_CloseMenu();
            (*(char**)MenuTopicManager_pInstance)[0xb1] = 0;
        }
    }
    HI[0x464] = 0;
L19f: {
    TESObjectCELL* cell = actor->parentCell;
    unsigned st = actor->actorState1.lifeState;  // rbp+0xf0
    if (!cell || (char)cell->cellState != 7)
        return;
    if ((unsigned)(((Struct_140704c70_HI*)HI)->unk130 - 3) <= 1)
        return;
    if ((st & 0x1e00000) == 0xa00000) {
        if (0.0f < ((Struct_140704c70_HI*)HI)->recoveryTimer || ((Struct_140704c70_HI*)HI)->recoveryTimer != ((Struct_140704c70_HI*)HI)->recoveryTimer)
            return;
        unsigned hh;  // rbp-0x44
        unsigned* hp = Actor_GetCurrentTarget(actor, &hh);
        Struct_140704c70_r* r = 0;  // rbp-0x68
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hp, (char**)&r);
        Actor_SetCurrentTarget(actor, 0);
        if (r) {
            ((Vf548)vt((char*)actor, SlotOf(Actor, SetPosition)))((char*)actor, (char*)((Struct_140704c70_r_2*)r)->location, true);
            char* c = r->parentCell;
            actor->MoveRefToNewSpace((long long*)c, (long long*)TESObjectREFR_GetWorldSpace((char*)r));
        }
        ((Struct_140704c70_HI*)HI)->unk130 = 1;
        ((Vf558)vt((char*)actor, SlotOf(Actor, Resurrect)))((char*)actor, true, true);
        AIProcess_ClearAll3DUpdateFlags(self);
        TESObjectCELL* actorCell = (TESObjectCELL*)(*(char**)&actor->parentCell);
        if (actorCell && TES_IsCellLoaded((long long)g_tes, actorCell, 0)) {
            TESObjectREFR_TrySet3D(actor, 0, false);
            Struct_140195980* q = (Struct_140195980*)(*(char**)ModelLoader_pInstance);
            int e = g_tes->GetCellPriority(actorCell, 0);
            ModelLoader_QueueReference(q, actor, e, 0);
        }
        refRelease((char*)r);
        return;
    }
    if (!isSceneComplex)
        AIProcess_ReactToCrime(self, actor);
    if (!HI[0x454] && (int)actor->RequestDetectionLevel((Actor*)PLAYER, 3) > 0) {
        ((Struct_140704c70_HI*)HI)->forceGreetTimer = ((Struct_140704c70_HI*)HI)->forceGreetTimer - DELTA;
        ((Struct_140704c70_HI*)HI)->detectedTimer = ((Struct_140704c70_HI*)HI)->detectedTimer - DELTA;
    }
    if ((actor->actorState1.lifeState & 0x1e00000) == 0x200000)
        ((Struct_140704c70_HI*)HI)->dyingTimer = ((Struct_140704c70_HI*)HI)->dyingTimer - DELTA;
    char needsSafePoint = HI[0x452];
    HI[0x452] = 0;
    UpdateHeadTrackTargets(HI);
    AIProcess_UpdateAnimGraphEventTimeout(self, actor, DELTA);
    AIProcess_UpdateTimers(self, actor, DELTA);
    if (!((VfQ)vt((char*)actor, SlotOf(Actor, GetCurrentScene)))((char*)actor))
        ((Struct_140704c70_HI*)HI)->idleTimer = ((Struct_140704c70_HI*)HI)->idleTimer - DELTA;
    unsigned currentLifeState = actor->actorState1.lifeState;
    if ((currentLifeState & 0x1e00000) == 0x200000) {
        if (!isSceneComplex || (HI && HI[0x454]))
            AIProcess_CheckForGreetingIdleChatter(self, actor);
        Struct_140704c70_h* h = (Struct_140704c70_h*)(HI);
        if (h) {
            float v = h->dyingTimer;
            if (v != 3.402823466e+38F && v > 0.0f)
                return;
        }
        actor->DoDeathStuff();
        return;
    }
    if (needsSafePoint) {
        actor->MoveToSafePoint(false);
        currentLifeState = actor->actorState1.lifeState;
    }
    if ((currentLifeState & 0x1e00000) == 0x600000) {
        if (AIProcess_ShouldPickPackIdle(self, actor))
            AIProcess_PickPackageIdles(self, actor);
        else if (HI[0x455])
            AIProcess_RandomlyPlaySpecialIdles(self, actor);
        AIProcess_ComputeLastTimeProcessed((char*)actor->currentProcess);
        return;
    }
    {
        Struct_140704c70_h* h = (Struct_140704c70_h*)(HI);
        if (*(float*)AITimer_fTimer - h->lastDetectionTime > h->detectionInterval &&
            BGSAIOperationsMeter_CheckPermissionForUpdateDetection(*(char**)BGSAIOperationsMeter_pInstance)) {
            AIProcess_UpdateDetection_ff780(self, actor);
            float a, b;
            if (*(int*)Main_iSceneIsComplex) {
                b = ((Struct_140704c70_DAT_1420b7098*)Setting_fDetectionUpdateTimeMaxComplex)->settingValue;
                a = ((Struct_140704c70_DAT_1420b7098*)Setting_fDetectionUpdateTimeMinComplex)->settingValue;
            } else {
                b = ((Struct_140704c70_DAT_1420b7098*)Setting_fDetectionUpdateTimeMax)->settingValue;
                a = ((Struct_140704c70_DAT_1420b7098*)Setting_fDetectionUpdateTimeMin)->settingValue;
            }
            float r = BSRandom_Float(a, b);
            Struct_140704c70_h2* highProcess = (Struct_140704c70_h2*)(HI);
            highProcess->lastDetectionTime = *(float*)AITimer_fTimer;
            highProcess->detectionInterval = r;
        }
    }
    {
        Struct_140704c70_h* h = (Struct_140704c70_h*)(HI);
        float v = h->cooldownTimer;
        if (v > 0.0f)
            h->cooldownTimer = v - DELTA;
        else
            h->cooldownCount = 0;
    }
    Struct_140704c70_lookRef* lookRef = 0;  // rbp-0x78
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)(HI + 0x17c), (char**)&lookRef);
    if (lookRef)
        actor->SetLookAtTarget(&lookRef->location, -1.0f, 1.0f, 1.0f);
    char noAI = actor->IsInActiveCombat();  // rbp+0xe0
    if (!actor->combatController)
        AIProcess_SetIsAggressor(self, 0);
    AIProcess_GetPackageThatIsRunning(self);
    char* tgt = 0;  // rsp+0x60
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&((AIProcess*)self)->target, &tgt);
    if (((char*)actor) != *(char**)TESObjectREFR_pPlayerRefr) {
        if (!ActorState_DoGetMoveModeBits((char*)&static_cast<ActorState&>(*actor), 0x400)) {
            AIProcess_CheckForGreetingIdleChatter(self, actor);
            if (!isSceneComplex) {
                if (!((VfQ)vt((char*)actor, SlotOf(Actor, GetCurrentScene)))((char*)actor) && !PlayerCharacter_IsImportantConversationRunning(PLAYER)) {
                    float rr = *(float*)fDistancetoPlayerforConversations;
                    if (!(((TESObjectREFR*)PLAYER)->GetDistanceSqFromReference(actor, false, false) > rr * rr) && HI) {
                        char* pk = AIProcess_GetPackageThatIsRunning(self);
                        Opaque_140704c70_t2* targetRef = 0;  // rbp-0x60
                        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&((AIProcess*)self)->target, (char**)&targetRef);
                        if (pk && !TESPackage_IsInterruptPackage(pk) && !actor->ShouldSkipFallOutBehavior(1) && !((VfB)vt((char*)actor, SlotOf(Actor, IsInCombat)))((char*)actor)) {
                            Struct_140704c70_h* h = (Struct_140704c70_h*)(HI);
                            if (h->idleTimer <= 0.0f && h->idleIndex == -1 &&
                                !bit(actor->boolFlags, 4) && !((VfQ)vt((char*)actor, SlotOf(Actor, GetCurrentScene)))((char*)actor)) {
                                Actor* ctxp = actor;  // rbp-0x38
                                ProcessLists* lst = ProcessLists_pInstance;
                                unsigned n = lst->highActorHandles.size;
                                if (n) {
                                    int* p = (int*)lst->highActorHandles.data;
                                    int* e = p + n;
                                    for (; p != e; ++p) {
                                        int v = *p;  // rbp+0xf8
                                        if (RandomDialogueFunctor_call((char**)&ctxp, &v) != 1)
                                            break;
                                    }
                                }
                            }
                        }
                        refRelease((char*)targetRef);
                    }
                }
                AIProcess_ComputeShouldUseTorch(self, actor);
            }
        }
        if (TESAIForm_TestAiDataBit20((char*)&static_cast<TESAIForm&>(*(TESActorBase*)actor->data.objectReference))) {
            HighProcessData* pp = (HighProcessData*)((Struct_140704c70_unkF8*)(((Struct_140704c70_PLAYER*)PLAYER)->currentProcess))->highData;
            if (pp) {
                float* rec = (float*)pp->actorsGeneratedDetectionEvent;
                if (rec && *(float*)AITimer_fTimer - rec[4] < 0.1f) {
                    Struct_140704c70_base* base = (Struct_140704c70_base*)*(char**)&actor->data.objectReference;
                    unsigned a = TESAIForm_GetAggroRadius((char*)&base->aiForm, 2);
                    unsigned b = TESAIForm_GetAggroRadius((char*)&base->aiForm, 1);
                    if (b > a)
                        a = b;
                    float dz = rec[3] - actor->data.location.z;
                    float dy = rec[2] - actor->data.location.y;
                    float dx = rec[1] - actor->data.location.x;
                    float d = (dx * dx + dy * dy) + dz * dz;
                    unsigned aggroRadiusSq = a * a;
                    if (d < (float)(unsigned long long)aggroRadiusSq && !actor->IsInCombatWithActor((Actor*)PLAYER) &&
                        actor->IsHostileToActorWithThreshold((Actor*)PLAYER, 1)) {
                        if (Actor_GetActorAggression((char*)actor) || Actor_GetActorConfidence(actor))
                            AIProcess_EnterCombat(self, actor, PLAYER, 0);
                        else
                            AIProcess_StartCombatFleePackage(self, (char*)actor, PLAYER);
                    }
                }
            }
        }
    }
    if (HI)
        ((Struct_140704c70_HI*)HI)->unk28 = 0;

    char doE84 = 0;  // rbp+0xe8
    {
        char ended = 0;
        char* pk = AIProcess_GetPackageThatIsRunning(self);
        float windowLength = ((Struct_140704c70_HI*)HI)->packageDuration;
        if (windowLength != 0.0f) {
            float t = Calendar_GetHour(*(char**)Calendar_pInstance);
            float d = fabsf(t - ((Struct_140704c70_self*)self)->packageStartHour) * 100.0f;
            Struct_140704c70_h* h = (Struct_140704c70_h*)(HI);
            if (d >= h->packageDuration) {
                h->unk2A4 = 0;
                ended = 1;
                AIProcess_AddToProcedureIndexRunning(self, actor, 3);
                if (pk && TESPackage_GetOncePerDay(pk)) {
                    unsigned char r = Calendar_GetDay(*(char**)Calendar_pInstance);
                    Actor_SetRunOnceExtraPackage(actor, pk, r);
                }
            }
        }
        bool skip = false;
        if (((Struct_140704c70_self*)self)->runningPackage) {
            ended = TESPackage_IsNeverToRun(((Struct_140704c70_self*)self)->runningPackage);
            if (((Struct_140704c70_self*)self)->runningPackage && TESPackage_IsInterruptPackage(((Struct_140704c70_self*)self)->runningPackage))
                skip = true;
        }
        if (!skip) {
            doE84 = AIProcess_CheckforNewPackage(self, actor, ended);
            if (AIProcess_GetRunOncePackage(self))
                doE84 = 0;
        }
    }
    {
        TESPackage* runningPackage = (TESPackage*)AIProcess_GetPackageThatIsRunning(self);
        if (((char*)actor) != PLAYER && !noAI && (doE84 || (!runningPackage && !Actor_IsPathingComplete(actor)))) {
            AIProcess_ClearCurrentDataforProcess(self, actor, 0, 0);
            char* p = AIProcess_GetPackageThatIsRunning(self);
            if (p) {
                char* d = (char*)((TESPackage*)p)->packTarg;
                if (d && PackageTarget_GetTargType(d) && PackageTarget_GetTargType(d) != 3)
                    ((Struct_140704c70_self*)self)->numberItemsActivate = TESPackage_GetInitialTargetCount(p);
            }
        }
    }
    if (!AIProcess_GetRunOncePackage(self) && !bit(actor->boolFlags, 3) &&
        ((st & 0x3c000) == 0x10000 || (st & 0x3c000) == 0x20000))
        ((VfV)vt((char*)actor, SlotOf(Actor, InitiateGetUpPackage)))((char*)actor);
    TESPackage* pkg = (TESPackage*)AIProcess_GetPackageThatIsRunning(self);  // r14 / rsp+0x78
    if (doE84) {
        Actor_AlertAccompanyToPackageChange(actor, 0, 0, 0);
        AIProcess_SetLocationForPackage(self, actor, 0);
    }
    {
        Struct_140704c70_h* h = (Struct_140704c70_h*)(HI);
        if (!h || !((HighProcessData*)h)->inCommandState) {
            bool go = true;
            if (0.0f > h->talkTimer) {
                if (!AIProcess_GetRunOncePackage(self) || ((TESPackage*)AIProcess_GetRunOncePackage(self))->packData.packType != 1)
                    go = false;
            }
            if (go) {
                Struct_140704c70_h2* highProcess = (Struct_140704c70_h2*)(HI);
                float v = highProcess->talkTimer;
                if (0.0f < v || v != v || (highProcess && highProcess->unk458) || !AIProcess_GetRunOncePackage(self) ||
                    ((TESPackage*)AIProcess_GetRunOncePackage(self))->packData.packType != 1) {
                    ((Struct_140704c70_HI*)HI)->talkTimer = ((Struct_140704c70_HI*)HI)->talkTimer - DELTA;
                } else {
                    *(int*)&((Struct_140704c70_HI*)HI)->talkTimer = 0;
                    AIProcess_ClearRunOncePackage(self, actor);
                    if (HI)
                        HighProcessData_ClearHeadtrackTarget(HI, 1, 1);
                    AIProcess_ClearTarget(self);
                    pkg = (TESPackage*)AIProcess_GetPackageThatIsRunning(self);
                }
            }
        }
    }
    AIProcess_ResetTarget(self, actor);
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&((AIProcess*)self)->target, &tgt);
    unsigned handleBuffer;  // rbp-0x40
    unsigned* occupiedHandle = AIProcess_GetOccupiedFurniture(self, &handleBuffer);
    Opaque_140704c70_combatTgt* combatTgt = 0;  // rbp-0x80
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(occupiedHandle, (char**)&combatTgt);
    TESPackage* extraPackage = (TESPackage*)ExtraDataList_GetPackageExtra((char*)&actor->extraList);  // rbp-0x30
    TESPackage* pkX = (TESPackage*)pkg;
    Struct_140704c70_slot18* slot18 = (Struct_140704c70_slot18*)(((Struct_140704c70_self*)self)->runningPackage ? &((AIProcess*)self)->currentPackage : 0);  // rsp+0x70
    if (AIProcess_IsRunningRunOnce(self))
        pkX = (TESPackage*)((Struct_140704c70_self*)self)->runningPackage;
    if (pkX && (((char*)&pkX->packData.packFlags)[2] & 1))
        TESPackage_SetWaiting((char*)pkX, 0);
    char* R = 0;  // rsp+0x68
    int proc;
    {
        char* T = tgt;
        char nai = noAI;
        char dl;
        if (nai || combatTgt)
            goto Lf88;
        if (bit(actor->boolBits, 0x1a) && (((Struct_140704c70_PLAYER*)PLAYER)->weaponStateBits & 0xe0) >= 0x60 &&
            (!HI || !((Struct_140704c70_HI*)HI)->unk358)) {
            float rr = ((Struct_140704c70_DAT_1420b7098*)Setting_fAIDistanceTeammateDrawWeapon)->settingValue;
            if (actor->GetDistanceSqFromReference((TESObjectREFR*)PLAYER, false, false) < rr * rr)
                goto Le07;
        }
        if (slot18 && bit(slot18->packFlags, 0x17))
            goto Le07;
        if (extraPackage && bit(extraPackage->packData.packFlags, 0x17))
            goto Le07;
        if (AIProcess_TestByte136Flag8(self) || HI[0x457] || HI[0x46c])
            goto Le07;
        nai = noAI;
    Lf88:
        if (((char*)actor) != PLAYER && !nai && (actor->actorState2.weaponState & 0xe0) >= 0x60) {
            dl = 0;
            goto Lfa9;
        }
        goto Lfb6;
    Le07: {
        if (st & 0x3c000)
            goto Lfb6;
        Struct_140704c70_h* h = (Struct_140704c70_h*)(HI);
        if (h && h->unk2D8 != -1)
            goto Lfb6;
        if (pkX && pkX->packData.packType == 0x1c && ((char*)actor) == T) {
            if (!slot18 || !bit(slot18->packFlags, 0x17)) {
                dl = 0;
                goto Lfa9;
            }
            if (!((HighProcessData*)h)->fistsDrawn || ((HighProcessData*)h)->procedureDoesEquip)
                goto Ledc;
            goto Le73;
        }
        if ((actor->actorState2.weaponState & 0xe0) >= 0x60)
            goto Lfb6;
        if (!((HighProcessData*)h)->fistsDrawn)
            goto Ledc;
        if (!((HighProcessData*)h)->procedureDoesEquip)
            goto Le73;
        goto Ledc;
    }
    Le73: {
        char** r = AIProcess_GetCurrentWeapon(self, 0);
        if (r && *r && (*r)[0x1a] == 0x29)
            ActorEquipManager_UnequipObject(*(char**)ActorEquipManager_pInstance, actor, *r, 0, 1, 0, 1, 0, 1, 0, 0);
        dl = 1;
        goto Lfa9;
    }
    Ledc:
        if (!AIProcess_GetCurrentWeapon(self, 0) && !HI[0x469]) {
            char** q = Actor_GetBestWeapon(actor, 5);
            if (q) {
                BaseExtraList* x = (BaseExtraList*)(q[1] ? *(char**)q[1] : 0);
                ActorEquipManager_EquipObject_dc310(*(char**)ActorEquipManager_pInstance, actor, q[0], x, 1, 0, 1, 0, 1, 0);
            }
        }
        dl = 1;
    Lfa9:
        ((VfVb)vt((char*)actor, SlotOf(Actor, DrawWeaponMagicHands)))((char*)actor, dl != 0);
    Lfb6:;
    }

    if (!pkg || (int)pkg->procedureType == -1 || ((VfBb)vt((char*)actor, SlotOf(Actor, IsDead)))((char*)actor, true))  // class: GUESS (confidence: medium) (read, not recorded)
        goto L2064;
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&((AIProcess*)self)->arrestTarget, &R);
    if (pkg->packLoc && pkg->packLoc->IsObjectLocation()) {
        int* tbl = ((int**)Procedure_Action)[(int)pkg->procedureType];
        if (tbl[(int)AIProcess_GetProcedureIndexRunning(self)] != 0x36) {
            if (!R) {
                AIProcess_SetLocationForPackage(self, actor, 0);
                AIProcess_SetProcedureIndexRunning(self, 0);
            } else if (TESObjectREFR_IsFurniture_ffa40(R) && !(st & 0x3c000)) {
                AIProcess_SetProcedureIndexRunning(self, 0);
            }
        }
    }
    if (!noAI && Actor_IsPathingComplete(actor) && pkg->packLoc &&
        ((Vf1d8)vt((char*)pkg, SlotOf(TESPackage, IsActorAtLocation)))((char*)pkg, (char*)actor, 0, -1.0f, false)) {
        unsigned char ty = (unsigned char)(char)pkg->packData.packType;
        if (!(ty <= 0x24 && ((0x1000015000ull >> ty) & 1)) && !(HI && HI[0x454])) {
            char* x = pkg->packLoc->GetLocReference();
            if (R)
                x = R;
            if (x && (((Struct_140704c70_x*)x)->baseForm == *(char**)pXMarkerHeading || PackageLocation_GetLocType((char*)pkg->packLoc) == 3) &&
                !Actor_DidPathingFail((char*)actor) && !(st & 0x3c000)) {
                float xa = ((Struct_140704c70_x*)x)->headingAngle;
                if (fabsf(xa - actor->data.angle.z) > 0.0174532924f)
                    Actor_RequestRotate_a5cc0(actor, xa, *(float*)fHeadingMarkerAngleTolerance * 0.0174532924f);
            }
        }
    }
    {
        int* tbl = ((int**)Procedure_Action)[(int)pkg->procedureType];
        proc = tbl[(int)AIProcess_GetProcedureIndexRunning(self)];
    }
    if (!AIProcess_CanProcessPackage(self, actor, (char*)pkg))
        proc = -1;
    {
        unsigned f = actor->actorState1.lifeState & 0x1c0000;
        if (f && f != 0x140000 && proc != -1 && Actor_GetInjured(actor) && proc != 0x35) {
            TESObjectREFR* r = (TESObjectREFR*)Actor_FindClosestLandingZone(actor, PLAYER + 0x54, true, true);
            if (r) {
                actor->InitiateLandingPackage(r, false, false);
                goto L1f83;
            }
        }
    }

    {
        char* T = tgt;
        int r8v;
        switch ((unsigned)proc) {
        case 0x0: AIProcess_ProcessTravel(self, actor, doE84, 1, -1, 0); break;
        case 0x1: AIProcess_ProcessWander_High(self, actor, 0, -1.0f); break;
        case 0x2: AIProcess_ProcessActivate_High(self, actor, true); break;
        case 0x3: AIProcess_ProcessAcquire_High(self, actor); break;
        case 0x4: AIProcess_ProcessSleep_High(self, actor); break;
        case 0x5: AIProcess_ProcessEat_High(self, actor, 0); break;
        case 0x6: AIProcess_ProcessFollow(self, actor, 1, -1, 0); break;
        case 0x7: AIProcess_ProcessEscort_High(self, actor); break;
        case 0x8: AIProcess_ProcessAlarm_High(self, actor); break;
        case 0x9: AIProcess_ProcessFlee(self, actor); break;
        case 0xb: AIProcess_ProcessDialogue_MiddleHigh(self, actor); break;
        case 0xc: {
            if (noAI)
                goto L1b2c;
            if (!T) {
                AIProcess_SetTargetForPackage(self, actor);
                goto L1876;
            }
            if ((char)pkg->packData.packType == 1) {
                char* d = TESPackage_GetFollowPackageData((char*)pkg);
                if ((int)pkg->procedureType == 7 && TESPackage_GetPackageSecondLocation((char*)pkg)) {
                    if (!pkg->IsTargetAtSecondLocation(actor, ((Struct_140704c70_d*)d)->followRadius))
                        goto L1887;
                    goto L1876;
                }
                int lim = *(int*)iNumberActorsAllowedToFollowPlayer;
                if ((int)PlayerCharacter_GetNumberOfFollowers(PLAYER) >= lim)
                    goto L1887;
                goto L1876;
            }
            unsigned fl = ((Struct_140704c70_T*)T)->formFlags;
            bool isNeverRun = bit(fl, 5);
            if (isNeverRun || bit(fl, 0xb)) {
                if (isNeverRun)
                    pkg->SetNeverRun((long long)T, 1);
                goto L1876;
            }
            if (((VfBb)vt(T, SlotOf(Actor, IsDead)))(T, true)) {
                pkg->SetNeverRun((long long)T, 1);
                goto L1f83;
            }
            unsigned char ty = (unsigned char)(char)pkg->packData.packType;
            if (ty == 0xf)
                goto L1f74;
            if (ty == 0x1c || (((char*)&pkg->packData.packFlags)[2] & 1))
                goto L1887;
            if (((TESPackage*)Actor_GetCurrentPackage_a15c0((char*)actor))->packData.packType == 1) {
                float r = (float)(int)PackageTarget_GetTargValue((char*)pkg->packTarg);
                float d = actor->GetDistanceSqFromReference((TESObjectREFR*)T, false, false);
                if (d > r * r)
                    goto L1876;
                goto L1887;
            }
            if ((int)pkg->procedureType == 0x14) {
                float t = Calendar_GetHour(*(char**)Calendar_pInstance);
                Struct_140704c70_h* h = (Struct_140704c70_h*)(HI);
                if (t < ((Struct_140704c70_DAT_1420b7098*)Setting_fAIConversationExploreTime)->settingValue + h->conversationTime ||
                    t != t)
                    goto L1887;
                h->conversationTime = t;
                r8v = -1;
                goto L187c;
            }
            if (((TESPackage*)Actor_GetCurrentPackage_a15c0((char*)actor))->packData.packType != 2)
                goto L1887;
            char* ta = ((TESObjectREFR*)T)->formType == 0x3e ? T : 0;  // rbp+0xe0
            if (Actor_Request360LOS(actor, ta, 3) && HI)
                HighProcessData_SetHeadTrackTarget(HI, 1, T);
            if (!ta)
                goto L1887;
            if (ta == PLAYER) {
                Pathing* ps = Pathing_pInstance;
                TESWorldSpace* a = (TESWorldSpace*)TESPackage_GetLocationWorld((char*)pkg, actor);
                TESObjectCELL* b = (TESObjectCELL*)TESPackage_GetLocationCell((char*)pkg, actor);
                unsigned pos[4];  // rbp-0x8
                unsigned* c = pkg->GetLocationCoord(pos, (long long*)actor, 0);
                Tmp30 t;  // rbp+0x8
                ps->MakePathingLocation(&t, c, b, a);
                if (!AIProcess_ShouldWaitForEscortTarget(self, actor, ta, &t, 0.0f, 0, 0, 0, 0)) {
                    Actor_ClearLookAtTarget(actor);
                    Struct_140704c70_h* h = (Struct_140704c70_h*)(HI);
                    if (h) {
                        h->headTrackHandle = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
                        ((HighProcessData*)h)->headTracked[0] = false;
                        HighProcessData_RefreshHeadTrackTarget((char*)h);
                    }
                    AIProcess_AddToProcedureIndexRunning(self, actor, 1);
                }
                BSPathingLocation_dtor_b6ab0(&t);
                goto L1887;
            }
            {
                char* p = Actor_GetCurrentPackage_a15c0(ta);
                if (p && ((TESPackage*)p)->packData.packType == 1) {
                    AIProcess_SetProcedureIndexRunning(((Struct_140704c70_ta*)ta)->currentProcess, 1);
                    goto L1876;
                }
            }
            Actor_ClearLookAtTarget(actor);
            {
                char* h = HI;
                if (h) {
                    ((Struct_140704c70_h*)h)->headTrackHandle = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
                    ((HighProcessData*)h)->headTracked[0] = false;
                    HighProcessData_RefreshHeadTrackTarget(h);
                    h = HI;
                    if (h) {
                        char* r = 0;  // rbp-0x58
                        unsigned* ph = (unsigned*)&((HighProcessData*)h)->headTrackTarget[1];
                        BSPointerHandleManagerInterface_GetSmartPointer(ph, &r);
                        *ph = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
                        ((HighProcessData*)h)->headTracked[1] = false;
                        HighProcessData_RefreshHeadTrackTarget(h);
                        refRelease(r);
                    }
                }
            }
            r8v = -2;
            goto L187c;
        }
        case 0xd: AIProcess_ProcessActivate_High(self, actor, false); break;
        case 0xe: {
            if (!actor->IsProcessingTresPassAlarm()) {
                Struct_140704c70_h* h = (Struct_140704c70_h*)(HI);
                if (h && 0.0f > h->forceGreetTimer) {
                    if (!(PLAYER[0xbe9] & 0x40) && !MenuTopicManager_GetActorIsInDialogue(*(char**)MenuTopicManager_pInstance)) {
                        char* r = 0;  // rbp-0x50
                        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&((AIProcess*)self)->target, &r);
                        if (r)
                            AIProcess_ProcessGreet_f45c0(self, actor, 7, 0x59, r, 0, 1, 0, 0, 0);
                        refRelease(r);
                    }
                    if (HI)
                        ((Struct_140704c70_HI*)HI)->forceGreetTimer = *(float*)fAIForceGreetingTimer;
                }
            }
            AIProcess_ProcessPursue(self, (char*)actor, 0);
            break;
        }
        case 0xf: AIProcess_ProcessGreet_e9d90(self, (char*)actor, 0, 0, 0, 1, 0, 0); break;
        case 0x10: AIProcess_ProcessCreateFollow_High(self, actor); break;
        case 0x11: AIProcess_ProcessObserveCombat(self, actor); break;
        case 0x13: AIProcess_ProcessGreetDead_High(self, actor); break;
        case 0x14: AIProcess_ProcessWarning_High(self, actor); break;
        case 0x15:
            if (!AIProcess_ProcessGetUp(self, actor))
                sub_140729dd0(self, 0);
            break;
        case 0x16: {
            if (!T)
                break;
            char* ta = ((TESObjectREFR*)T)->formType == 0x3e ? T : 0;
            if (!ta)
                break;
            if ((actor->actorState2.weaponState & 0xe0) >= 0x60) {
                ((VfVb)vt((char*)actor, SlotOf(Actor, DrawWeaponMagicHands)))((char*)actor, false);
                AIProcess_SetMiddleHigh32E(self, 0);
                break;
            }
            if (!AIProcess_GetReadyForFurniture(self))
                break;
            if (actor->GetEquippedShieldObject())
                Actor_HideShield(actor, 1);
            ((Vf548)vt((char*)actor, SlotOf(Actor, SetPosition)))((char*)actor, ((Struct_140704c70_self*)self)->middleHigh + 0xc8, true);
            if (Actor_Mount(actor, ta, 0))
                goto L1b2c;
            Actor_InitiateMountPackage(actor, ta);
            break;
        }
        case 0x17: sub_1407170b0(self, actor); break;
        case 0x18: {
            if (!bit(actor->boolFlags, 1))
                break;
            char* lk = (char*)&actor->extraList._lock;
            BSReadWriteLock_LockForRead(lk);
            bool r = BaseExtraList_HasExtra((char*)&actor->extraList, 0xa9);
            if (lk)
                BSReadWriteLock_UnlockForRead(lk);
            if (r || bit(actor->boolFlags, 3))
                break;
            goto L1b2c;
        }
        case 0x19: AIProcess_ProcessNotify(self, actor); break;
        case 0x1a: AIProcess_ProcessAccompany_High(self, actor); break;
        case 0x1b: AIProcess_ProcessUseItemAt_High(self, (char*)actor); break;
        case 0x1c: AIProcess_ProcessSandman(self, actor); break;
        case 0x1d: AIProcess_ProcessAmbushWait_High(self, actor); break;
        case 0x1e: AIProcess_ProcessSurface_High(self, actor); break;
        case 0x1f:
        case 0x2d: goto L1b2c;
        case 0x21: AIProcess_ProcessFleeNonCombat_High(self, actor); break;
        case 0x22: AIProcess_ProcessRemoveWorn(self, (char*)actor, 1); break;
        case 0x24: AIProcess_ProcessClearMountPosition_High(self, actor); break;
        case 0x26: AIProcess_ProcessAvoidArea_High(self, actor); break;
        case 0x28: AIProcess_ProcessTakeBackItem_High(self, actor); break;
        case 0x29: AIProcess_ProcessSandBox_MiddleHigh(self, actor); break;
        case 0x2a: AIProcess_ProcessUseIdleMarker_High(self, actor, T); break;
        case 0x2c: AIProcess_ProcessBumpReaction_High(self, actor); break;
        case 0x2e: AIProcess_ProcessGuard(self, actor); break;
        case 0x30: AIProcess_ProcessDialogueActivate_High(self, (char*)actor); break;
        case 0x31: AIProcess_ProcessUseWeapon_High(self, actor); break;
        case 0x32: AIProcess_ProcessMovementBlocked(self, actor); break;
        case 0x33: AIProcess_ProcessCannibal(self, actor); break;
        case 0x34: AIProcess_ProcessCustom(self, actor, doE84 != 0, false, DELTA); break;
        case 0x35: AIProcess_ProcessLand_High(self, actor); break;
        case 0x36: {
            Struct_140704c70_s18* packageSlot = (Struct_140704c70_s18*)(((Struct_140704c70_self*)self)->runningPackage ? &((AIProcess*)self)->currentPackage : 0);
            if (packageSlot && bit(packageSlot->packFlags, 0x17))
                sub_140675540((char*)actor, 0);
            if (!AIProcess_GetRunOncePackage(self))
                *(int*)&((Struct_140704c70_HI*)HI)->packageDuration = 0;
            if (!AIProcess_TestLowProcessFlagsBit5(self) && !TESPackage_GetIsCreated((char*)pkg) && !pkg->IsInterruptPackage()) {
                AIProcess_PackageDone(self, actor, (char*)pkg);
                AIProcess_SetPackageDoneOnce(self, 1);
            }
            int id = pkg->procedureType;
            if ((unsigned)id <= 0x2b && ((0x88000000032ull >> id) & 1))
                goto L1f74;
            if ((((unsigned)(id - 0x2e) & 0xfffffffcu) == 0 && id != 0x2f) || id == 0x21) {
                AIProcess_ProcessCustom(self, actor, doE84 != 0, true, DELTA);
                id = pkg->procedureType;
            }
            if (id == 0x2a) {
                char* d = TESPackage_GetUseWeaponPackageData((char*)pkg);
                if (d && (((Struct_140704c70_d_v*)d)->unk1D != 0 || ((Struct_140704c70_HI*)HI)->useCount < (int)((Struct_140704c70_d*)d)->useLimit)) {
                    float v = ((Struct_140704c70_unk08*)(((Struct_140704c70_self*)self)->middleHigh))->useWeaponTimer;
                    if (!(0.0f < v || v != v))
                        AIProcess_AddToProcedureIndexRunning(self, actor, -1);
                }
            }
            id = pkg->procedureType;
            if (id == 0x24) {
                char* d = TESPackage_GetPatrolPackageData((char*)pkg);
                bool flag = d && d[8] != 0;
                char* q = (char*)&pkg->packSched;
                if (q && (float)((Struct_140704c70_q*)q)->duration > 0.0f) {
                    if (!flag)
                        goto L1f83;
                    goto L1f74;
                }
                if (flag)
                    goto L1f74;
                AIProcess_SetCurrentActionComplete(self, 1);
                AIProcess_ClearCurrentDataforProcess(self, actor, 0, 0);
                AIProcess_ClearCurrentPackage(self, (char*)actor);
                AIProcess_CheckforNewPackage(self, actor, 1);
                goto L1f83;
            }
            if (id == 0x23) {
                SandBoxActorPackageData* s = (SandBoxActorPackageData*)AIProcess_GetInstanceDataThatIsRunning(self);
                if (s) {
                    SandBoxActorPackageData_HandleSubprocessFinished(s);
                    AIProcess_SetProcedureIndexRunning(self, 0);
                }
                goto L1f83;
            }
            if (id == 0x1a && pkg->packTarg && pkg->GetInitialTargetCount() == 0) {
                r8v = -3;
                goto L1f77;
            }
            if ((unsigned char)((char)pkg->packData.packType - 3) <= 1)
                goto L1f74;
            if (HI[0x45a]) {
                AIProcess_AddToProcedureIndexRunning(self, actor, -1);
                AIProcess_SetCurrentActionComplete(self, 0);
                goto L1f83;
            }
            if (TESPackage_GetOncePerDay((char*)pkg)) {
                unsigned char r = Calendar_GetDay(*(char**)Calendar_pInstance);
                Actor_SetRunOnceExtraPackage(actor, (char*)pkg, r);
            }
            id = pkg->procedureType;
            if (id == 2 || id == 0x18) {
                if (!AIProcess_GetCurrentActionComplete(self))
                    goto L1f74;
                if (!T) {
                    AIProcess_SetTargetForPackage(self, actor);
                    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&((AIProcess*)self)->target, &tgt);
                    T = tgt;
                    if (!T)
                        goto L1f83;
                }
                if (!TESObjectREFR_IsFurniture_ffa40(T) || (st & 0x3c000))
                    goto L1f83;
                goto L1f74;
            }
            if (pkg->packSched.psData.duration != 0)
                break;
            AIProcess_ClearTarget(self);
            {
                char* h = HI;
                if (!h || !((HighProcessData*)h)->activateAnim) {
                    if (AIProcess_GetRunOncePackage(self) && (char*)pkg == AIProcess_GetRunOncePackage(self)) {
                        AIProcess_ClearRunOncePackage(self, actor);
                        pkg = (TESPackage*)AIProcess_GetPackageThatIsRunning(self);
                    } else if (TESPackage_GetIsCreated((char*)pkg)) {
                        if (pkg->IsInterruptPackage()) {
                            AIProcess_ClearCurrentPackage(self, (char*)actor);
                            AIProcess_LoadPackageFromExtraData(self, actor);
                            pkg = (TESPackage*)AIProcess_GetPackageThatIsRunning(self);
                        }
                        Actor_IsPathingComplete(actor);
                    }
                }
            }
            if (pkg && (TESPackage_GetOncePerDay((char*)pkg) || (*(char*)&pkg->packData.packFlags & 6)))
                ((Struct_140704c70_HI*)HI)->unk2A4 = 0;
            {
                Struct_140704c70* entry = (Struct_140704c70*)((Struct_140704c70_self*)self)->acquireObject;
                if (entry)
                    operator_delete_sized(entry, 0x28);
            }
            ((Struct_140704c70_self*)self)->acquireObject = 0;
            ((Struct_140704c70_self*)self)->itemBeingUsed = 0;
            while (((Struct_140704c70_self*)self)->objectsNext || ((Struct_140704c70_self*)self)->objects) {
                char* q = ((Struct_140704c70_self*)self)->objects;  // rbp-0x28
                if (q)
                    operator_delete_sized(q, 0x28);
                HighProcessData_RemoveNodeByKey((char*)&((AIProcess*)self)->objects, &q, 0, 0);
            }
            ((Struct_140704c70_HI*)HI)->conversationTime = 0;
            ((Struct_140704c70_self*)self)->arrestTarget = 0;
            BSSimpleList_Clear_7f6b0((char*)&((AIProcess*)self)->genericLocations, 0, 0);
            break;
        }
        default:
            break;
        }
        goto L12ce;

    L1b2c:
        AIProcess_AddToProcedureIndexRunning(self, actor, 1);
        goto L12ce;
    L1876:
        r8v = 1;
    L187c:
        AIProcess_AddToProcedureIndexRunning(self, actor, r8v);
    L1887:
        Actor_StopMoving(actor, 1.0f, 0, 0);
        goto L12ce;
    L1f74:
        r8v = -1;
    L1f77:
        AIProcess_AddToProcedureIndexRunning(self, actor, r8v);
        goto L1f83;
    }

L12ce:
    if ((char*)pkg == AIProcess_GetPackageThatIsRunning(self)) {
        if (AIProcess_ShouldPickPackIdle(self, actor))
            AIProcess_PickPackageIdles(self, actor);
        char* h = HI;
        if (((HighProcessData*)h)->pickNewIdle) {
            if (!AIProcess_ActivateLastDoor(self, actor)) {
                float v;
                if (*(int*)Main_iSceneIsComplex && (v = ((Struct_140704c70_HI*)HI)->specialIdleTimer) > 0.0f)
                    ((Struct_140704c70_HI*)HI)->specialIdleTimer = v - DELTA;
                else
                    AIProcess_RandomlyPlaySpecialIdles(self, actor);
            }
        } else if (((HighProcessData*)h)->doorActivated) {
            AIProcess_ActivateLastDoor(self, actor);
        }
    }
    refRelease(R);
L2064:
    refRelease((char*)combatTgt);
    refRelease(tgt);
    refRelease((char*)lookRef);
    AIProcess_ComputeLastTimeProcessed((char*)actor->currentProcess);
    AIProcess_HandleExtraArrow3DUpdate(self, actor, 1);
    return;

L1f83:
    refRelease(R);
    refRelease((char*)combatTgt);
    refRelease(tgt);
    refRelease((char*)lookRef);
}
}
