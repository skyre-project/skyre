// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 14: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/BGSDefaultObjectManager.h"
#include "types/BSPathingRequest.h"
#include "types/NiInterpController.h"
#include "types/IMovementMessageInterface.h"
#include "types/IMovementSetTweener.h"
#include "polymorphic_object.h"
#include "types/_enums.h"
#include "ref_handle.h"
#include "types/GarbageCollector.h"
#include "types/Actor.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSFadeNode.h"
#include "types/NiObject.h"
#include "types/TESObjectWEAP.h"
#include "types/NiNode.h"
#include "types/AIProcess.h"
#include "types/ActorKnowledge.h"
#include "types/DetectionState.h"
#include "types/TESObjectREFR.h"
#include "types/Character.h"
#include "types/TESPackage.h"
#include "types/TESRace.h"
#include "types/NiRefObject.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/SandBoxActorPackageData.h"
#include "types/PackageLocation.h"
#include "types/ActorMover.h"
#include "types/NiAVObject.h"
#include <stdint.h>
#include "types/TESBoundObject.h"
#include "types/MemoryManager.h"
#include "types/MovementMessageMovementTypeChange.h"
#include "types/MovementControllerNPC.h"
#include "types/Struct_14071cc20.h"
#include "types/ActorState.h"
#include "types/TESActorBase.h"
#include "types/TESForm.h"
#include "types/ProcessLists.h"
#include "counted_handle_ref_guard.h"
#include "types/TESIdleForm.h"
#include "types/BGSKeyword.h"
#include <string.h>
#include <math.h>
#include "types/BSTEventSource.h"
#include "types/ExtraDataList.h"
#include "types/BaseExtraList.h"
#include "types/TESObjectARMO.h"
#include "types/ExtraResourcesPreload.h"
#include "types/TESContainer.h"
#include "types/InventoryChanges.h"
#include "types/QueuedFile.h"
#include <stddef.h>
#include "skd_ints.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/CachedValues.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/ActorValueOwner.h"
#include "types/BGSSaveLoadGame.h"
#include "types/PlayerCharacter.h"
#include "types/MagicItem.h"
#include "types/MagicCaster.h"
#include "types/_nested.h"
#include "types/CombatController.h"
#include "types/InventoryEntryData.h"
#include "types/Struct_14021b950.h"
#include "types/Struct_1401944d0.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/BSLightingShaderProperty.h"
#include "global_names.h"  // global names
#include "win_macro_names.h"
#include "array_element.h"
#include "types/BSAnimationGraphManager.h"

namespace {
// Struct_RefHold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefHold_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_PkgGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PkgGuard_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_VATS_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
}

namespace {
// Struct_1406aff70_IsHeadTurnedAside_interpolator: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406aff70_IsHeadTurnedAside_interpolator {
    unsigned char _pad_0[0x48];
    float unk48;  // 48
};
static_assert(sizeof(Struct_1406aff70_IsHeadTurnedAside_interpolator) == 0x4C, "Struct_1406aff70_IsHeadTurnedAside_interpolator layout");
}

namespace {
// Struct_1406b13d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b13d0_entry {
    void* graph;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b13d0_entry) == 0x8, "Struct_1406b13d0_entry layout");
}
extern "C" unsigned char DAT_1420b6b98;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" char BShkbAnimationGraph_GetGraphVariableBool(char* self, unsigned long long* a2, bool* outValue, __int64 a4);  // 140bd3350
namespace {
struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct RefGuard_1406b13d0 {
    RefObj* p;
    __forceinline RefGuard_1406b13d0() : p(nullptr) {}
    __forceinline ~RefGuard_1406b13d0() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct LockGuard {
    volatile unsigned long* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~LockGuard() {
        volatile unsigned long* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l[1]);
                }
            }
        }
    }
};
}
namespace {
// Struct_1406b2330_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b2330_slot {
    unsigned char _pad_0[0xF4];
    int flagsWord;  // F4  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b2330_slot) == 0xF8, "Struct_1406b2330_slot layout");
}
struct Obj;
extern "C" char* WeaponUtils_GetWeaponBoneName(int idx);  // 1402887e0
struct GarbageCollector;
extern "C" long long WeaponUtils_GetWeaponHandBoneName(int kind, char flag);  // 140288950
extern "C" bool BSFixedString_NotEqual(const char** self, const char* other);  // 140eb12c0
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" void ScenegraphUtils_ReparentChildrenByName(Obj* obj, void* a, void* b, int c);  // 140665980
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" char* DAT_1421a05d0;
extern "C" float DAT_1417e2820;
extern "C" float DAT_14185c194;
extern "C" float DAT_14191c7c4;
extern "C" float Calendar_GetHour(char* a);  // 140645fe0
extern "C" signed char Calendar_GetDay(char* a);  // 140645fc0
extern "C" int Calendar_GetMonth(char* a);  // 140645fa0
extern "C" unsigned int Calendar_GetYear(char* a);  // 140645ef0
extern "C" float Calendar_GetTimeScale(char* a);  // 140646160
extern "C" unsigned int AIProcess_GetProcessedDay(char* a);  // 1406e8420
extern "C" unsigned int AIProcess_GetProcessedMonth(char* a);  // 1406e8430
extern "C" unsigned int AIProcess_GetProcessedYear(char* a);  // 1406e8440
namespace {
// Struct_1406b3d80_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b3d80_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int handleRefCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b3d80_unk08) == 0xC, "Struct_1406b3d80_unk08 layout");
}
namespace {
// Struct_1406b3d80_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b3d80_entry {
    unsigned char _pad_0[0x8];
    char* handledRef;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b3d80_entry) == 0x10, "Struct_1406b3d80_entry layout");
}
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" char AIProcess_IsRunningRunOnce(AIProcess* s);  // 1407231e0
extern "C" char* AIProcess_GetTarget(char* a, char* b);  // 1406e9700
extern "C" char DAT_1421a4280[];
namespace {
struct RefHold {
    char* p;
    ~RefHold() {
        if (p) {
            char* o = (char*)&((Struct_RefHold_p*)p)->unk20[0];
            if ((_InterlockedDecrement((volatile long*)&((Struct_RefHold_p*)p)->unk28[0]) & 0x3FF) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" char Actor_IsTargetable(char* s);  // 1403ccaa0
extern "C" unsigned long long TESPackage_GetPackageSecondLocation(char* a);  // 140497530
extern "C" int PackageLocation_GetLocType(char* a);  // 1404a3480
extern "C" unsigned char Actor_IsInDialoguewithPlayer(Actor* self);  // 140672e00
extern "C" ActorMover* Actor_GetCurrentActorMover(Actor* self);  // 1406a5540
extern "C" unsigned char AIProcess_QTalkingtoPC(char* a);  // 1406f5180
extern "C" unsigned* AIProcess_GetCurrentHeadTrackTarget(AIProcess* self, unsigned* out, int type);  // 1406ff0a0
extern "C" int AIProcess_GetCurrentHeadTrackType(AIProcess* self);  // 1406ff0e0
extern "C" bool ActorMover_IsPathing(ActorMover* self);  // 140791c00
extern "C" bool sub_1407be890(SandBoxActorPackageData* self, Actor* obj);
extern "C" char* sub_1407bf310(char* a, char* b);
extern "C" float DAT_141b5bf00;
extern "C" char* DAT_1431df270;
extern "C" char* DAT_1431df300;
extern "C" char* DAT_143230778;
extern "C" char DAT_14331ec38[];
extern "C" char DAT_14331ec48[];
extern "C" void Actor_ComputeCurrentMovementType(char* a, void* b);  // 1406ae5c0
extern "C" bool AIProcess_GetCachedMovementType(AIProcess* self, Struct_14071cc20* outParam);  // 140701250
namespace {
// Struct_1406b5240_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b5240_oldObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406b5240_oldObj) == 0x10, "Struct_1406b5240_oldObj layout");
}
extern "C" void sub_140702560(char* a);
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_143350a40[];
extern "C" char DAT_14191c7f0[];
namespace {
struct Blk {
    unsigned long long d[8];
    ~Blk() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
extern "C" float DAT_143275608;
extern "C" float DAT_1420a8b88;
extern "C" bool ActorState_DoGetMoveModeBits(char* subObj /* src: GUESS (low) */, unsigned flags /* src: GUESS (medium) */);  // 1406e1530
extern "C" void ActorState_DoSetMoveModeBits(ActorState* subObj, unsigned flags);  // 1406e14b0
extern "C" unsigned char ActorState_DoClearMoveModeBits(char* subObj /* src: GUESS (low) */, unsigned flags /* src: GUESS (medium) */);  // 1406e14d0
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" unsigned int* Actor_GetMountHandle(char* actor /* src: GUESS (low) */, unsigned int* out /* src: GUESS (low) */);  // 1406d3120
extern "C" float Actor_GetEquippedWeight(Actor* actor /* src: GUESS (low) */);  // 1406bdda0
extern "C" float sub_1404214c0(float lhs /* src: GUESS (low) */, float rhs /* src: GUESS (low) */);
extern "C" void HUDMenu_FlashMeter(int avIndex /* src: GUESS (low) */);  // 14098dbe0
extern "C" void AIProcess_SetRegenDelay(AIProcess* self, int av /* src: GUESS (low) */, float f /* src: GUESS (low) */);  // 1407001c0
extern "C" void ExtraDataList_GetFactionChangesExtra(char* a);  // 140171100
extern "C" void FactionUtil_IntegrateFactionArrays(unsigned* param_1, long long* param_2, long long* param_3);  // 1401dc190
extern "C" void FactionUtil_CopyFactionArray(unsigned* self, char* src);  // 1401dc3e0
namespace {
// Struct_1406b5f30_pl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b5f30_pl {
    unsigned char _pad_0[0x4F8];
    void* horseKeyword;  // 4F8  src: GUESS (medium)
    unsigned char _pad_500[0x75B];
    char isInitialized;  // C5B  src: GUESS (low)
    unsigned char _pad_C5C[0x4];
};
static_assert(sizeof(Struct_1406b5f30_pl) == 0xC60, "Struct_1406b5f30_pl layout");
}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void*, void*);  // 14018ff80
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" bool Actor_IsBeingRidden(Actor*);  // 1406be200
extern "C" ProcessLists* DAT_14219e570;
extern "C" const float DAT_1420a0fa0;
// Opaque_1406b6720_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b6720_arg3;
// Opaque_1406b6720_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b6720_arg4;
extern "C" TESIdleForm* TESIdleManager_GetIdleToPlay_b91d0(void* a, TESObjectREFR* b, Actor*, BGSKeyword* d);  // 1403b91d0
extern "C" long long sub_1406b6790(Actor* a, TESIdleForm* b, Opaque_1406b6720_arg3* c, Opaque_1406b6720_arg4* d);
extern "C" void* DAT_1421a05f0;
// Opaque_1406b6790_scrapData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b6790_scrapData;
// Opaque_1406b6790_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b6790_src;
// Scratch-array driven dispatch: query, build record, invoke vtable hook, then release scrap array.
struct ScrapArray;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" unsigned char sub_1403b98d0(Actor* self, TESIdleForm* source, void* a3, unsigned a4);
extern "C" char MovementControllerNPC_InitMovementParams(Actor* a, void* b, void* c, char* rec);  // 140799110
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" char* ZeroInit_0x78(char* a);  // 141218830
extern "C" void EmptyDtor(void* self);  // 141218890
extern "C" unsigned int sub_141218b50(char* a, char* b, char* c, char* d);
extern "C" void AnimationSystemUtils_UtilsClipData_dtor(void* p);  // 140547760
extern "C" char DAT_143350a38[];
// Opaque_1406b6920_pos: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b6920_pos;
extern "C" void IAnimationGraphManagerHolder_SetGraphVariableNiPoint3(void*, void*, void*);  // 1405535c0
extern "C" void sub_1405535d0(void*, void*, void*);
extern "C" void MovementUtils_ComputeRotationFromEulerAngles(float, float, float, void*);  // 14120e350
extern "C" void NiQuaternion_FromRotation(void*, void*);  // 140ef9250
namespace {
static __forceinline float NormAngle(float a) {
    const float twoPi = 6.2831855f;
    if (a > twoPi)
        a = fmodf(a, twoPi);
    else if (a < 0.0f)
        a = fmodf(a, twoPi) + twoPi;
    return a;
}
struct Quat {
    float w, x, y, z;
};
struct Mat3 {
    float m[3][3];
};
}
namespace {
// Struct_1406b6a90_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b6a90_ref {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b6a90_ref) == 0xC, "Struct_1406b6a90_ref layout");
}
struct Pathing;
namespace {
// Struct_1406b6a90_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b6a90_entry {
    unsigned int formId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entryData;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b6a90_entry) == 0x18, "Struct_1406b6a90_entry layout");
}
struct Self;
struct T;
struct Rec;
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" bool ActorMover_GetCurrentRequest(ActorMover* self, void** out);  // 140792040
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, T* out, Actor* key);  // 1404d71a0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" unsigned char ActorMover_SetGoal_8fca0(ActorMover* self, void* a);  // 14078fca0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void sub_14178dd40(void);
extern "C" int DAT_1431ee5a8;
extern "C" char DAT_1431edf88[];
extern "C" unsigned long long DAT_1431edf8c;
extern "C" int DAT_1431edf94;
extern "C" char* DAT_1431edf98;
extern "C" char* DAT_1431ee5a0;
extern "C" char DAT_1420b32b8[];
extern "C" Pathing* DAT_1431df208;
namespace {
// Struct_1406b6cb0_pkgData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b6cb0_pkgData {
    unsigned char _pad_0[0x128];
    int furnIndex;                         // 128  src: GUESS (low)
    unsigned char targetHandle[0x4];          // 12C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char targetPosition[0x10];         // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* eventSource;                       // 140  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b6cb0_pkgData) == 0x148, "Struct_1406b6cb0_pkgData layout");
}
// Opaque_1406b6cb0_actionTarget: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b6cb0_actionTarget;
struct ActionInput;
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" void ActionInput_ctor(ActionInput* self, unsigned int a2, void* refA, void* a4, void* refB);  // 1401f3a20
struct Obj_1406b6cb0;
extern "C" Obj_1406b6cb0* ActionOutput_ctor(Obj_1406b6cb0* self);  // 14023fea0
extern "C" int PathingRequestFlyAction_GetClassType();  // 1404f5b00
extern "C" long long Actor_SetFlyState(long long self, unsigned newState, long long param_3, long long param_4);  // 1406ae9c0
extern "C" void Actor_SetupGraphTweener(TESObjectREFR* self, void* pos, float* rot);  // 1406b6920
extern "C" float NiPoint3_Normalize_c2d40(float* v);  // 1406c2d40
extern "C" unsigned long long ActorMediator_DoAction(unsigned long long self, long long* ref, unsigned long long param_3, unsigned long long param_4);  // 1406dfbc0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" float BSPathingGoal_GetZAngle(float* a, float* b);  // 1411cb160
extern "C" float MovementUtils_ComputeHeadingFromVector(char* a);  // 14120e4a0
extern "C" void* vtbl_1418058c0;
extern "C" void* vtbl_1418058f8;
extern "C" float DAT_141b5bde4;
extern "C" unsigned long long DAT_143230a38;
struct ActionInput {
    void* vftable;
    char pad[0x20];
};
struct Obj_1406b6cb0 {
    char* data;
};
namespace {

struct BSFixedStringWrap {
    char* data;
    __forceinline ~BSFixedStringWrap() {
        ((void (*)(char** str))BSFixedString_Release)(&data);
    }
};

struct ActionInputBase {
    ActionInput base;
    __forceinline ActionInputBase(unsigned int a2, void* a3, void* a4) {
        ActionInput_ctor(&base, a2, a3, a4, nullptr);
    }
    __forceinline ~ActionInputBase() {
        ActionInput_dtor_f3900(&base);
    }
};

struct BGSActionDataWrap : ActionInputBase {
    BSFixedStringWrap str1;
    BSFixedStringWrap str2;
    char pad38[0x20];
    unsigned int field58;
    unsigned int pad5C;

    __forceinline BGSActionDataWrap(unsigned int a2, void* a3, void* a4)
        : ActionInputBase(a2, a3, a4) {
        ActionOutput_ctor((Obj_1406b6cb0*)&str1);
        field58 = 0;
    }
    __forceinline ~BGSActionDataWrap() {
        base.vftable = &vtbl_1418058c0;
    }
};

struct TESActionDataWrap : BGSActionDataWrap {
    __forceinline TESActionDataWrap(unsigned int a2, void* a3, void* a4)
        : BGSActionDataWrap(a2, a3, a4) {
        base.vftable = &vtbl_1418058f8;
    }
};

struct PkgGuard {
    char* p;
    __forceinline PkgGuard() : p(nullptr) {}
    __forceinline ~PkgGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_PkgGuard_p*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct RefGuard_1406b6cb0 {
    char* p;
    __forceinline RefGuard_1406b6cb0() : p(nullptr) {}
    __forceinline ~RefGuard_1406b6cb0() {
        if (p) {
            char* rc = (char*)&((Struct_PkgGuard_p*)p)->unk20[0];
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)rc)->_refCount) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
// Opaque_1406b7130_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b7130_key;
extern "C" BSTEventSource* ActorKill_GetEventSource(void* a1, void* a2);  // 1406c0bd0
extern "C" long long BSTEventSource_Event_SendEvent_bf030(void* src, void* evt);  // 1406bf030
// sub_1406b7230: forwards sub_1406c0f90() result and a local byte's address to sub_1406bf930.
struct Opaque_1406b7230_source;
extern "C" void* GrandTheftHorse_GetEventSource(void);  // 1406c0f90
extern "C" __int64 BSTEventSource_Event_SendEvent_bf930(void*, char*);  // 1406bf930
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
namespace {
// Struct_1406b72c0_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b72c0_baseForm {
    unsigned char _pad_0[0x1E8];
    char* extData;  // 1E8  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b72c0_baseForm) == 0x1F0, "Struct_1406b72c0_baseForm layout");
}
namespace {
// Struct_1406b72c0_itemBase2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b72c0_itemBase2 {
    unsigned char _pad_0[0x208];
    unsigned char unk208[0x8];  // 208  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406b72c0_itemBase2) == 0x210, "Struct_1406b72c0_itemBase2 layout");
}
namespace {
// Struct_1406b72c0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b72c0_elem {
    unsigned char _pad_0[0x8];
    void* itemBase;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b72c0_elem) == 0x10, "Struct_1406b72c0_elem layout");
}
namespace {
// Struct_1406b72c0_extData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b72c0_extData {
    unsigned char _pad_0[0x58];
    void* skinArmor;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b72c0_extData) == 0x60, "Struct_1406b72c0_extData layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" void* ExtraDataList_Add(char* self, void* arg);  // 14017e0e0
extern "C" ExtraResourcesPreload* ExtraResourcesPreload_ctor(void* self);  // 140184d70
extern "C" unsigned char TESContainer_HasItem(InventoryChanges* self, long long key);  // 1401e0a10
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" unsigned long long InventoryChanges_GetOwnerContainer(char* a);  // 1402310d0
extern "C" long long* IntrusivePtr_Assign(long long* self, long long* p);  // 1402b60c0
extern "C" int TESActorBase_GetSex(void* self);  // 1403afeb0
extern "C" void sub_1406b7260(char* self);
extern "C" long long QueueArmorAddonModels(char* a1, char* a2);  // 1406b78f0
extern "C" QueuedFile* QueuedFile_ctor(char* self, unsigned char prio, void* arg);  // 140fc7900
extern "C" void QueuedFile_QueueMe(char* self);  // 140fc7a60
extern "C" char vtbl_1417f41d0[];
namespace {

struct Obj18 {
    char pad[0x10];
    long long* h;
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj18() { ExtraResourcesPreload_ctor(this); }
};

struct Obj38 {
    char pad[0x38];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj38() { QueuedFile_ctor((char*)this, 3, nullptr); }
};

struct AutoQueued {
    void* vtbl;
    char* p0;
    long long* p1;
    int f18;
    int pad1C;

    __forceinline AutoQueued(long long* h)
        : vtbl(vtbl_1417f41d0), p0(nullptr), p1(h), f18(3) {}

    __forceinline ~AutoQueued() {
        vtbl = vtbl_1417f41d0;
        if (p0) {
            QueuedFile_QueueMe(p0);
            char* c = p0;
            if (c) {
                if (_InterlockedExchangeAdd((volatile long*)(c + 8), -1) == 1) {
                    ((PolymorphicObject*)c)->DeletingDtor(1);
                }
            }
        }
    }
};

struct QueueCtx {
    AutoQueued* q;
    int flag;
    int pad;
};

struct Arr {
    void* unk0;
    char** data;
    unsigned int size;
};

}
struct ScrapArray_1406ba3b0;
extern "C" unsigned DAT_14369a278;
extern "C" void BSScrapArray_dtor_ba500(void* p);  // 1406ba500
extern "C" void BSScrapArray_dtor_ba450(void* p);  // 1406ba450
extern "C" long long BSScrapArray_dtor_ba3b0(TESForm* p);  // 1406ba3b0
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
extern "C" unsigned char BaseExtraList_HasExtra(void*, int);  // 1401573e0
namespace {
struct Lk {
    char* p;  // src: GUESS (high)
    __forceinline Lk(char* q /* src: GUESS (high) */) : p(q) { BSReadWriteLock_LockForRead(q); }
    __forceinline ~Lk() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct LockGuard_1406be200 {
    void* lk;
    explicit LockGuard_1406be200(void* p) : lk(p) { BSReadWriteLock_LockForRead(p); }
    ~LockGuard_1406be200() {
        if (lk) BSReadWriteLock_UnlockForRead(lk);
    }
};
}
namespace {
// Struct_1406c44f0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406c44f0_owner {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_1406c44f0_owner) == 0x58, "Struct_1406c44f0_owner layout");
}
namespace {
// Struct_1406c47f0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c47f0_e {
    unsigned char _pad_0[0x60];
    unsigned int flags;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1406c47f0_e) == 0x68, "Struct_1406c47f0_e layout");
}
extern "C" char* DAT_14219dec8;
struct PlayerCharacter;
namespace {
// Struct_1406c5860_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c5860_entry {
    unsigned char _pad_0[0x60];
    unsigned int flags;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1406c5860_entry) == 0x68, "Struct_1406c5860_entry layout");
}
extern "C" void sub_140738c10(void* a, int b);
extern "C" void sub_140738c70(void* a, int b);
extern "C" void ActorValueStorage_RemoveValue(void* a, int b);  // 1406e3120
extern "C" void PlayerCharacter_HandleAttributeDamaged(void* a, int slot, float ratio);  // 14075c140
namespace {
// shared band-check body for slots 0x18..0x1a (bits 21..23 of the owner flags)
inline void band_check(Actor* owner /* src: GUESS (medium) */, char* valueObj /* src: GUESS (medium) */,
                       int slot /* src: GUESS (medium) */, unsigned int setMask, unsigned int clrMask,
                       unsigned int subOff) {
    float valueHi = ((float (*)(void*, int))(*(const ActorValueOwner_vtbl**)valueObj)->GetPermanentActorValue)(valueObj, slot);  // src: GUESS (low) value via vt[2]; class: GUESS (confidence: medium) (read, not recorded)
    float valueSpan = ((float (*)(void*, int))(*(const ActorValueOwner_vtbl**)valueObj)->GetActorValue)(valueObj, slot);  // src: GUESS (low) value via vt[1]; class: GUESS (confidence: medium) (read, not recorded)
    valueSpan = valueSpan - valueHi;
    if (owner->currentProcess == nullptr) return;
    valueHi = valueSpan + valueHi;
    float extent = ((float (*)(void*, int))(*(const ActorValueOwner_vtbl**)valueObj)->GetBaseActorValue)(valueObj, slot);  // src: GUESS (low) extent via vt[3]; class: GUESS (confidence: medium) (read, not recorded)
    float bandBaseA = 0.0f;  // src: GUESS (low) band base from owner sub-record
    float bandTotal = 0.0f;  // src: GUESS (low) combined band width
    float* pband = (float*)((char*)owner + subOff);
    if (pband != 0) {
        bandBaseA = pband[0];
        bandTotal = pband[1];
    }
    bandTotal = bandBaseA + extent + bandTotal;
    bool outsideHigh = !((0.0f <= valueSpan) || (bandTotal <= valueHi));  // src: GUESS (low) band test
    bool outsideLow = !((valueSpan <= 0.0f) || (valueHi < bandTotal));  // src: GUESS (low) band test
    if (outsideHigh) {
        // owner sub-record flags live at +0x2c of the process's +0x50 record
        char* procData = *(char**)((char*)owner->currentProcess + 0x50);  // src: GUESS (low)
        if (procData != 0) {
            unsigned int* flagsPtr = (unsigned int*)(procData + 0x2c);  // src: GUESS (low)
            *flagsPtr = *flagsPtr | setMask;
        }
        if ((char*)owner == (char*)(*(long long**)&TESObjectREFR_pPlayerRefr) && 0.0f < bandTotal) PlayerCharacter_HandleAttributeDamaged(g_pPlayer, slot, valueHi / bandTotal);
    } else if (outsideLow) {
        char* procData = *(char**)((char*)owner->currentProcess + 0x50);  // src: GUESS (low)
        if (procData != 0) {
            unsigned int* flagsPtr = (unsigned int*)(procData + 0x2c);  // src: GUESS (low)
            *flagsPtr = *flagsPtr & clrMask;
        }
    }
}
}
extern "C" const clib::Modifiers* ActorValueStorage_GetModifiers(const clib::ActorValueStorage* storage, char actorValue);  // 1406e3500
// null if the value has no modifiers
namespace {
enum ActorValue : unsigned int { kHealth = 0x18,
                                 kMagicka = 0x19,
                                 kStamina = 0x1A,
                                 kVoicePoints = 0x25 };
const int kPermanent = 0;  // index of the modifier

__forceinline const clib::Modifiers* FindModifiers(const Actor* actor, unsigned int actorValue) {
    switch (actorValue) {
    case kHealth:
        return &actor->healthModifiers;
    case kMagicka:
        return &actor->magickaModifiers;
    case kStamina:
        return &actor->staminaModifiers;
    case kVoicePoints:
        return &actor->voicePointsModifiers;
    default:
        return ActorValueStorage_GetModifiers(&actor->avStorage, actorValue);
    }
}
}
extern "C" float DAT_1420a96f8;
extern "C" float DAT_1420a96b0;
extern "C" float DAT_1420a96e0;
extern "C" float DAT_1420a96c8;
extern "C" __int64 Actor_CheckActorValueDamaged_c6590(Actor*, unsigned int, float, float);  // 1406c6590
namespace {
// Struct_1406c67c0_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c67c0_DAT_143230778 {
    unsigned char _pad_0[0xB8];
    char* unkB8;  // B8
};
static_assert(sizeof(Struct_1406c67c0_DAT_143230778) == 0xC0, "Struct_1406c67c0_DAT_143230778 layout");
}
// Opaque_1406c67c0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c67c0_unused;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" void Actor_ForceUpdateCachedMovementType(Actor* p);  // 1406ae230
// sub_1406c6fc0: forwards sub_1406c7680() result and &local byte to sub_1406c7440.
struct Opaque_1406c6fc0_eventSource;
extern "C" void* DragonSoulsGained_GetEventSource();  // 1406c7680
extern "C" long long BSTEventSource_SendEvent_c7440(void* source /* src: GUESS (medium) */, char* outFlag /* src: GUESS (low) */);  // 1406c7440
namespace {
// Struct_1406c6fe0_slotTable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c6fe0_slotTable {
    unsigned char _pad_0[0xC];
    float newValue;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1406c6fe0_slotTable) == 0x10, "Struct_1406c6fe0_slotTable layout");
}
// Opaque_1406c6fe0_eventArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c6fe0_eventArg;
namespace {
// Struct_1406c7080_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c7080_data {
    unsigned char _pad_0[0x208];
    unsigned char actorValueMap[0x8];  // 208  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406c7080_data) == 0x210, "Struct_1406c7080_data layout");
}
namespace {
// Struct_1406c7080_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c7080_ctx {
    unsigned char _pad_0[0xC];
    float amount;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1406c7080_ctx) == 0x10, "Struct_1406c7080_ctx layout");
}
// Opaque_1406c7080_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c7080_extra;
extern "C" void ActorValueStorage_GetBaseValueAt(void* p, unsigned int n, float* out);  // 1406e2de0
extern "C" void ActorValueMap_SetValue(void* p, unsigned int n, float v);  // 1406e2e80
namespace {
// Struct_1406c7160_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c7160_data {
    unsigned char _pad_0[0x208];
    unsigned char actorValueMap[0x8];  // 208  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406c7160_data) == 0x210, "Struct_1406c7160_data layout");
}
namespace {
// Struct_1406c7160_data_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c7160_data_2 {
    unsigned char _pad_0[0xC];
    float amount;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1406c7160_data_2) == 0x10, "Struct_1406c7160_data_2 layout");
}
// Opaque_1406c7160_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c7160_extra;
extern "C" void ExtraDataList_SetCombatStyle(long long self, long long child);  // 140171580
extern "C" void CombatController_UpdateCurrentCombatStyle(CombatController* self);  // 140561a40
extern "C" int Actor_GetAttackState(long long);  // 14068cbc0
extern "C" unsigned char AIProcess_GetIgnoringCombat(void*);  // 1406e9330
// Opaque_1406ca170_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406ca170_param2;
extern "C" TESForm* TESEnchantableForm_GetFormEnchanting(void* form, void* fallback);  // 1401e1fd0
extern "C" void** BipedAnim_GetShieldObject(void* h);  // 14021b950
extern "C" int BGSEquipType_GetEquipTypeID(char* p);  // 1401d74a0
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
extern "C" void Actor_GetSex(char* a);  // 140675bc0
extern "C" __int64 sub_1403e8b50(TESRace* a, int b, int c);
// Opaque_1406cb840_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406cb840_arg;
extern "C" void AIProcess_SetLastHitData(AIProcess* self, Opaque_1406cb840_arg* arg) throw(...);  // 140727990
namespace {
struct TagScope_1406cb840 {
    unsigned old;
    __forceinline TagScope_1406cb840(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1406cb840() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" void AIProcess_ClearLastHitData(AIProcess*) throw(...);  // 140727a40
namespace {
struct TagScope_1406cb8b0 {
    unsigned saved;
    TagScope_1406cb8b0() {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x74;
    }
    ~TagScope_1406cb8b0() { core1_tlsAllocTag = saved; }
};
}
extern "C" unsigned int Actor_GetCurrentVoiceState(char* a);  // 1406d9250
namespace {
// Struct_140672750_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140672750_child {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140672750_child) == 0x18, "Struct_140672750_child layout");
}
extern "C" void* BSLightingShaderProperty_FindPerPixelLighting(NiNode* node);  // 1415199b0
extern "C" void AIProcess_SetLightingShaderProperty(void* target, void* r);  // 140726200
extern "C" char str_14191c520[];
namespace {
// Struct_1406ab8e0_defaultObjMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406ab8e0_defaultObjMgr {
    unsigned char _pad_0[0x4F8];
    void* horseKeyword;  // 4F8  src: GUESS (medium)
    unsigned char _pad_500[0x75B];
    char isInitialized;  // C5B  src: GUESS (low)
    unsigned char _pad_C5C[0x4];
};
static_assert(sizeof(Struct_1406ab8e0_defaultObjMgr) == 0xC60, "Struct_1406ab8e0_defaultObjMgr layout");
}

// sub_1406aff70  name: Actor::CanSpeak  // src: FO4_PDB (?CanSpeak@Actor@@IEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 5.7 above the next one)
// Actor flag helper: updates the word at +0x204 (bit 0x2000) from the bool bits and actor state.
unsigned int Actor::UpdateFlag0x2000() {
    SKD_FN(1406aff70);
    Actor* words = this;  // src: GUESS (low)
    unsigned char canSet = 1;  // src: GUESS (low)
    unsigned char setBit = 0;  // src: GUESS (low)
    unsigned char interim = 0;  // src: GUESS (low)
    unsigned int flagsOld;  // src: GUESS (medium)
    unsigned int cleared;  // src: GUESS (medium)
    unsigned int newFlags;  // src: GUESS (medium)
    unsigned char sgn = this->boolBits >> 31;
    if (sgn || this->IsDead(0))
        canSet = 0;
    flagsOld = words->boolFlags;
    if ((words->actorState1.lifeState & 0xE000000u) == 0)
        interim = canSet;
    if ((words->actorState1.lifeState & 0x1E00000u) != 0x600000u)
        setBit = interim;
    cleared = flagsOld & 0xFFFFDFFFu;
    newFlags = flagsOld | 0x2000u;
    if (!setBit)
        newFlags = cleared;
    words->boolFlags = newFlags;
    return cleared;  // src: GUESS (low)
}

// sub_1406b13d0  name: Actor::CanPlayAnimationGraphAction  // src: GUESS (confidence: low) (checks three FixedStrings graph variables via GetGraphVariableBool under a lock, returns true only i)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406b13d0: checks object state and validates active camera state entries under lock
bool Actor::CanPlayAnimationGraphAction() {
    SKD_FN(1406b13d0);
    bool valid = bAnimInterpEnable_Animation != 0 && (this->actorState1.lifeState & 0x3C000) == 0;  // src: GUESS (low)
    RefObj* refObj = nullptr;  // src: GUESS (medium)
    RefGuard_1406b13d0 guard;
    if (valid) {
        IAnimationGraphManagerHolder* holder = &static_cast<IAnimationGraphManagerHolder&>(*this);  // src: GUESS (low)
        if (holder->GetAnimationGraphManagerImpl(&refObj)) {
            bool variableFound = false;  // src: GUESS (medium)
            BSAnimationGraphManager* obj = (BSAnimationGraphManager*)refObj;  // src: GUESS (medium)
            unsigned* tlsSlot = &core1_tlsAllocTag;
            unsigned oldTag = *tlsSlot;
            // mark this thread's TLS slot while the object lock is held
            *tlsSlot = 0x3A;
            {
                LockGuard lk((volatile unsigned long*)&obj->updateLock);
                unsigned int idx = obj->activeGraph;  // src: GUESS (low)
                if (idx < obj->graphs.size) {
                    char* base = (*(int*)&obj->graphs.capacity) < 0 ? (char*)&obj->graphs.data : (char*)obj->graphs.data;
                    Struct_1406b13d0_entry* entry = ARRAY_ELEMENT(Struct_1406b13d0_entry, base, idx);
                    FixedStrings* syncVarName = FixedStrings_GetSingleton();
                    BShkbAnimationGraph_GetGraphVariableBool((char*)entry->graph, (unsigned long long*)(&syncVarName->bIsSynced), &variableFound, 0);
                    // fall through to the next graph variable until one is found
                    if (!variableFound) {
                        FixedStrings* speedVarName = FixedStrings_GetSingleton();
                        BShkbAnimationGraph_GetGraphVariableBool((char*)entry->graph, (unsigned long long*)(&speedVarName->bSpeedSynced), &variableFound, 0);
                        if (!variableFound) {
                            FixedStrings* interpVarName = FixedStrings_GetSingleton();
                            BShkbAnimationGraph_GetGraphVariableBool((char*)entry->graph, (unsigned long long*)(&interpVarName->bDisableInterp), &variableFound, 0);
                        }
                    }
                }
            }
            *tlsSlot = oldTag;
            valid = !variableFound;
        }
    }
    if (refObj && _InterlockedExchangeAdd(&refObj->refCount, -1) == 1) {
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
    return valid;  // src: GUESS (low)
}

// sub_1406b2330  name: Actor::ReparentWeaponHelper  // src: LE_MAP (?ReparentWeaponHelper@Actor@@IAEXPBVTESObjectWEAP@@_NPAVNiAVObject@@1@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 4.3)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406b2330: type-dispatch helper that walks a sub-object table and updates a flag word.
void Actor::ReparentWeaponHelper(TESObjectWEAP* state /* src: GUESS (low) */, char clearFlag /* src: GUESS (medium) */, void* obj__p, char useAltPath /* src: GUESS (medium) */) {
    SKD_FN(1406b2330);
    Obj* obj /* src: GUESS (medium) */ = (Obj*)obj__p;
    (void)((void*)this);
    if (state && obj) {
        unsigned char kind = state->weaponData.animationType;  // src: GUESS (medium)
        if ((((unsigned char)(kind - 7)) & 0xFD) == 0 && !clearFlag && !useAltPath) {
            FixedStrings* fixedStrs = FixedStrings_GetSingleton();  // src: GUESS (medium)
            int offset = 0x270;  // src: GUESS (medium)
            if (kind != 9)
                offset = 0xB0;
            NiObject* subObj = BSUtilities_GetObjectByName(obj, ((char*)fixedStrs) + offset, true);  // src: GUESS (medium)
            if (subObj) {
                NiNode* anim = subObj->AsNode();  // src: GUESS (medium)
                NiNode* table = anim;  // src: GUESS (medium)
                if (anim) {
                    unsigned int i = 0;  // src: GUESS (medium)
                    if (table->children.freeIdx) {
                        do {
                            BSFadeNode* entry = (BSFadeNode*)(((void**)table->children.data)[i]);  // src: GUESS (medium)
                            if (entry) {
                                g_pGarbageCollector->Add(entry);
                                ((void (*)(void*, unsigned int))(*(NiNode_vtbl**)table)->DetachChildAt2)(table, i);
                            }
                            i = i + 1;
                        } while (i < table->children.freeIdx);
                    }
                }
            }
        }
        char* kindEntry = WeaponUtils_GetWeaponBoneName((int)(signed char)state->weaponData.animationType);  // src: GUESS (medium)
        if (BSFixedString_NotEqual((const char**)kindEntry, 0)) {
            if (useAltPath) {
                FixedStrings* shieldStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
                NiObject* subObj2 = BSUtilities_GetObjectByName(obj, &shieldStrings->shield, true);  // src: GUESS (medium)
                if (subObj2) {
                    NiNode* table2 = subObj2->AsNode();  // src: GUESS (medium)
                    if (table2) {
                        if (table2->children.freeIdx) {
                            Struct_1406b2330_slot* slot = (Struct_1406b2330_slot*)*(char**)(*(char**)&table2->children.data);  // src: GUESS (medium)
                            if (slot) {
                                int flagsWord = slot->flagsWord;  // src: GUESS (medium)
                                if (!clearFlag) {
                                    slot->flagsWord = flagsWord | 1;
                                    return;
                                }
                                slot->flagsWord = flagsWord & ~1;
                            }
                        }
                    }
                }
            } else {
                unsigned char kind2 = state->weaponData.animationType;  // src: GUESS (medium)
                if (kind2 == 8) {
                    FixedStrings* weaponStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
                    NiObject* subObj3 = BSUtilities_GetObjectByName(obj, &weaponStrings->weapon, true);  // src: GUESS (medium)
                    if (subObj3) {
                        NiNode* table3 = subObj3->AsNode();  // src: GUESS (medium)
                        if (table3) {
                            if (table3->children.freeIdx) {
                                Struct_1406b2330_slot* slot = (Struct_1406b2330_slot*)*(char**)(*(char**)&table3->children.data);  // src: GUESS (medium)
                                if (slot) {
                                    int flagsWord = slot->flagsWord;  // src: GUESS (medium)
                                    if (!clearFlag) {
                                        slot->flagsWord = flagsWord | 1;
                                        return;
                                    }
                                    slot->flagsWord = flagsWord & ~1;
                                }
                            }
                        }
                    }
                } else {
                    long long kindRes = WeaponUtils_GetWeaponHandBoneName((int)(signed char)kind2, 0);  // src: GUESS (medium)
                    long long lhs;  // src: GUESS (low)
                    long long rhs;  // src: GUESS (low)
                    if (clearFlag) {
                        lhs = kindRes;
                        rhs = (long long)kindEntry;
                    } else {
                        lhs = (long long)kindEntry;
                        rhs = kindRes;
                    }
                    ScenegraphUtils_ReparentChildrenByName(obj, (void*)rhs, (void*)lhs, 0);
                }
            }
        }
    }
}

// sub_1406b3c40  name: Actor::GetUpdateTimeSinceLastUpdate  // src: FO4_PDB (Actor::GetUpdateTimeSinceLastUpdate, Diaphora partial match (Local affinity, ratio 0.720), agrees with candidate rank 1)
// sub_1406b3c40: computes a scaled float ratio from +0xF8 object state and global-driven callees.
float Actor::GetUpdateTimeSinceLastUpdate() {
    SKD_FN(1406b3c40);
    float baseValue;  // src: GUESS (low)
    float ctxValue;  // src: GUESS (low)
    unsigned int idC, idA, idB;  // src: GUESS (low)
    int curId, otherId;  // src: GUESS (low)
    float result;  // src: GUESS (medium)
    AIProcess* aiProcess = this->currentProcess;  // src: GUESS (confidence: medium)
    if (aiProcess)
        baseValue = aiProcess->hourLastProcessed;
    else
        baseValue = kFloat_Neg1;
    ctxValue = Calendar_GetHour(Calendar_pInstance);
    idC = 0xFFFFFFFFu;
    if (!this->currentProcess) {
        idA = 0xFFFFFFFFu;
        idB = 0xFFFFFFFFu;
        goto L10;
    }
    idA = AIProcess_GetProcessedDay((char*)this->currentProcess);
    if (!this->currentProcess) {
        idB = 0xFFFFFFFFu;
        goto L10;
    }
    idB = AIProcess_GetProcessedMonth((char*)this->currentProcess);
    if (this->currentProcess)
        idC = AIProcess_GetProcessedYear((char*)this->currentProcess);
L10:
    curId = Calendar_GetDay(Calendar_pInstance);
    otherId = Calendar_GetMonth(Calendar_pInstance);
    result = 0.0f;
    if (Calendar_GetYear(Calendar_pInstance) == idC && otherId == (int)idB) {
        result = ctxValue;
        if (idA != (unsigned int)curId)
            result = ctxValue + kFloat_24;
        result = result - baseValue;
    }
    {
        float m = result * kFloat_6000;  // src: GUESS (low)
        float d = Calendar_GetTimeScale(Calendar_pInstance);  // src: GUESS (low)
        result = m / d;
    }
    return result;
}

// sub_1406b3d80  name: Actor::ComputeTargetDesirability  // src: FO4_PDB (order: between 1406b3c40 and 1406b3f20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 390, here 399)
double Actor::ComputeTargetDesirability(Actor* ref /* src: GUESS (medium) */) {
    SKD_FN(1406b3d80);
    RefHold g;
    g.p = nullptr;
    unsigned handle;  // src: GUESS (medium) combat target handle
    Actor* extraTarget = nullptr;  // src: GUESS (low) ref used as a second target
    AIProcess* processData = this->currentProcess;  // src: GUESS (low)
    if (processData && !processData->processLevel) {
        if (this->IsInCombat() && (!AIProcess_IsRunningRunOnce(this->currentProcess) || this->IsFleeing())) {
            handle = this->currentCombatTarget;
        } else {
            AIProcess_GetTarget((char*)this->currentProcess, (char*)&handle);
        }
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&handle, &g.p);
        if (ref && ref->formType == 0x3E)
            extraTarget = ref;
        ref->GetDistance(this, 0, 0);
        unsigned flagMask = this->cartHandle & 0x3F00000;  // src: GUESS (low)
        unsigned index = this->cartHandle & 0xFFFFF;  // src: GUESS (low)
        Struct_1406b3d80_entry* entry = ARRAY_ELEMENT(Struct_1406b3d80_entry, BSPointerHandleManager_5_HandleEntries, index);  // src: GUESS (low)
        if ((((unsigned*)entry)[0] & 0x4000000) != 0 && (((unsigned*)entry)[0] & 0x3F00000) == flagMask && (((Struct_1406b3d80_unk08*)entry->handledRef)->handleRefCount >> 0xB) == index) {
            TESObjectREFR_Get3D2(ref);
            TESObjectREFR_Get3D2(this);
        }
        if (extraTarget) {
            AIProcess* proc = this->currentProcess;  // src: GUESS (low)
            if (proc) {
                if (!proc->processLevel) {
                    ActorKnowledge* result = (ActorKnowledge*)proc->CreateActorKnowledge(this, extraTarget);  // src: GUESS (low)
                    if (result)
                        result->GetValidDetectionTarget(3);
                }
            }
        }
        ((void (*)(char*, long long, long long))(*(const Actor_vtbl**)(ref))->IsDead)((char*)ref, 0, flagMask);
    }
    return 0.0;
}

namespace {

// The kinds of package that matter here; src: COMMONLIB (PACKAGE_PROCEDURE_TYPE)
enum PackageType : signed char {
    kFind = 0,
    kEscort = 2,
    kWander = 5,
    kTravel = 6,
    kUseItemAt = 8,
    kSandbox = 12,
    kPatrol = 13,
    kGuard = 14,
    kDialogue = 15,
    kUseWeapon = 16,
    kActivate = 20,
    kInGameDialogue = 28,
    kReactToDestroyedObject = 32
};

__forceinline void HeadtrackTarget(Actor* actor, refhandle::ReferencePointer* target) {
    unsigned handle;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(actor->currentProcess->GetHeadtrackTarget(&handle), &target->object);
}

// Has the head been turned a quarter circle or more by its controller?
bool IsHeadTurnedAside(Actor* actor) {
    FixedStrings* const names = FixedStrings_GetSingleton();
    NiNode* const head = BSUtilities_GetObjectByName((Obj*)actor->Get3D2(), &names->npcHead, true);
    if (!head) return false;
    void** const controller = (void**)head->GetController(NiFloatExtraDataController_ms_RTTI);
    if (!controller) return false;
    typedef NiObject* (*GetInterpolator)(void**, void*);
    NiObject* const interpolator = ((GetInterpolator)(*(const NiInterpController_vtbl**)controller)->GetInterpolator)(controller, nullptr);  // class: GUESS (confidence: medium) (read, not recorded)
    if (!interpolator || (char*)interpolator->GetRTTI() != NiBlendFloatInterpolator_ms_RTTI) return false;
    const float angle = ((Struct_1406aff70_IsHeadTurnedAside_interpolator*)interpolator)->unk48;  // src: GUESS (medium)
    return angle >= 90.0f;
}

// Sitting at a workbench or lying on something is no moment for a talk.
bool IsOccupiedBySandbox(Actor* actor) {
    SandBoxActorPackageData* const data = (SandBoxActorPackageData*)actor->currentProcess->currentPackage.data;
    if (!data || !sub_1407be890(data, actor)) return true;
    char handle[8];
    refhandle::ReferencePointer used;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(sub_1407bf310((char*)data, handle), &used.object);
    if (!used.object) return false;
    if (TESObjectREFR_IsFurniture_ffa40((char*)used.object)) return true;
    const TESBoundObject* const base = used.object->data.objectReference;
    return base && ((char*)base == pXMarkerHeading || base->formType == FormType::kIdleMarker);
}

// On the way somewhere: is it a place for somebody to stop and look at another one?
bool MayStopOnTheWay(Actor* actor, TESPackage* package, TESObjectREFR* target) {
    const int kDialogueTarget = 5;  // src: GUESS (low)
    unsigned handle;
    if (*AIProcess_GetCurrentHeadTrackTarget(actor->currentProcess, &handle, kDialogueTarget) != 0) return true;
    Actor* place = package->packLoc ? (Actor*)package->packLoc->GetLocReference() : nullptr;
    if (!place) {
        if (!TESPackage_GetPackageSecondLocation((char*)package)) return true;
        place = (Actor*)((PackageLocation*)TESPackage_GetPackageSecondLocation((char*)package))->GetLocReference();
        if (!place) return true;
    }
    if ((char*)place->data.objectReference == pXMarkerHeading) return false;
    const int kNearSelf = 3;  // src: GUESS (low)
    if (package->packLoc && PackageLocation_GetLocType((char*)package->packLoc) == kNearSelf) return false;
    if (TESObjectREFR_IsFurniture_ffa40((char*)target)) return false;
    actor->GetCurrentActorMover();
    return true;
}

bool PackageLeavesTime(Actor* actor, TESObjectREFR* target) {
    TESPackage* const package = actor->currentProcess->currentPackage.package;
    if (!package) return true;
    switch ((signed char)package->packData.packType) {
    case kFind:
    case kEscort:
    case kWander:
        return !(actor->currentProcess && actor->IsMoving());
    case kTravel:
    case kPatrol:
    case kGuard:
        return MayStopOnTheWay(actor, package, target);
    case kSandbox:
        return !(actor->currentProcess && actor->IsMoving()) && !IsOccupiedBySandbox(actor);
    case kUseItemAt:
    case kDialogue:
    case kUseWeapon:
    case kActivate:
    case kInGameDialogue:
    case kReactToDestroyedObject:
        return false;
    default:
        return true;
    }
}

}  // namespace

// sub_1406b4a30  name: Actor::ShouldRotateToTrack  // src: LE_MAP (?ShouldRotateToTrack@Actor@@IAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Is the actor free to turn to whom they are looking at? Not while fighting, talking, sitting, on the way or busy with a package that needs them,
// and not to the player as long as the player is hidden from them.
// locals: src: GUESS (confidence: high) (named from their use)
bool Actor::ShouldRotateToTrack() {
    SKD_FN(1406b4a30);
    if ((char*)this == TESObjectREFR_pPlayerRefr) return false;
    const unsigned kTalksInScene = 1 << 22;  // src: GUESS (low)
    const bool talksToPlayer = this->currentProcess && AIProcess_QTalkingtoPC((char*)this->currentProcess);
    if (!talksToPlayer && this->GetCurrentScene() && !(this->boolFlags & kTalksInScene)) return false;
    if (!this->Get3D2()) return false;
    const unsigned kNoRotatingToHeadTrack = 1 << 12;  // src: COMMONLIB (RACE_DATA::Flag)
    if (this->race->data.flags & kNoRotatingToHeadTrack) return false;
    const unsigned kSitSleepState = 0xF << 14;  // src: COMMONLIB (ActorState::ActorState1)
    if (this->actorState1.lifeState & kSitSleepState) return false;

    unsigned lookedAt;
    if (*this->currentProcess->GetHeadtrackTarget(&lookedAt) == 0) return false;
    {
        refhandle::ReferencePointer target;
        HeadtrackTarget(this, &target);
        if (target.object == this) return false;
    }
    if (ActorMover_IsPathing(this->GetCurrentActorMover()) || this->IsInCombat()) return false;

    refhandle::ReferencePointer target;
    HeadtrackTarget(this, &target);
    PlayerCharacter* const player = (PlayerCharacter*)g_pPlayer;
    if (!AIProcess_GetCurrentHeadTrackType(this->currentProcess)) return false;
    if (Actor_IsInDialoguewithPlayer(this) && target.object != player) return false;
    if (IsHeadTurnedAside(this)) return false;
    const int kPriority = 3;  // src: GUESS (low)
    if (Actor_IsTargetable((char*)player) && target.object == player && (int)this->RequestDetectionLevel(player, kPriority) <= 0) return false;
    return PackageLeavesTime(this, target.object);
}

// sub_1406b5240  name: Actor::UpdateMovementType  // src: GUESS (confidence: medium) (compares the process's stored movement type with the current one and sends a movement type change message)
// sub_1406b5240: conditional refcounted-object setup on a1->+0xF8 / a1->+0x150 with RAII cleanup of two local blocks.
void Actor::UpdateMovementType() {
    SKD_FN(1406b5240);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process && !process->processLevel) {
        MovementMessageMovementTypeChange* refObj = 0;  // src: GUESS (medium)
        Blk stateA;  // src: GUESS (low)
        Blk stateB;  // src: GUESS (low)
        stateA.d[0] = 0;
        {
            unsigned long long* slot = &stateA.d[1];  // src: GUESS (low)
            unsigned remaining = 5;  // src: GUESS (high)
            do {
                *slot = 0;
                slot++;
            } while (--remaining);
        }
        *(__m128i*)&stateA.d[6] = _mm_load_si128((__m128i*)kVec4_0_Max_Max_Max);
        AIProcess_GetCachedMovementType(process, (Struct_14071cc20*)&stateA.d[0]);
        stateB.d[0] = 0;
        {
            unsigned long long* slot = &stateB.d[1];  // src: GUESS (low)
            unsigned remaining = 5;  // src: GUESS (high)
            do {
                *slot = 0;
                slot++;
            } while (--remaining);
        }
        *(__m128i*)&stateB.d[6] = _mm_load_si128((__m128i*)kVec4_0_Max_Max_Max);
        Actor_ComputeCurrentMovementType((char*)this, &stateB.d[0]);
        if (stateA.d[0] != stateB.d[0]) {
            ((void (*)(char*, void*))sub_140702560)((char*)this->currentProcess, &stateB.d[0]);
            MovementControllerNPC* controllerObj = this->movementController;  // src: GUESS (medium)
            IMovementMessageInterface* handler = (IMovementMessageInterface*)((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controllerObj))->GetInterface_3)(controllerObj, IMovementMessageInterface_TypeString);  // src: GUESS (medium)
            if (handler) {
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                MovementMessageMovementTypeChange* newObj = (MovementMessageMovementTypeChange*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, 0);  // src: GUESS (low)
                // splitlocal_fix: retail stack record rsp+0xc0..0xd0 {v18 +0x0, v19 +0x8} as ONE object (were separate locals)
                alignas(16) unsigned char slf_v18[0x0 + 0x10];  // src: GUESS (low)
                using slf_v18_t0 = void*;
                slf_v18_t0& holderA = *reinterpret_cast<slf_v18_t0*>(slf_v18 + 0x0 + 0x0);  // src: GUESS (low)
                static_assert(sizeof(slf_v18_t0) <= 0x8, "splitlocal_fix: v18 overruns its retail slot");
                using slf_v18_t1 = void*;
                slf_v18_t1& holderB = *reinterpret_cast<slf_v18_t1*>(slf_v18 + 0x0 + 0x8);  // src: GUESS (low)
                static_assert(sizeof(slf_v18_t1) <= 0x8, "splitlocal_fix: v19 overruns its retail slot");
                holderA = newObj;
                if (newObj)
                    refObj = newObj->Construct(&stateA.d[0], &stateB.d[0]);
                holderB = refObj;
                if (refObj)
                    _InterlockedIncrement((volatile long*)&refObj->_refCount);
                holderA = refObj;
                if (refObj)
                    _InterlockedIncrement((volatile long*)&refObj->_refCount);
                handler->PostMessage(&holderA);
                Struct_1406b5240_oldObj* oldObj = (Struct_1406b5240_oldObj*)holderA;  // src: GUESS (medium)
                if (holderA && _InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1) == 1)
                    ((PolymorphicObject*)oldObj)->DeletingDtor(1);
                if (refObj) {
                    if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                        ((PolymorphicObject*)refObj)->DeletingDtor(1);
                }
            }
        }
    }
}

// sub_1406b5520  name: Actor::UpdateSprinting  // src: FO4_PDB (?UpdateSprinting@Actor@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 10.4)
// sub_1406b5520 -- per-tick actor-value-0x1a (stat) regen/decay hook for the Actor: when flag 0x100 is set on the
// sub-object at this+0xc0 and the actor is not otherwise excluded (sub_140285a30 / vcall +0x20 of this+0xa0) and is
// the player (DAT_1431df300) or the controlled actor, it re-derives the modifier (vfunc +0x30 of this+0xb8, value
// passed in xmm3 = -sub_1404214c0(sub_1406bdda0(this), DAT_143275608)) and fires the sub_1406f4820 events (0x64 when
// the old value was positive and the new is not, 0x5f on the other side). Finally it syncs flag 0x100 on this+0xc0
// with a bool read through vcall +0x90 of this+0x38 (key at sub_1401544f0()+0x350) and re-clears via sub_140692580.
long long Actor::UpdateSprinting_1406b5520() {
    SKD_FN(1406b5520);
    struct {
        char flagOut;  // +0x60  // src: GUESS (medium)
        char pad[7];
        unsigned valueOut;  // +0x68  // src: GUESS (medium)
    } scratch;  // src: GUESS (low)
    if (ActorState_DoGetMoveModeBits((char*)&static_cast<ActorState&>(*this), 0x100) && !Actor_IsOnHorse(this) &&
        !static_cast<MagicTarget&>(*this).IsInvulnerable()) {
        unsigned* lhsPtr;  // src: GUESS (low)
        unsigned* rhsPtr;  // src: GUESS (low)
        if (((char*)this) == TESObjectREFR_pPlayerRefr ||
            ((this->boolFlags & 2) != 0 &&
             (lhsPtr = Actor_GetMountHandle(g_pPlayer, (unsigned*)&scratch.flagOut), rhsPtr = this->GetHandle(&scratch.valueOut), *rhsPtr == *lhsPtr))) {
            ActorValueOwner* modifier = &static_cast<ActorValueOwner&>(*this);  // src: COMMONLIB (ActorValueOwner base)
            float oldValue = modifier->GetActorValue(0x1a);  // src: GUESS (medium)
            float delta = sub_1404214c0(Actor_GetEquippedWeight(this), appTimer_2);  // src: GUESS (low)
            modifier->ModActorValue(2, 0x1a, -delta);
            float newValue = modifier->GetActorValue(0x1a);  // src: GUESS (medium)
            if (newValue > 0.0f) {
                unsigned bits = this->boolBits | 0x1000000u;  // src: GUESS (medium)
                this->boolBits = bits;
                AIProcess* process = this->currentProcess;  // src: GUESS (medium)
                if (process && (bits & 0x180) == 0x180 && !(0.0f < this->voiceTimer))
                    process->QueueDialogueToSay(this, 7, 0x5f, 0);
            } else {
                if (oldValue > 0.0f) {
                    this->boolBits |= 0x1000000u;
                    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
                    if (process) process->QueueDialogueToSay(this, 7, 0x64, 0);
                    if (((char*)this) == TESObjectREFR_pPlayerRefr) HUDMenu_FlashMeter(0x1a);
                }
                AIProcess* process2 = this->currentProcess;  // src: GUESS (medium)
                if (process2) AIProcess_SetRegenDelay(process2, 0x1a, fOutOfBreathStaminaRegenDelay);
            }
        }
    }
    scratch.flagOut = 0;
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
    static_cast<IAnimationGraphManagerHolder&>(*this).GetGraphVariableImpl3(&fixedStrings->isSprinting, &scratch.flagOut);
    unsigned char currentFlag = ActorState_DoGetMoveModeBits((char*)&static_cast<ActorState&>(*this), 0x100);  // src: GUESS (medium)
    if ((unsigned char)scratch.flagOut != currentFlag) {
        if (scratch.flagOut) {
            ActorState_DoSetMoveModeBits(&static_cast<ActorState&>(*this), 0x100);
            return this->ResetAIProcessFlags();
        } else {
            ActorState_DoClearMoveModeBits((char*)&static_cast<ActorState&>(*this), 0x100);
            return this->ResetAIProcessFlags();
        }
    }
    return currentFlag;  // src: GUESS (low)
}

// sub_1406b5e60  name: Actor::IntegrateFactionArrays  // src: FO4_PDB (Actor::IntegrateFactionArrays, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.774), agrees with candidate rank 1)
// sub_1406b5e60: fetch this->+0x40 base, call sub_140171100(this+0x70), tail-dispatch to sub_1401dc190 or sub_1401dc3e0
void Actor::IntegrateFactionArrays(unsigned* arOutArray /* name src: FO4_PDB */) {
    SKD_FN(1406b5e60);
    TESObjectREFR* const ref = this;  // src: GUESS (medium)
    TESBoundObject* baseForm = ref->data.objectReference;  // src: GUESS (medium)
    char* extraEntry = ((char* (*)(char*)) & ExtraDataList_GetFactionChangesExtra)((char*)&this->extraList);  // src: GUESS (low)
    char* extraList = (char*)&((TESActorBase*)baseForm)->factions;  // src: GUESS (low)
    if (extraEntry)
        return FactionUtil_IntegrateFactionArrays(arOutArray, (long long*)extraList, (long long*)(extraEntry + 0x10));
    return FactionUtil_CopyFactionArray(arOutArray, extraList);
}

// sub_1406b5f30  name: Actor::FindFirstActorInRangeOfPos  // src: GUESS (confidence: low) (scans global handle list, checks squared distance to pos against a global radius, returns first matc)
// sub_1406b5f30 -- scan the global handle list (qword_14219e570: data +0x30, count +0x40) for the first live,
// in-range reference: resolve each handle, require vfunc +0x240(player-or-null), not excluded by sub_1406be200, squared
// distance to `pos` within the global radius^2, flag bit 3 (+0x204) clear and (skipAuxCheck || sub_140300cf0 ok).
// Returns that object (counted ref released per iteration) or null.
Actor* Actor::FindFirstActorInRangeOfPos(bool skipAux /* src: GUESS (medium) */) {
    SKD_FN(1406b5f30);
    Actor* found = 0;  // src: GUESS (high) first matching actor, or null
    ProcessLists* list = ProcessLists_pInstance;  // src: GUESS (medium) global handle list
    char more = 1;  // src: GUESS (medium) continue-scan flag
    for (unsigned i = 0; i < list->highActorHandles.size; ++i) {  // src: GUESS (high) loop index
        if (!more) break;
        int handle = ((int*)list->highActorHandles.data)[i];  // src: GUESS (medium) handle from list entry
        more = 1;
        H72 g;  // src: GUESS (medium) smart-pointer holder for resolved ref
        g.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &g.p);
        Actor* o = (Actor*)(g.p);  // src: GUESS (medium) resolved actor
        if (o) {
            Struct_1406b5f30_pl* pl = (Struct_1406b5f30_pl*)BGSDefaultObjectManager_func();  // src: GUESS (medium) player object or null
            BGSKeyword* keyword /* src: GUESS (medium) */ = pl->isInitialized ? (BGSKeyword*)pl->horseKeyword : 0;
            if (o->HasKeywordHelper(keyword)) {
                if (!Actor_IsBeingRidden(o)) {
                    float rr = fAIHorseSearchDistance;  // src: GUESS (medium) global search radius
                    if (o->GetDistanceSqFromReference(this, 0, 0) <= rr * rr && (o->boolFlags & 8) == 0 && (skipAux || o->IsAnOwner((long long*)this, 1, 1))) {
                        found = o;
                        more = 0;
                    }
                }
            }
        }
    }
    return found;
}

// sub_1406b6720  name: Actor::LookupAndDispatch  // src: GUESS (confidence: low) (looks up key in a global table via sub_1403b91d0, then forwards the found entry to sub_1406b6790)
// sub_1406b6720: if sub_1403b91d0(global, a1, 0, a2) is non-null, tail-call sub_1406b6790(a1, result, a3, a4); else return 0.
long long Actor::LookupAndDispatch(BGSKeyword* key /* src: GUESS (low) */, void* arg3__p, void* arg4__p) {
    SKD_FN(1406b6720);
    Opaque_1406b6720_arg3* arg3 /* src: GUESS (low) */ = (Opaque_1406b6720_arg3*)arg3__p;
    Opaque_1406b6720_arg4* arg4 /* src: GUESS (low) */ = (Opaque_1406b6720_arg4*)arg4__p;
    // Lookup in the global table; the found entry is forwarded to the handler.
    TESIdleForm* found = TESIdleManager_GetIdleToPlay_b91d0(TESIdleManager_pInstance, this, 0, key);  // src: GUESS (medium)
    if (found)
        return sub_1406b6790(this, found, arg3, arg4);
    return (long long)found;
}

// sub_1406b6790  name: Actor::QueryMovementControllerHook  // src: GUESS (confidence: low) (reads self->movementController, calls a vtable hook with a query record, returns its result)
unsigned int Actor::QueryMovementControllerHook(TESIdleForm* idleForm /* src: GUESS (low) */, void* a3__p, void* a4__p) {
    SKD_FN(1406b6790);
    Opaque_1406b6720_arg3* a3 = (Opaque_1406b6720_arg3*)a3__p;
    Opaque_1406b6720_arg4* a4 = (Opaque_1406b6720_arg4*)a4__p;
    struct Scrap {
        char* a;
        char* data;
        unsigned cap;
        unsigned pad;
        unsigned count;
    };
    unsigned char result = 0;  // src: GUESS (medium) return value accumulator
    Scrap scrap;  // src: GUESS (medium) scratch array
    scrap.a = 0;
    scrap.data = 0;
    scrap.cap = 0;
    BSTArrayBase_ctor((char*)&scrap.count);
    // splitlocal_fix: retail stack record rsp+0x50..0xa0 {record +0x0, recordTail +0x48} as ONE object (were separate locals)
    alignas(16) unsigned char slf_record[0x0 + 0x80];  // recneighbour: + smartPtr at +0x60 (see below)
    using slf_record_t0 = char[0x48];  // src: GUESS (low)
    slf_record_t0& record = *reinterpret_cast<slf_record_t0*>(slf_record + 0x0 + 0x0);  // src: GUESS (medium) record buffer
    static_assert(sizeof(slf_record_t0) <= 0x48, "splitlocal_fix: record overruns its retail slot");
    using slf_record_t1 = long long;  // src: GUESS (low)
    slf_record_t1& recordTail = *reinterpret_cast<slf_record_t1*>(slf_record + 0x0 + 0x48);  // src: GUESS (low) record tail
    static_assert(sizeof(slf_record_t1) <= 0x8, "splitlocal_fix: recordTail overruns its retail slot");
    memset(&record[8], 0, 0x40);
    recordTail = 0;
    Opaque_1406b6790_src* src = (Opaque_1406b6790_src*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) source list
    // recneighbour: smartPtr [retail rsp+0xa8 = rbp-0x58] is the smart pointer at +0x58 of the record &record[8] (retail rsp+0x50)
    // that sub_140799110 assigns through its 4th argument (sub_140eb11e0(a4 + 0x58, idleForm)); as a separate local the
    // callee wrote 8 bytes past our 0x50-byte array and released whatever stack value it found there.
    char(&smartPtr)[0x18] = *reinterpret_cast<char(*)[0x18]>(slf_record + 0x8 + 0x58);  // src: GUESS (medium) smart pointer
    BSFixedString_ctor_b1040((void**)smartPtr, (void* const*)src);
    if (sub_1403b98d0(this, idleForm, &scrap, 0xFFFFFFFFu)) {
        if (MovementControllerNPC_InitMovementParams(this, &idleForm->animEventName, &scrap, &record[8])) {
            MovementControllerNPC* movementCtrl = this->movementController;  // src: GUESS (medium) from header member
            if (movementCtrl) {
                IMovementSetTweener* handler = (IMovementSetTweener*)((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(movementCtrl))->GetInterface_3)(movementCtrl, IMovementSetTweener_TypeString);  // src: GUESS (low) hook object
                if (handler) {
                    char recordBuf[0x90];  // src: GUESS (medium) query record
                    ZeroInit_0x78(recordBuf);
                    sub_141218b50(recordBuf, &record[8], (char*)a3, (char*)a4);
                    result = ((unsigned long long (*)(void*, void*))(*(const IMovementSetTweener_vtbl**)handler)->SetupTweenerForNextAnim)(handler, recordBuf);
                    EmptyDtor(recordBuf);
                }
            }
        }
    }
    BSFixedString_Release((clib::BSFixedString*)smartPtr);
    Opaque_1406b6790_scrapData* scrapData = (Opaque_1406b6790_scrapData*)scrap.data;  // src: GUESS (low) unused scratch pointer
    if (scrap.data) {
        if (scrap.count) {
            unsigned remaining = scrap.count;  // src: GUESS (medium) loop counter
            char* cursor = scrap.data;  // src: GUESS (medium) iteration cursor
            do {
                AnimationSystemUtils_UtilsClipData_dtor(cursor);
                cursor += 0x20;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&scrap);
        scrap.count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&scrap.count);
    return (unsigned char)(result);
}

// sub_1406b6920  name: Actor::SetupGraphTweener  // src: LE_MAP (?SetupGraphTweener@Actor@@IAEXABVNiPoint3@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406b6920 -- push heading/rotation/position into an animation graph (+0x38): the yaw delta
//   between the target angle (rot.z) and the current heading (+0x50), each normalised to [0, 2pi),
//   is sent as a normalised 0..1 float variable, the target position as a vector variable, and
//   the target rotation (euler -> matrix -> quaternion) as a quaternion variable; the variable
//   names come from the shared fixed-string table (sub_1401544f0 + 0x460 / 0x468 / 0x470).
void Actor::SetupGraphTweener(void* pos__p, float* rot /* src: GUESS (medium) */) {
    SKD_FN(1406b6920);
    TESObjectREFR* self /* src: GUESS (high) */ = this;
    Opaque_1406b6920_pos* pos /* src: GUESS (medium) */ = (Opaque_1406b6920_pos*)pos__p;
    float targetYaw = NormAngle(rot[2]);  // src: GUESS (medium)
    float heading = NormAngle(self->data.angle.z);  // src: GUESS (medium)
    float yawDelta = NormAngle(targetYaw - heading);  // src: GUESS (medium)
    // graph is the animation graph manager holder embedded at +0x38
    IAnimationGraphManagerHolder* graph = (IAnimationGraphManagerHolder*)&(((Struct_VATS_target*)self)->unk38);  // src: GUESS (high)
    graph->SetGraphVariable(&FixedStrings_GetSingleton()->tweenEntryDirection, yawDelta * 0.15915494f);
    Mat3 m;  // src: GUESS (low)
    MovementUtils_ComputeRotationFromEulerAngles(rot[2], rot[0], rot[1], &m);
    Quat q;  // src: GUESS (low)
    NiQuaternion_FromRotation(&q, &m);
    IAnimationGraphManagerHolder_SetGraphVariableNiPoint3(graph, &FixedStrings_GetSingleton()->tweenPosition, pos);
    sub_1405535d0(graph, &FixedStrings_GetSingleton()->tweenRotation, &q);
}

// sub_1406b6a90  name: Actor::Repath  // src: FO4_PDB (order: between 1406b6600 and 1406b70f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 478, here 529)
// sub_1406b6a90: TLS-guarded lazy init of a hashed cache; looks up entry by id, retains/releases refs.
long long Actor::Repath() {
    SKD_FN(1406b6a90);
    long long entryRef = 0;  // src: GUESS (medium)
    // retail `mov [rax+0x18],rbx` (rbx = 0) before the call: the out slot starts null -- sub_140792040 releases the
    // old value it replaces (cover3, 2026-11-22: uninitialised -> RcDec on stack garbage 0x1e00000 on the dragon fight)
    void** outRef = 0;  // src: GUESS (medium)
    unsigned char keyBuf[80];  // src: GUESS (low)
    unsigned hashKey;  // src: GUESS (low)
    long long retainedRef;  // src: GUESS (medium)
    long long result = 0;
    Struct_1406b6a90_ref* ref;  // src: GUESS (low)
    unsigned formId;  // src: GUESS (medium)

    ActorMover* holder = this->GetCurrentActorMover();  // src: GUESS (low)
    ActorMover_GetCurrentRequest(holder, (void**)&outRef);
    ref = (Struct_1406b6a90_ref*)outRef;
    if (outRef) {
        formId = (*(unsigned (**)(void*))((char*)*outRef + 8))(outRef);
        if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard > boot_tls2a08) {
            crt_Init_thread_header(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
            if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard == -1) {
                memset(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2, 0, 0x620);
                AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_qword = 0;
                AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_int = 0;
                AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_pScatterEntry = AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data;
                AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_pScatterEntry_2 = 0;
                crt_atexit(sub_14178dd40);
                crt_Init_thread_footer(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
            }
        }
        BSCRC32_CRC_4Bytes(&hashKey, formId);
        // bucket lookup: table size is a power of two, so (size - 1) & hash picks the bucket
        if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_pScatterEntry_2) {
            unsigned dec = (unsigned)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_qword - 1;  // src: GUESS (high)
            unsigned long long idx = dec & hashKey;  // src: GUESS (high)
            Struct_1406b6a90_entry* entry = (Struct_1406b6a90_entry*)(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_pScatterEntry_2 + idx * 0x18);  // src: GUESS (medium)
            if (entry->next) {
                while (entry->formId != formId) {
                    entry = (Struct_1406b6a90_entry*)entry->next;
                    if ((char*)entry == AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_pScatterEntry)
                        goto LABEL_10;
                }
                void* entryData = entry->entryData;  // src: GUESS (medium)
                if (entryData)
                    entryRef = (*(long long (**)(void*))(*(char**)entryData + 8))(entryData);
            }
        }
    LABEL_10:
        retainedRef = entryRef;
        if (entryRef) {
            _InterlockedIncrement((volatile long*)(entryRef + 8));
            entryRef = retainedRef;
        }
        (*(void (**)(void*, long long))((char*)*outRef + 0x10))(outRef, entryRef);
        Rec* src = (Rec*)Pathing_MakePathingLocation_d71a0((Self*)Pathing_pInstance, (T*)keyBuf, this);  // src: GUESS (low) [retyped src -> Rec: GUESS (confidence: medium), read off the code]
        BSPathingLocation_assign((Rec*)(retainedRef + 0x10), src);
        BSPathingLocation_dtor_b6ab0(keyBuf);
        result = ActorMover_SetGoal_8fca0(this->actorMover, &retainedRef);
        if (retainedRef) {
            result = (unsigned)_InterlockedExchangeAdd((volatile long*)(retainedRef + 8), -1);
            if ((int)result == 1)
                ((PolymorphicObject*)retainedRef)->DeletingDtor(1);
        }
        ref = (Struct_1406b6a90_ref*)outRef;
    }
    if (ref) {
        if (_InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1)
            ((PolymorphicObject*)ref)->DeletingDtor(1);
    }
    return result;
}

// sub_1406b6cb0  name: Actor::StartFlightActionEntry  // src: FO4_PDB (order: between 1406b6600 and 1406b70f0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 651, here 531)
// Reconstructs sub_1406b6cb0: executes a furniture/package action via TESActionData.
void Actor::StartFlightActionEntry() {
    SKD_FN(1406b6cb0);
    PkgGuard pkg;
    ActorMover* aiData = ((ActorMover * (*)(char* self)) Actor_GetCurrentActorMover)((char*)this);  // src: GUESS (low)
    ActorMover_GetCurrentRequest(aiData, (void**)&pkg.p);
    if (pkg.p) {
        int pkgType = ((BSPathingRequest*)pkg.p)->GetType();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        if (pkgType == PathingRequestFlyAction_GetClassType()) {
            Struct_1406b6cb0_pkgData* pkgData = (Struct_1406b6cb0_pkgData*)pkg.p;  // src: GUESS (low)
            Actor_SetFlyState((long long)this, 6, 0, 0);
            intptr_t furnIndex = pkgData->furnIndex;  // src: GUESS (low)
            TESForm* defaultObjMgr = BGSDefaultObjectManager_func();  // src: GUESS (medium)
            Opaque_1406b6cb0_actionTarget* actionTarget = (Opaque_1406b6cb0_actionTarget*)(((BGSDefaultObjectManager*)defaultObjMgr)->objectInit[furnIndex] ? ((BGSDefaultObjectManager*)defaultObjMgr)->objects[furnIndex] : nullptr);  // src: GUESS (low)

            TESActionDataWrap actionData(0, (char*)this, (void*)actionTarget);
            BSFixedString_assign_b11e0(&actionData.str1.data, (char**)(pkgData->eventSource + 0x50));

            RefGuard_1406b6cb0 ref;
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)((unsigned*)&pkgData->targetHandle, &ref.p);
            TESObjectREFR* target = (TESObjectREFR*)ref.p;  // src: GUESS (medium)

            float rot1[3];
            float rot2[3];
            void* pos;
            float* rot;

            if (target) {
                float height = ((TESObjectREFR*)this)->data.location.z;  // src: GUESS (low)
                float dy = target->data.location.y - ((TESObjectREFR*)this)->data.location.y;
                float diff[3];
                diff[0] = target->data.location.x - ((TESObjectREFR*)this)->data.location.x;
                diff[1] = dy;
                diff[2] = 0.0f;
                if (NiPoint3_Normalize_c2d40(diff) > kFloat_0p1) {
                    height = MovementUtils_ComputeHeadingFromVector((char*)diff);
                }
                *(unsigned long long*)&rot1[0] = 0;
                rot1[2] = height;
                rot = rot1;
                pos = &target->data.location;
            } else {
                float angle = BSPathingGoal_GetZAngle((float*)(pkg.p + 0x48), (float*)(pkg.p + 0x58));
                *(unsigned long long*)&rot2[0] = 0;
                rot2[2] = angle;
                pos = &pkgData->targetPosition;
                rot = rot2;
            }

            Actor_SetupGraphTweener(this, pos, rot);
            ActorMediator_DoAction(ActorMediator_pInstance, (long long*)&actionData, 0, 0);
        }
    }
}

// sub_1406b7130  name: ActorKill::NotifyOfKill  // src: FO4_PDB (order: between 1406b6600 and 1406bb7b0; same size, bytes alike, no other candidate close; FO4 size 37, here 37)
// sub_1406b7130: spill (a1,a2) to stack, call sub_1406c0bd0(a1,a2), then return sub_1406bf030(result, &slot) (src: GUESS (low))
long long Actor::GetKillEventSinkResult(void* key__p) {
    SKD_FN(1406b7130);
    Opaque_1406b7130_key* key /* src: GUESS (low) */ = (Opaque_1406b7130_key*)key__p;
    void* spill[2];  // src: GUESS (low)
    spill[0] = this;
    spill[1] = key;
    BSTEventSource* eventSource = ActorKill_GetEventSource(this, key);  // src: GUESS (medium) (callee known as ActorKill::GetEventSource)
    return BSTEventSource_Event_SendEvent_bf030(eventSource, spill);  // src: GUESS (low) (second callee receives the pair by address)
}

// sub_1406b7230  name: GrandTheftHorse::NotifyOfHorseTheft  // src: LE_MAP (matched by reading the code, confidence: high: sends the horse theft event to its source; order of the event classes)
// sub_1406b7230: forwards sub_1406c0f90() result and a local byte's address to sub_1406bf930.
// static
__int64 Actor::NotifyOfHorseTheft() {
    SKD_FN(1406b7230);
    char outByte;  // src: GUESS (low)
    Opaque_1406b7230_source* source = (Opaque_1406b7230_source*)(GrandTheftHorse_GetEventSource());  // src: GUESS (low)
    return BSTEventSource_Event_SendEvent_bf930(source, &outByte);
}

// sub_1406b7260  name: Actor::ProcessExtraDataList  // src: GUESS (confidence: low) (locks the list lock at +0x18, calls a list op with 0xB5, then unlocks; only the shape is clear)
// sub_1406b7260: if self+0x70 is non-null, lock-op on (list+0x18), sub_140157020(list,0xb5), then release (list+0x18) if non-null.
void Actor::ProcessExtraDataList_1406b7260() {
    SKD_FN(1406b7260);
    try {
        // extraList is the Actor::extraList member at 0x70; the lock lives at +0x18 inside it (0x88 = unk88).
        BaseExtraList* extraList = (BaseExtraList*)(&this->extraList);  // src: GUESS (medium)
        if (extraList) {
            clib::BSReadWriteLock* lock = &((ExtraDataList*)extraList)->_lock;  // src: COMMONLIB (ExtraDataList::_lock)
            // BSReadWriteLock::LockForWrite
            BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
            extraList->RemoveExtra(0xB5);
            if (lock)
                // BSReadWriteLock::UnlockForWrite
                BSReadWriteLock_UnlockForWrite((char*)lock);
        }
    } catch (...) {
        throw;
    }
}

// sub_1406b72c0  name: Actor::UpdateSprinting  // src: LE_MAP (?UpdateSprinting@Actor@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 3.3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406b72c0: queues weapon/ammo models for an actor's worn/inventory items into an ExtraQueuedItemDropper
void Actor::QueueWornItemModels() {
    SKD_FN(1406b72c0);
    TESObjectREFR* actor = this;
    if (((char*)actor) == TESObjectREFR_pPlayerRefr)
        return;
    Struct_1406b72c0_baseForm* baseForm = (Struct_1406b72c0_baseForm*)*(char**)&actor->data.objectReference;  // src: GUESS (medium)
    if (!baseForm)
        return;
    Struct_1406b72c0_extData* extData = (Struct_1406b72c0_extData*)baseForm->extData;  // src: GUESS (low)
    if (!extData)
        return;
    if (!extData->skinArmor)
        return;

    sub_1406b7260((char*)actor);
    Obj18* dropper = new Obj18();  // src: GUESS (medium)
    Obj38* keyHolder = new Obj38();  // src: GUESS (low)
    IntrusivePtr_Assign((long long*)&dropper->h, (long long*)keyHolder);

    AutoQueued aq(dropper->h);
    QueueCtx ctx;
    int itemFlag = TESActorBase_GetSex(actor->data.objectReference);  // src: GUESS (low)
    ctx.q = &aq;
    ctx.flag = itemFlag;

    char* ext58 = *(char**)(*(char**)((char*)actor->data.objectReference + 0x1E8) + 0x58);  // src: GUESS (low)
    char* modelRoot = ext58 ? (ext58 + 0x208) : nullptr;  // src: GUESS (low)
    if (modelRoot)
        QueueArmorAddonModels(modelRoot, (char*)&ctx);

    if (actor->GetContainer()) {
        InventoryChanges* invList = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&actor->extraList);  // src: GUESS (low) [retyped invList -> InventoryChanges: GUESS (confidence: medium), read off the code]
        if (invList) {
            Arr* arr = (Arr*)InventoryChanges_GetOwnerContainer((char*)invList);  // src: GUESS (low)
            unsigned int count = arr->size;  // src: GUESS (medium)
            char** cursor = arr->data;  // src: GUESS (medium)
            if (count) {
                u64 remaining = count;  // src: GUESS (medium)
                do {
                    Struct_1406b72c0_elem* elem = (Struct_1406b72c0_elem*)*cursor;
                    TESForm* itemBase = (TESForm*)elem->itemBase;  // src: GUESS (medium)
                    if (itemBase->formType == 0x1A) {
                        long long found = invList->GetObjectInList((TESBoundObject*)itemBase, 1, 0);  // src: GUESS (low)
                        if (!found || (int)(InventoryEntryData_GetCountDelta((char*)found) + *(unsigned int*)(*cursor)) != 0) {
                            char* entry = (char*)&((TESObjectARMO*)itemBase)->armorAddons;  // src: GUESS (low)
                            if (entry)
                                QueueArmorAddonModels(entry, (char*)&ctx);
                        }
                    }
                    ++cursor;
                    --remaining;
                } while (remaining);
            }

            InventoryChanges* node = *(InventoryChanges**)invList;  // src: GUESS (low)
            if (node) {
                for (;;) {
                    InventoryChanges* next = (InventoryChanges*)(&node->owner);  // src: GUESS (low)
                    if (!next->entryList && !node->entryList)
                        break;
                    InventoryChanges* pair = (InventoryChanges*)node->entryList;  // src: GUESS (low)
                    if (pair) {
                        TESForm* itemBase2 = (TESForm*)(pair->entryList);  // src: GUESS (low)
                        if (itemBase2 && itemBase2->formType == 0x1A) {
                            InventoryChanges* invHelper = (InventoryChanges*)InventoryChanges_GetOwnerContainer((char*)invList);  // src: GUESS (low)
                            if (!TESContainer_HasItem(invHelper, (long long)itemBase2) && (int)InventoryEntryData_GetCountDelta((char*)pair) > 0) {
                                char* entry2 = (char*)&((TESObjectARMO*)itemBase2)->armorAddons;  // src: GUESS (low)
                                if (entry2)
                                    QueueArmorAddonModels(entry2, (char*)&ctx);
                            }
                        }
                    }
                    node = (InventoryChanges*)next->entryList;
                    if (!node)
                        break;
                }
            }
        }
    }

    ExtraDataList_Add((char*)&actor->extraList, dropper);
}

// sub_1406ba3b0  name: BSScrapArray::~BSScrapArray  // src: GUESS (confidence: medium) (releases the counted pointer of each 16 byte entry, frees the scrap block, destroys the array base)
void* Actor::dtor() {
    SKD_FN(1406ba3b0);
    TESForm* self /* src: GUESS (low) */ = this;
    unsigned int* entryCountPtr = (unsigned int*)&self->inGameFormFlags;  // src: GUESS (medium)
    try {
        __int64 entryArray = (long long)self->sourceFiles.array;  // src: GUESS (medium)
        if (entryArray) {
            unsigned int entryCount = *entryCountPtr;  // src: GUESS (medium)
            if (entryCount) {
                __int64* entry = (__int64*)(entryArray + 8);  // src: GUESS (medium)
                unsigned int remaining = entryCount;  // src: GUESS (medium)
                do {
                    // Drop one reference per entry; the last release frees the object.
                    __int64 refObj = *entry;  // src: GUESS (medium)
                    if (refObj && _InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) == 1)
                        ((PolymorphicObject*)refObj)->DeletingDtor(1);
                    entry += 2;
                    --remaining;
                } while (remaining);
            }
            ((void (*)(ScrapArray_1406ba3b0* arr))BSScrapArrayAllocator_Deallocate)((ScrapArray_1406ba3b0*)self);
            *entryCountPtr = 0;
        }
    } catch (...) {
        throw;
    }
    return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(entryCountPtr);
}

// sub_1406bae20  name: Actor::ReleaseThreadState  // src: GUESS (confidence: low) (clears a per-thread TLS field, tears down members at +0x40/+0x20, tail-calls on this)
// sub_1406bae20: zero TLS slot +0x690, call sub_1406ba500(this+0x40), sub_1406ba450(this+0x20), tail-call sub_1406ba3b0(this).
long long Actor::ReleaseThreadState() {
    SKD_FN(1406bae20);
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    *(long long*)(*(char**)(tlsBase + (uint64_t)tlsIndex * 8) + 0x690) = 0;
    // +0x40 is Actor::data (OBJ_REFR), +0x20 is the BSHandleRefObject vftable slot.
    BSScrapArray_dtor_ba500(&this->data);
    BSScrapArray_dtor_ba450(&(*(void**)((char*)(this) + 0x20)));
    return BSScrapArray_dtor_ba3b0(this);
}

// sub_1406bdf20  name: Actor::HasInteraction  // src: GUESS (confidence: high) (tests extra data 0xA9 under the read lock; callers go on with GetInteraction)
// sub_1406bdf20 -- take the lock at self+0x88 (sub_140ce3250 / sub_140ce3510), r = sub_1401573e0(self+0x70, 0xa9), unlock, return r.
unsigned char Actor::HasInteraction() {
    SKD_FN(1406bdf20);
    Lk lk((char*)(&this->extraList._lock));  // src: GUESS (medium) -- scoped read lock, released on return
    return BaseExtraList_HasExtra(&this->extraList, 0xa9);
}

// sub_1406be200  name: Actor::IsBeingRidden  // src: LE_MAP (matched by hand, confidence: medium: body, callers; Actor::IsBeingRidden: true if the actor is a mount (flag kIsAMount) and has an ExtraInteraction (0xa9))
// sub_1406be200 -- if flag bit1 of +0x204: under the lock at +0x88 (sub_140ce3250/sub_140ce3510) query sub_1401573e0(this+0x70, 0xa9);
// returns that result as bool, else false.
bool Actor::IsBeingRidden() {
    SKD_FN(1406be200);
    if ((this->boolFlags >> 1) & 1) {
        LockGuard_1406be200 g(&this->extraList._lock._writerThread);  // lock object at +0x88
        char result = ((char (*)(void*, int))BaseExtraList_HasExtra)(&this->extraList, 0xa9);  // src: GUESS (low)
        if (result) return true;
    }
    return false;
}

// sub_1406c44f0  name: Actor::IsActorValueDamaged  // src: LE_MAP (?IsActorValueDamaged@Actor@@QAE_NW4Index@ActorValue@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406c44f0: switch(a2) bit tests on a1->+0xf8->+0x50->+0x2c (0x18..0x1A), else float vcall compare on a1+0xb8
bool Actor::IsActorValueDamaged(unsigned int index /* src: GUESS (low) */) {
    SKD_FN(1406c44f0);
    AIProcess* owner = (AIProcess*)*(char**)&this->currentProcess;  // src: GUESS (medium) (child object at +0xf8)
    if (owner) {
        switch (index) {
        case 0x18u: {
            CachedValues* data = owner->cachedValues;  // src: GUESS (low) (object at +0x50)
            if (data) return ((data->flags >> 0x15) & 1) != 0;  // flag bit 21
            break;
        }
        case 0x19u: {
            CachedValues* data = owner->cachedValues;  // src: GUESS (low) (object at +0x50)
            if (data) return ((data->flags >> 0x16) & 1) != 0;  // flag bit 22
            break;
        }
        case 0x1Au: {
            CachedValues* data = owner->cachedValues;  // src: GUESS (low) (object at +0x50)
            if (data) return ((data->flags >> 0x17) & 1) != 0;  // flag bit 23
            break;
        }
        default: {
            ActorValueOwner* comparer = &static_cast<ActorValueOwner&>(*this);  // src: GUESS (medium) (sub-object at +0xb8)
            float threshold = comparer->GetActorValue(index);  // src: GUESS (low) (vcall slot 1)
            float value = comparer->GetPermanentActorValue(index);  // src: GUESS (low) (vcall slot 2)
            return value > threshold;
        }
        }
    }
    return false;
}

// sub_1406c47f0  name: Actor::ApplyActorValueDelta  // src: GUESS (confidence: medium) (gates on GetActorValueModifierself,2,idx sign and flag bit 9, then forwards to the vfunc at this+0xb)
// sub_1406c47f0 -- apply an actor-value delta t to slot idx: forwards vfunc[6](this+0xb8, 2, idx, t) when either
// a positive delta is applied while the current modifier is non-positive, or a negative delta applies to an
// entry whose flag bit 9 is set.
void Actor::ApplyActorValueDelta(int idx, float t) {
    SKD_FN(1406c47f0);
    if (t <= 0.0f || !(this->GetActorValueModifier(2, idx) < 0.0f)) {
        Struct_1406c47f0_e* e = (Struct_1406c47f0_e*)(F_(char*, g_ActorValueList_ctor_pTable, 8 + (long long)idx * 8));
        if (!Bit_(e->flags, 9)) return;
        if (!(t < 0.0f)) return;
    }
    static_cast<ActorValueOwner&>(*this).ModActorValue(2, idx, t);  // src: COMMONLIB (ActorValueOwner slot 6)
}

// sub_1406c5860  name: Actor::RefreshActorValueFlags  // src: GUESS (confidence: low) (slot loop notifies owner sub-record, band checks toggle flag bits 21-23 on actor-value object at +0x)
// sub_1406c5860 -- per-frame actor-flag refresh: for each of the 0xa4 slots whose table entry (DAT_14219dec8)
// carries bit 11 in +0x60, notify the owner's sub-record via sub_140738c10 / sub_140738c70 and sub_1406e3120 (the
// slot list at +0x208). Then three band checks (slots 0x18 / 0x19 / 0x1a read through the value object at +0xb8:
// vt[2] / vt[1] / vt[3]) toggle bits 21 / 22 / 23 of the owner sub-record flags at +0x2c and, for the player
// object, call sub_14075c140 with the normalized ratio. PARTIAL: transcribed from the decompiled control flow.
void Actor::RefreshActorValueFlags() {
    SKD_FN(1406c5860);
    int slot = 0;  // src: GUESS (high) loop counter over 0xa4 slots
    unsigned long long tableOff = 0;  // src: GUESS (medium) byte offset into the slot table
    do {
        Struct_1406c5860_entry* entry = (Struct_1406c5860_entry*)*(char**)(tableOff + 8 + ((unsigned long long)g_ActorValueList_ctor_pTable));  // src: GUESS (medium) table entry pointer
        if (((entry->flags) >> 0xb) & 1) {
            if (this->currentProcess != nullptr) {
                CachedValues* procData = this->currentProcess->cachedValues;  // src: GUESS (medium) owner sub-record
                if (procData != 0) {
                    sub_140738c10(procData, slot);  // src: GUESS (low)
                    sub_140738c70(this->currentProcess->cachedValues, slot);
                }
            }
            ActorValueStorage_RemoveValue(&this->avStorage, slot);
        }
        slot = slot + 1;
        tableOff += 8;
    } while (slot < 0xa4);
    char* valueObj = (char*)&static_cast<ActorValueOwner&>(*this);  // src: GUESS (medium) actor-value owner subobject
    band_check(this, valueObj, 0x18, 0x200000u, 0xffdfffffu, 0x230);
    band_check(this, valueObj, 0x19, 0x400000u, 0xffbfffffu, 0x23c);
    band_check(this, valueObj, 0x1a, 0x800000u, 0xff7fffffu, 0x248);
}

// sub_1406c62e0  name: Actor::GetUncachedPermanentActorValue  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::GetUncachedPermanentActorValue: gives the base value plus the permanent modifier; GetPermanentActorValue calls it if the value is not in the cache)
// Returns an actor value together with its permanent modifier. The four values every actor has keep their modifiers in
// the actor itself, the others in its storage.
float Actor::GetUncachedPermanentActorValue(unsigned int actorValue) {
    SKD_FN(1406c62e0);
    const float base = static_cast<ActorValueOwner*>(this)->GetBaseActorValue(actorValue);  // src: COMMONLIB (ActorValueOwner slot 3)
    const clib::Modifiers* modifiers = FindModifiers(this, actorValue);
    return (modifiers ? modifiers->modifiers[kPermanent] : 0.0f) + base;
}

// sub_1406c6380  name: Actor::GetDamagedActorValueRegenDelay  // src: LE_MAP (?GetDamagedActorValueRegenDelay@Actor@@IBEMW4Index@ActorValue@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406c6380: returns a float constant selected by a2 (0x18/0x19/0x1a/other); a2==0x18 path calls vfunc at a1+0xB8 and returns 0 if nonzero.
float Actor::GetDamagedActorValueRegenDelay(int actionId /* src: GUESS (medium) */) {
    SKD_FN(1406c6380);
    // Action ids 0x18..0x1A map to fixed multipliers; 0x18 also checks a value on the ActorValueOwner subobject.
    int idx = actionId - 0x18;  // src: GUESS (low)
    if (idx) {
        idx = idx - 1;
        if (idx) {
            if (idx == 1)
                return fDamagedStaminaRegenDelay;
            return fDamagedAVRegenDelay;
        }
        return fDamagedMagickaRegenDelay;
    }
    float queryResult = static_cast<ActorValueOwner&>(*this).GetActorValue(0x86);  // src: GUESS (low)
    if (queryResult == 0.0f)
        return fDamagedHealthRegenDelay;
    return 0.0f;
}

// sub_1406c6520  name: Actor::CheckActorValueDamaged  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::CheckActorValueDamaged: compares the present actor value with the permanent one and lets the consequences follow; called for the health when an actor becomes active)
// sub_1406c6520: two virtual calls on member +0xb8, then tail-call sub_1406c6590 with float deltas
__int64 Actor::CheckActorValueDamaged(unsigned int value /* src: GUESS (low) */) {
    SKD_FN(1406c6520);
    // +0xB8 holds an ActorValueOwner interface; its vtable slots 2 and 1 are read by hand (no slot names in the header)
    float baseValue = static_cast<ActorValueOwner&>(*this).GetPermanentActorValue(value);  // src: COMMONLIB (ActorValueOwner slot 2)
    float newValue = static_cast<ActorValueOwner&>(*this).GetActorValue(value);  // src: COMMONLIB (ActorValueOwner slot 1)
    return Actor_CheckActorValueDamaged_c6590(this, value, baseValue, newValue - baseValue);
}

// sub_1406c67c0  name: Actor::CarryWeightModifiedCallback  // src: LE_MAP (?CarryWeightModifiedCallback@Actor@@KAXPAV1@W4Index@ActorValue@@MM0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406c67c0: gated callee dispatch with a float range check on a vtable getter result.
void Actor::CarryWeightModifiedCallback(void* unused__p, float rangeMin /* src: GUESS (low) */, float rangeDelta /* src: GUESS (low) */) {
    SKD_FN(1406c67c0);
    Opaque_1406c67c0_unused* unused /* src: GUESS (low) */ = (Opaque_1406c67c0_unused*)unused__p;
    this->ResetAIProcessFlags();
    // sub_1406ae230 is Actor::ForceUpdateCachedMovementType; skipped when flag bit 1 is set.
    if (((pSaveLoadGame->globalFlags) >> 1) & 1) {
    } else {
        Actor_ForceUpdateCachedMovementType(this);
    }
    // Only act when this is the global ref at DAT_1431df300 and the delta is negative.
    if ((char*)this == TESObjectREFR_pPlayerRefr && rangeDelta < 0.0f) {
        float avValue = (*(float (**)(void*, int))(((Struct_1406c67c0_DAT_143230778*)(*(PlayerCharacter**)&g_pPlayer))->unkB8 + 8))(&static_cast<ActorValueOwner&>(*((PlayerCharacter*)g_pPlayer)), 0x1f);  // src: GUESS (low)
        if (avValue <= rangeMin && avValue > (float)(rangeMin + rangeDelta)) {
            ((PlayerCharacter*)g_pPlayer)->CheckOverEncumbered(true);
        }
    }
}

// sub_1406c6860  name: Actor::GetActiveProcessor  // src: GUESS (confidence: low) (calls a helper on actor, then picks a global by flag bit at +0x340 or delegates to another actor hel)
// sub_1406c6860: calls sub_140692580(a1), then tail-calls sub_1406ae230(a1) unless DAT_143223e18->[+0x340] bit 1 is set, in which case returns DAT_143223e18.
BGSSaveLoadGame* Actor::GetActiveProcessor() {
    SKD_FN(1406c6860);
    this->ResetAIProcessFlags();
    BGSSaveLoadGame* cachedGlobal = pSaveLoadGame;  // src: GUESS (medium) (holds the value of DAT_143223e18)
    // Bit 1 of the global's +0x340 flags selects the global itself; otherwise tail-call Actor::ForceUpdateCachedMovementType.
    if (!((pSaveLoadGame->globalFlags >> 1) & 1))
        return (BGSSaveLoadGame*)(((void* (*)(void*))Actor_ForceUpdateCachedMovementType)(this));
    return (BGSSaveLoadGame*)cachedGlobal;  // src: GUESS (low)
}

// sub_1406c6c40  name: Actor::UpdateConcentrationCast  // src: GUESS (confidence: low) (timer-expiry check, then fetches caster from slot 2, tests spell type 2, calls InterruptCast)
// sub_1406c6c40: if (a3 > 0 && a3+a4 <= 0 && a1) query vtbl+0x2E0(2); if result->+0x28->vtbl+0x2A8()==2, tail-call sub_1405caae0((MagicCaster*)result)
void Actor::UpdateConcentrationCast(unsigned unusedArg /* src: GUESS (low) */, float timeLeft /* src: GUESS (low) */, float delta /* src: GUESS (low) */) {
    SKD_FN(1406c6c40);
    if (timeLeft > 0.0f && (timeLeft + delta) <= 0.0f) {
        if (this) {
            // vtbl+0x2E0 is slot 0x5C (Actor_vtbl::GetMagicCaster), declared only as void*, so the raw call stays
            MagicCaster* caster = ((MagicCaster * (*)(Actor*, unsigned))(*(const Actor_vtbl**)(this))->GetMagicCaster)(this, 2);  // src: GUESS (low)
            if (caster) {
                MagicItem* spell = caster->currentSpell;  // src: GUESS (low)
                if (spell) {
                    if (((unsigned (*)(MagicItem*))(*(const MagicItem_vtbl**)(spell))->GetCastingType)(spell) == 2)
                        caster->InterruptCast(false);  // src: GUESS (low)
                }
            }
        }
    }
}

// sub_1406c6fc0  name: Actor::SendDragonSoulsGainedEvent  // src: GUESS (confidence: low) (thin wrapper; gets DragonSoulsGained event source, passes it with out-flag to sub_1406c7440)
// sub_1406c6fc0: forwards sub_1406c7680() result and &local byte to sub_1406c7440.
// static
long long Actor::SendDragonSoulsGainedEvent_1406c6fc0() {
    SKD_FN(1406c6fc0);
    char outFlag;  // src: GUESS (low)  // out-byte passed by address to sub_1406c7440
    Opaque_1406c6fc0_eventSource* eventSource = (Opaque_1406c6fc0_eventSource*)(DragonSoulsGained_GetEventSource());  // src: GUESS (medium)  // result of DragonSoulsGained::GetEventSource
    return BSTEventSource_SendEvent_c7440(eventSource, &outFlag);
}

// sub_1406c6fe0  name: Actor::SetValueAndNotify  // src: GUESS (confidence: low) (swaps an int slot in a3's array with a new value, calls 6250, notifies 54c0 only on nonzero delta)
// sub_1406c6fe0: vtable-1 float on self+0xB8, swap array slot, call 6250, conditional call 54c0 on delta.
void Actor::SetValueAndNotify(int kind /* src: GUESS (low) */, clib::BSTArray<void>* slotTable /* src: GUESS (low) */, void* eventArg__p) {
    SKD_FN(1406c6fe0);
    Opaque_1406c6fe0_eventArg* eventArg /* src: GUESS (low) */ = (Opaque_1406c6fe0_eventArg*)eventArg__p;
    float rate /* src: GUESS (medium) */ = (*(float (**)(void*))(*(char**)&static_cast<ActorValueOwner&>(*this) + 8))(&static_cast<ActorValueOwner&>(*this));
    int slot /* src: GUESS (medium) */ = slotTable->capacity;
    int* values /* src: GUESS (medium) */ = (int*)slotTable->data;
    float oldValue /* src: GUESS (medium) */ = *(float*)(values + slot);
    values[slot] = slotTable->pad0C;
    float delta /* src: GUESS (medium) */ = ((Struct_1406c6fe0_slotTable*)slotTable)->newValue - oldValue;
    this->UpdateActorValueDependents(kind);
    // Only notify when the stored value actually changed.
    if (delta != 0.0f)
        this->OnActorValueModified(kind, rate, delta, (Opaque_1406c54c0_extra*)eventArg);
}

// sub_1406c7080  name: Actor::ApplyActorValueDelta  // src: GUESS (confidence: low) (reads a base delta from subobject +0xB8, syncs a container accumulator, then conditionally calls a h)
// sub_1406c7080: virtual-dispatch float delta via helpers 1406e2de0/1406e2e80; conditionally calls 1406c54c0.
void Actor::ApplyActorValueDelta_1406c7080(unsigned int kind /* src: GUESS (medium) */, clib::BSTArray<void>* ctx /* src: GUESS (low) */, void* extra__p) {
    SKD_FN(1406c7080);
    Opaque_1406c7080_extra* extra /* src: GUESS (low) */ = (Opaque_1406c7080_extra*)extra__p;
    // subobject at +0xB8; its vtable slot 1 yields a float
    ActorValueOwner* subObj = &static_cast<ActorValueOwner&>(*this);  // src: GUESS (low)
    float baseDelta = (*(float (**)(void*))(*(char**)subObj + 8))(subObj);  // src: GUESS (low)
    float accum = 0.0f;  // src: GUESS (low)
    ActorValueStorage_GetBaseValueAt(((Struct_1406c7080_data*)ctx->data)->actorValueMap, ctx->capacity, &accum);
    float adjusted = accum + ((Struct_1406c7080_ctx*)ctx)->amount;  // src: GUESS (low)
    ActorValueMap_SetValue(((Struct_1406c7080_data*)ctx->data)->actorValueMap, ctx->capacity, adjusted);
    adjusted = adjusted - accum;
    this->UpdateActorValueDependents(kind);
    if (adjusted != 0.0f)
        this->OnActorValueModified(kind, baseDelta, adjusted, (Opaque_1406c54c0_extra*)extra);
}

// sub_1406c7160  name: Actor::ProcessValueChange  // src: GUESS (confidence: low) (reads old value, writes new value from data+0xc, refreshes, then calls delta-gated handler)
// Float-driven dispatcher: vtable refresh, two helper calls, delta-gated sub_1406c54c0 call.
void Actor::ProcessValueChange(unsigned int kind /* src: GUESS (medium) */, clib::BSTArray<void>* data /* src: GUESS (low) */, void* extra__p) {
    SKD_FN(1406c7160);
    Opaque_1406c7160_extra* extra /* src: GUESS (low) */ = (Opaque_1406c7160_extra*)extra__p;
    // ActorValueOwner (Actor+0xB8) vtbl slot 1 (+0x08) supplies the owner-side value.
    float ownerValue = (*(float (**)(char*))(*(char**)&static_cast<ActorValueOwner&>(*this) + 8))((char*)&static_cast<ActorValueOwner&>(*this));  // src: GUESS (low)
    unsigned int count = data->capacity;  // src: GUESS (medium)
    float prevValue = 0.0f;  // src: GUESS (medium)
    ActorValueStorage_GetBaseValueAt(((Struct_1406c7160_data*)data->data)->actorValueMap, count, &prevValue);
    ActorValueMap_SetValue(((Struct_1406c7160_data*)data->data)->actorValueMap, data->capacity, ((Struct_1406c7160_data_2*)data)->amount);
    float delta = ((Struct_1406c7160_data_2*)data)->amount - prevValue;  // src: GUESS (medium)
    this->UpdateActorValueDependents(kind);
    if (delta != 0.0f)
        this->OnActorValueModified(kind, ownerValue, delta, (Opaque_1406c54c0_extra*)extra);
}

// sub_1406c8060  name: Actor::SetCombatStyle  // src: FO4_PDB (Actor::SetCombatStyle, Diaphora partial match (Same KOKA hash and constants, ratio 0.758), agrees with candidate rank 1)
// sub_1406c8060: forward init of this+0x70, virtual slot 0x50 call with 0x80000000, then release this+0x160 if set.
long long Actor::SetCombatStyle(long long apCombatStyle /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(1406c8060);
    // Known name: sub_140171580 = ExtraDataList::SetCombatStyle; this+0x70 is the extraList block.
    ExtraDataList_SetCombatStyle((long long)(&this->extraList), apCombatStyle);
    // Slot 0x50 is Actor_vtbl::AddChange; the cast keeps the original 64-bit return width.
    long long addChangeResult = ((long long (*)(void*, unsigned int))(*(const Actor_vtbl**)(this))->AddChange)(this, 0x80000000u);  // src: GUESS (medium)
    CombatController* combatCtrl = this->combatController;  // src: GUESS (medium)
    // Known name: sub_140561a40 = Actor::UpdateLinkedRefHandle; called here on the combat controller slot.
    if (combatCtrl)
        CombatController_UpdateCurrentCombatStyle(combatCtrl);
    return addChangeResult;  // src: GUESS (low)
}

// sub_1406c8a60  name: Actor::IsDeadState  // src: GUESS (confidence: low) (wraps sub_14068cbc0 on self and tests equality with 9; the enum meaning is unknown)
// sub_1406c8a60 -- returns (sub_14068cbc0() == 9).
bool Actor::IsDeadState() {
    SKD_FN(1406c8a60);
    return Actor_GetAttackState((long long)this) == 9;
}

// sub_1406c98c0  name: Actor::IsIgnoringCombat  // src: FO4_PDB (Actor::IsIgnoringCombat, Diaphora partial match (Local affinity, ratio 0.877), agrees with candidate rank 1)
// sub_1406c98c0: if self->+0xf8 is set and sub_1406e9330 holds for it, return true.
unsigned char Actor::IsIgnoringCombat() {
    SKD_FN(1406c98c0);
    if (this->currentProcess != 0) {
        unsigned char processOk = AIProcess_GetIgnoringCombat(this->currentProcess);  // src: GUESS (medium)
        if (processOk != 0) return 1;
    }
    return 0;
}

// sub_1406ca170  name: Actor::GetEquippedWeaponEnchantment  // src: COMMUNITY (CrashLogger; the code agrees: gets current weapon entry, returns its enchantment)
// sub_1406ca170: looks up this->+0xF8 via sub_140720660, then tail-calls sub_1401e1fd0 with the resolved form and fallback.
TESForm* Actor::GetEquippedWeaponEnchantment_ca170(void* param2__p) {
    SKD_FN(1406ca170);
    Opaque_1406ca170_param2* param2 /* src: GUESS (low) */ = (Opaque_1406ca170_param2*)param2__p;
    BaseExtraList* fallback = 0;  // src: GUESS (medium)
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (!process)
        return nullptr;
    InventoryEntryData* weaponEntry = process->GetCurrentWeapon((char)param2);  // src: GUESS (low)
    if (!weaponEntry)
        return nullptr;
    void** entryData = (void**)weaponEntry->extraLists;  // src: GUESS (low)
    if (entryData)
        fallback = (BaseExtraList*)*entryData;
    return TESEnchantableForm_GetFormEnchanting(*(void**)weaponEntry, fallback);
}

// sub_1406ca230  name: Actor::GetCurrentShield  // src: LE_MAP (?GetCurrentShield@Actor@@QBEPAVTESObjectARMO@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406ca230 -- resolve vfunc[0x7f]()'s handle slot to its target object's first word, else null.
TESObjectARMO* Actor::GetEquippedShieldObject() {
    SKD_FN(1406ca230);
    Struct_1401944d0* handleSlot = (Struct_1401944d0*)this->GetBiped2();  // src: GUESS (medium)
    if (handleSlot->biped) {
        Struct_14021b950* shieldObj = (Struct_14021b950*)BipedAnim_GetShieldObject(handleSlot->biped);  // src: GUESS (medium)
        if (shieldObj) return (TESObjectARMO*)(shieldObj->unk00);
    }
    return nullptr;
}

// sub_1406ca290  name: Actor::GetPackedProcessState  // src: GUESS (confidence: low) (reads self->currentProcess, two AIProcess queries packed into hi/lo halves of one int)
int Actor::GetPackedProcessState() {
    SKD_FN(1406ca290);
    AIProcess* process = this->currentProcess;  // src: GUESS (high) (field this->currentProcess)
    if (!process)
        return 0;
    int lo = (short)BGSEquipType_GetEquipTypeID((char*)AIProcess_GetEquippedRightHand((char*)process));  // src: GUESS (low) (16-bit result of first call)
    int ebx = (unsigned)lo << 16;  // src: GUESS (low) (high half accumulator)
    int hi = (short)BGSEquipType_GetEquipTypeID((char*)AIProcess_GetEquippedLeftHand((char*)process));  // src: GUESS (low) (16-bit result of second call)
    return ebx | hi;
}

// sub_1406ca2f0  name: Actor::LookupRaceKeyedData  // src: GUESS (confidence: low) (a2==-1 derives key from currentProcess via two 16-bit lookups; then tail-calls a race-data lookup wi)
// sub_1406ca2f0: resolve key when a2==-1 (two 16-bit lookups), then tail-call sub_1403e8b50(this->+0x1f8, sub_140675bc0(a1), key).
__int64 Actor::LookupRaceKeyedData(int key /* src: GUESS (medium) */) {
    SKD_FN(1406ca2f0);
    unsigned long long resolvedKey = (unsigned int)key;  // src: GUESS (medium)
    if (key == -1) {
        // Sentinel: derive the key from the actor's current AI process.
        resolvedKey = (unsigned long long)this->currentProcess;
        if (resolvedKey) {
            unsigned long long hiSource = AIProcess_GetEquippedRightHand((char*)resolvedKey);  // src: GUESS (low)
            int hiPart = (short)BGSEquipType_GetEquipTypeID((char*)hiSource) << 16;  // src: GUESS (low)
            unsigned long long loSource = AIProcess_GetEquippedLeftHand((char*)resolvedKey);  // src: GUESS (low)
            resolvedKey = (unsigned int)(hiPart | (short)BGSEquipType_GetEquipTypeID((char*)loSource));
        }
    }
    TESRace* raceData = this->race;  // src: GUESS (low)
    int selfKey = ((int (*)(char*))Actor_GetSex)((char*)this);  // src: GUESS (low)
    return sub_1403e8b50(raceData, selfKey, resolvedKey);
}

// sub_1406cb840  name: Actor::SetLastHitData  // src: LE_MAP (?SetLastHitData@Actor@@QAEXABVHitData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406cb840: TLS alloc-tag 0x74 scope forwarding *(self+0xF8) to sub_140727990
void Actor::SetLastHitData(void* arg__p) {
    SKD_FN(1406cb840);
    Opaque_1406cb840_arg* arg /* src: GUESS (low) */ = (Opaque_1406cb840_arg*)arg__p;
    TagScope_1406cb840 scope(0x74);  // src: GUESS (medium) // RAII restore of the TLS alloc tag
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (process)
        AIProcess_SetLastHitData(process, arg);  // src: GUESS (low)
}

// sub_1406cb8b0  name: Actor::ClearLastHitData  // src: LE_MAP (?ClearLastHitData@Actor@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406cb8b0 -- with the module-TLS tag word held at 0x74, if this->+0xf8 is set call sub_140727a40 on it.
void Actor::ClearLastHitData() {
    SKD_FN(1406cb8b0);
    TagScope_1406cb8b0 guard;
    AIProcess* process = this->currentProcess;  // src: GUESS (high) (name from currentProcess field)
    if (process != 0)
        AIProcess_ClearLastHitData(process);
}

// sub_1406cba30  name: Actor::IsMidAction  // src: FO4_PDB (Actor::IsMidAction, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.94; callees same 1, other 0)
char Actor::CanUseFurniture() {
    SKD_FN(1406cba30);
    char canUse = 0;  // src: GUESS (medium)
    // busy flags in actorState1 (0xC8) block furniture use
    if (this->actorState1.lifeState >= 0x10000000u)
        return 1;
    if (this->IsCasting(0))
        return 1;
    // actorState2 bit 13
    if ((this->actorState2.weaponState >> 13) & 1)
        return 1;
    if (Actor_GetCurrentVoiceState((char*)this))
        return 1;
    // string key inside the FixedStrings singleton
    clib::BSFixedString* animKey = &FixedStrings_GetSingleton()->isBusy;  // src: COMMONLIB (FixedStrings::isBusy)
    static_cast<IAnimationGraphManagerHolder&>(*this).GetGraphVariableImpl3(animKey, &canUse);
    return canUse;  // src: GUESS (low)
}

// sub_140672750  name: Actor::InitLightingPropertyPtr  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; Actor::InitLightingPropertyPtr: finds the lighting property of the actor's node and keeps it in the process; called after the 3D is loaded or a torch attached)
// sub_140672750 -- given an actor-like node: take its root node (vfunc[3]), find the matching bone/attach node
// (sub_140fddac0 lookup, else the first non-"BIP" child that has children and non-zero scale +0xf0 whose
// sub_1415199b0 yields a result, else the root itself) and hand the resolved sub_1415199b0 result to
// sub_140726200(this->+0xf8, result).
void Actor::InitLightingPropertyPtr(BSFadeNode* node /* src: GUESS (medium) */) {
    SKD_FN(140672750);
    if (!this->currentProcess) return;
    if (!node) return;
    NiNode* rootNode = (NiNode*)(char*)node->AsNode();  // src: GUESS (medium) (vfunc[3] root node)
    BSLightingShaderProperty* resolved = 0;  // src: GUESS (medium) (sub_1415199b0 result)
    if (!rootNode) return;
    NiNode* match = (NiNode*)((char* (*)(NiAVObject* node, void* key, bool b))BSUtilities_GetObjectByName)(node, &FixedStrings_GetSingleton()->skinAttachment, true);  // src: GUESS (medium) (bone/attach lookup)
    if (!match) {
        if (rootNode->children.freeIdx != 0) {
            unsigned idx = 0;  // src: GUESS (high) (loop index over children)
            do {
                if (match) break;
                Struct_140672750_child* child = (Struct_140672750_child*)(((char**)rootNode->children.data)[idx]);  // src: GUESS (medium) (child entry)
                if (child && child->name && _strnicmp((char*)child->name, str_BIP, 3) != 0) {
                    NiNode* childNode = (NiNode*)((char*)((NiObject*)child)->AsNode());  // src: GUESS (medium) (child node); class: RECORDED (receiver seen in the original game)
                    if (childNode && childNode->children.freeIdx != 0 && childNode->worldBound.radius != 0.0f) {
                        resolved = (BSLightingShaderProperty*)BSLightingShaderProperty_FindPerPixelLighting(childNode);
                        if (resolved) match = childNode;
                    }
                }
                idx++;
            } while (idx < rootNode->children.freeIdx);
            if (!match) match = rootNode;
        } else {
            match = rootNode;
        }
        if (resolved) {
            AIProcess_SetLightingShaderProperty(this->currentProcess, resolved);
            return;
        }
    }
    resolved = (BSLightingShaderProperty*)BSLightingShaderProperty_FindPerPixelLighting(match);
    AIProcess_SetLightingShaderProperty(this->currentProcess, resolved);
}

// sub_140673bb0  name: Actor::CanFly  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::CanFly: the race can fly, the graph allows it and the actor lives; stands before Actor::CanFlyHere; the condition IsAllowedToFly asks for it)
// sub_140673bb0 -- bool: owner flag bit7 set, sub-object query (vfunc[0x90]) did not flag, own flags bit12 set and
// bit9 clear, and the +0xb8 value getter (vfunc[1](0x18)) returns > 0.
bool Actor::CanFly() {
    SKD_FN(140673bb0);
    if (Bit_(this->race->data.flags, 7)) {
        char flagOut = 0;  // src: GUESS (low) out-param of vfunc 0x90
        FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings singleton
        IAnimationGraphManagerHolder* animHolder = &static_cast<IAnimationGraphManagerHolder&>(*this);  // src: COMMONLIB (IAnimationGraphManagerHolder base)
        animHolder->GetGraphVariableImpl3(&fixedStrings->injured, &flagOut);  // src: COMMONLIB (slot 0x12, bool graph variable)
        if (flagOut == 0) {
            unsigned state2 = this->actorState2.weaponState;  // src: GUESS (low) ActorState2 bits
            if (Bit_(state2, 12) && !Bit_(state2, 9)) {
                float value = static_cast<ActorValueOwner&>(*this).GetActorValue(0x18);  // src: COMMONLIB (ActorValueOwner::GetActorValue, slot 1)
                if (value > 0.0f) return true;
            }
        }
    }
    return false;
}

// sub_1406ab8e0  name: Actor::IsHorse  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::IsHorse: HasKeyword with the default object for the horse keyword; crime with horses and mounting ask for it)
// sub_1406ab8e0 -- tail-call this->vfunc[0x240](this, g->+0x4f8) if the global state flag (+0xc5b) is set,
// otherwise vfunc[0x240](this, 0).
char Actor::IsHorse() {
    SKD_FN(1406ab8e0);
    Struct_1406ab8e0_defaultObjMgr* defaultObjMgr = (Struct_1406ab8e0_defaultObjMgr*)BGSDefaultObjectManager_func();  // src: GUESS (medium) (callee is BGSDefaultObjectManager::func)
    // Slot 0x240 is vtbl index 0x48; not typed in Actor_vtbl because its argument types differ.
    if (defaultObjMgr->isInitialized != 0) {
        return this->HasKeywordHelper((BGSKeyword*)defaultObjMgr->horseKeyword);
    }
    return ((char (*)(void*, void*))(*(const Actor_vtbl**)this)->HasKeywordHelper)(this, 0);
}
