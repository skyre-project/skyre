// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
#include "types/bhkBoxShape.h"
#include "ref_release.h"
#include "types/BSHandleRefObject.h"
#include "types/ActionInput.h"
#include "types/Pathing.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/NiObject.h"
#include "types/Struct_14072d690.h"
#include "types/Struct_14018c870.h"
#include "types/BaseExtraList.h"
#include "types/ExtraDataList.h"
#include "types/BGSKeywordForm.h"
#include "types/IProcedureTreeItem.h"
#include "types/Struct_14072c6b0.h"
#include "types/Struct_140464650.h"
#include "types/MuzzleFlashEntry.h"
#include "types/AIPackageProcedureSlot.h"
#include "types/TESRace.h"
#include "types/TESCustomPackageData.h"
#include "types/AIProcess.h"
#include "types/TESPackage.h"
#include "types/IVisitProcedures.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/TESWorldSpace.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectCELL.h"
#include "types/PackageLocation.h"
#include <stdint.h>
#include <stddef.h>
#include "types/PlayerCharacter.h"
#include "field_vcall_dyn_cast.h"
#include "types/TESForm.h"
#include "types/BGSKeyword.h"
#include "types/PlayerCamera.h"
#include "types/HighProcessData.h"
#include "types/BSFadeNode.h"
#include "types/TESNPC.h"
#include "types/TESDataHandler.h"
#include "types/PathingRequestClosePoint.h"
#include <windows.h>
#include "types/NiObjectNET.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/MiddleHighProcessData.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/TESFurniture.h"
#include "types/NiNode.h"
#include "types/bhkWorld.h"
#include "types/NiAVObject.h"
#include <xmmintrin.h>
#include "types/BGSStoryEventManager.h"
#include "types/TESFaction.h"
#include "types/BGSLocation.h"
#include "types/_enums.h"
#include "types/MenuTopicManager.h"
#include "types/PackageTargetCriteria.h"
#include "skd_ints.h"
#include "ref_handle.h"
#include "types/FixedStrings.h"
#include "types/InventoryEntryData.h"
#include "types/_nested.h"
#include "types/BGSEquipSlot.h"
#include "field_ref_guard_lock_release.h"
#include "types/ActorPackageData.h"
#include "types/bhkSimpleShapePhantom.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/bhkCharacterController.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include "global_names.h"  // global names
#include "types/bhkUtilFunctions.h"
#include "types/Struct_14021eab0.h"

namespace {
// Struct_1406f00a0_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406f00a0_this {
    unsigned char _pad_0[0xB0];
    unsigned int equippedFormCount;                 // B0  src: GUESS (medium)
};
}

namespace {
// Struct_1406f22f0_Get3D2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406f22f0_Get3D2 {
    unsigned char _pad_0[0xF0];
    float boundRadius;                        // F0  src: GUESS (low)
};
}

namespace {
// Struct_1406f6720_param_2_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406f6720_param_2_b {
    unsigned char _pad_0[0x40];
    long long baseNpc;                    // 40  src: GUESS (medium)
};
}

namespace {
// Struct_TESNPC_faceNPC: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TESNPC_faceNPC {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0x8];           // 90
};
}

namespace {
// Struct_1406eb000_e: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406eb000_e {
    unsigned char _pad_0[0x8];
    void* equipSlot;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1406eb000_e2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406eb000_e2 {
    unsigned char _pad_0[0x8];
    void* equipSlot;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1406f6720_param_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406f6720_param_2 {
    unsigned char _pad_0[0x60];
    long long parentCell;                    // 60  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1406f6720_param_2) == 0x68, "Struct_1406f6720_param_2 layout");
}

namespace {
// Struct_1406e7dd0_tgt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e7dd0_tgt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406e7dd0_tgt) == 0x10, "Struct_1406e7dd0_tgt layout");
}

namespace {
// Struct_1406e7dd0_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e7dd0_state {
    unsigned char _pad_0[0x8];
    char* package;                        // 08  src: GUESS (medium)
    char* packageData;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1406e7dd0_state) == 0x18, "Struct_1406e7dd0_state layout");
}

namespace {
// Struct_1406e9b70_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e9b70_obj {
    unsigned char _pad_0[0xD8];
    unsigned int procedureType;                 // D8  src: GUESS (low) (field of TESPackage)
};
static_assert(sizeof(Struct_1406e9b70_obj) == 0xDC, "Struct_1406e9b70_obj layout");
}

namespace {
// Struct_1406f00a0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f00a0_cur {
    unsigned char _pad_0[0x80];
    long long nextNode;                    // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1406f00a0_cur) == 0x88, "Struct_1406f00a0_cur layout");
}

namespace {
// Struct_1406f0a20_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f0a20_DAT_1431a5720 {
    unsigned char _pad_0[0x20];
    int mode;                          // 20  src: GUESS (low) (field of VATS)
};
static_assert(sizeof(Struct_1406f0a20_DAT_1431a5720) == 0x24, "Struct_1406f0a20_DAT_1431a5720 layout");
}

namespace {
// Struct_1406f6720_lVar9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f6720_lVar9 {
    unsigned char _pad_0[0x30];
    long long parentNode;                    // 30  src: GUESS (medium)
    unsigned char _pad_38[0x128];
    unsigned short flags;              // 160  src: GUESS (low)
    unsigned char _pad_162[0x6];
};
static_assert(sizeof(Struct_1406f6720_lVar9) == 0x168, "Struct_1406f6720_lVar9 layout");
}

namespace {
// Struct_1407197d0_slotRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407197d0_slotRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407197d0_slotRef) == 0x10, "Struct_1407197d0_slotRef layout");
}

namespace {
// Struct_140721460_fixedStrings: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140721460_fixedStrings {
    unsigned char _pad_0[0xD8];
    unsigned char shield[0x8];           // D8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of FixedStrings)
};
static_assert(sizeof(Struct_140721460_fixedStrings) == 0xE0, "Struct_140721460_fixedStrings layout");
}

namespace {
// Struct_140723510_fixedStrings: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140723510_fixedStrings {
    unsigned char _pad_0[0x490];
    unsigned char targetLocation[0x8];          // 490  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of FixedStrings)
};
static_assert(sizeof(Struct_140723510_fixedStrings) == 0x498, "Struct_140723510_fixedStrings layout");
}

namespace {
// Struct_1407237c0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407237c0_ref {
    unsigned char _pad_0[0xC8];
    unsigned int lifeState;                 // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407237c0_ref) == 0xCC, "Struct_1407237c0_ref layout");
}


namespace {
// Struct_14072d690_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14072d690_v4 {
    unsigned char _pad_0[0xE8];
    unsigned int boolBits;                 // E8  src: GUESS (low)
};
static_assert(sizeof(Struct_14072d690_v4) == 0xEC, "Struct_14072d690_v4 layout");
}

namespace {
// Struct_1406f6720_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f6720_res {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x150];
    unsigned int actorHandle;                // 15C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f6720_res) == 0x160, "Struct_1406f6720_res layout");
}

namespace {
// Struct_1407237c0_body: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407237c0_body {
    void* unk00;                        // 00
};
static_assert(sizeof(Struct_1407237c0_body) == 0x8, "Struct_1407237c0_body layout");
}
struct Pathing;
// Opaque_1406a57e0_e: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a57e0_e;

// Opaque_1406ee810_v26: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406ee810_v26;

// Opaque_14072d690_v9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14072d690_v9;

namespace {
// Struct_1406f00a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f00a0_node {
    unsigned char _pad_0[0x80];
    long long listIt;                    // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1406f00a0_node) == 0x88, "Struct_1406f00a0_node layout");
}


namespace {
// Struct_1406f6720_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f6720_d {
    unsigned char _pad_0[0x10];
    float refraction;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406f6720_d) == 0x18, "Struct_1406f6720_d layout");
}


namespace {
// Struct_14072d690_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14072d690_v16 {
    unsigned char _pad_0[0x4];
    unsigned int arrestCount;                 // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_14072d690_v16) == 0x8, "Struct_14072d690_v16 layout");
}

namespace {
// Struct_14072d690_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14072d690_v7 {
    unsigned char _pad_0[0xE0];
    unsigned char crimeGroup[0x10];          // E0  src: GUESS (low)
    unsigned char isMenuPending;                // F0  src: GUESS (low)
    unsigned char _pad_F1[0x7];
};
static_assert(sizeof(Struct_14072d690_v7) == 0xF8, "Struct_14072d690_v7 layout");
}

namespace {
// Struct_14072d690_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14072d690_v6 {
    unsigned char _pad_0[0xE0];
    float warnTimer;                        // E0  src: GUESS (medium)
    int warningCount;                          // E4  src: GUESS (low)
    void* trespassLocation;                        // E8  src: GUESS (low)
    int crimeIndex;                          // F0  src: GUESS (low)
    int warningLimit;                          // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_14072d690_v6) == 0xF8, "Struct_14072d690_v6 layout");
}
extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
void  BSAutoLock_BSSpinLock_ctor(void*, void*);
char* TESPackage_GetCustomPackageData(void*);
char* TESCustomPackageData_GetProcedureTree(void*);
void* ActorPackage_GetProcedureExecState(void*);
void  ActorPackage_SetProcedureExecState(void*, void*);
int   Actor_GetProcessLevel_af250(void* actor);
void* AIProcess_GetActorPackage(void*);
}
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
struct SpinLock { unsigned owner; long count; };
struct Guard {
    SpinLock* l;
    __forceinline Guard(void* lk) { BSAutoLock_BSSpinLock_ctor(this, lk); }
    __forceinline ~Guard() {
        SpinLock* p = l;
        if (p) {
            _mm_lfence();
            if (p->owner == GetCurrentThreadId()) {
                if (p->count == 1) {
                    p->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&p->count, 0, 1);
                } else {
                    _InterlockedDecrement(&p->count);
                }
            }
        }
    }
};
struct Ctx {
    void* arg;
    void* pkgData;
    char* target;
    char* state;
    bool  done;
    bool  flag;
    bool  again;
    char  pad[5];
    void* extra;
    float time;
    int   gameHour;
};
struct Eval {
    Ctx*  ctx;
    void* data;
    unsigned short w;
    bool  b;
};
}
typedef long long ll;
struct ActorState;
struct FixedStrings;
struct IAnimationGraphManagerHolder;
struct Struct_14017be10;
struct Struct_1406e8240;
struct Struct_140818d00;
struct Struct_1411b6ab0;
extern "C" {
TESPackage* AIProcess_GetRunOncePackage(Struct_1406e8240* owner);
void AIProcess_SetAnimationActiveFlag(void*, int);
void AIProcess_AddToRunOnceProcedureIndex(void*, int);
int  TESPackage_GetProcedureCountForType(unsigned);
char TESPackage_IsScriptPackage(ll);
void TESObjectREFR_SetCurrentSceneActionComplete(void*, int);
char TESPackage_IsInterruptPackage(ll);
extern int* DAT_1420b7dc0[];
}
extern "C" char* DAT_1431df300;
extern "C" int TESPackage_QInterruptOverrideType(char* a);  // 140498840
extern "C" float DAT_1417e2820;
extern "C" Pathing* DAT_1431df208;
extern "C" void* DAT_1431df268;
extern "C" void* DAT_1431df270;
extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(void* a, unsigned* out);  // 140164c80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, long long * out);  // 14017ed00
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" bool TESObjectREFR_HasObjectId(TESObjectREFR* self, int x);  // 1402e8440
extern "C" void* TESObjectREFR_GetContainer(char* self);  // 1402e8660
extern "C" long long TESObjectREFR_GetInventoryItem(TESObjectREFR* self, void* a, unsigned b);  // 1402e88f0
extern "C" float TESObjectREFR_GetDistanceSqFromReference(TESObjectREFR* a, TESObjectREFR* b, bool allowFlag11, bool skipCheck);  // 1402f41e0
extern "C" long long TESPackage_GetLocationWorld(TESPackage* param_1, Actor* param_2);  // 140499cf0
extern "C" long long TESPackage_GetLocationCell(TESPackage* param_1, Actor* param_2);  // 140499f50
extern "C" unsigned* TESPackage_GetLocationCoord(TESPackage* param_1, unsigned* param_2, long long* param_3);  // 14049a190
extern "C" int TESPackage_GetInitialTargetCount(TESPackage* self);  // 14049c430
extern "C" float TESPackage_GetPackageRadiusActorToRefTarget(long long param_1, long long* param_2, long long param_3);  // 14049e410
extern "C" char* PackageLocation_GetLocReference(PackageLocation* self);  // 1404a3550
extern "C" int* PackageTarget_GetTargReference(PackageTargetCriteria* self, void* out);  // 1404a6610
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, Actor* key);  // 1404d71a0
extern "C" void* Pathing_MakePathingLocation_d75a0(void* a, void* out, void* c, TESObjectCELL* d, TESWorldSpace* e);  // 1404d75a0
extern "C" bool Pathing_ComputeLowPathDistance(void* a, void* b, void* c, float* out);  // 1404da4d0
extern "C" void Actor_PutItemInReference(TESObjectREFR* self, TESBoundObject* item, void* unused, char* src, int count, int filter);  // 14068a6c0
extern "C" unsigned char Actor_SetPathfindingGoal_a57e0(Actor* self, void* a, TESObjectCELL* b, TESWorldSpace* c, float d, Opaque_1406a57e0_e* e);
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" char AIProcess_CheckIfHasObject_LowOrMiddleHigh(AIProcess* self, Actor* a2, int a3);  // 140732930
extern "C" void BSPathingLocation_dtor_b6ab0(Struct_1411b6ab0* self);
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c
namespace {

struct PathObj {
    char data[48];
    __forceinline ~PathObj() {
        BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)this);
    }
};

}
extern "C" PlayerCharacter* DAT_143230778;
extern "C" long long DAT_14219ded8;
extern "C" void TESDataHandler_GetClearingData(long long);  // 1401c2280
extern "C" void HighProcessData_dtor(long long);  // 14071c490
extern "C" void MemoryManager_FreeBlock_0ba70(void*, unsigned long long);  // 14010ba70
extern "C" void MiddleHighUtil_ClearReservation(long long*, long long);  // 14071a600
extern "C" void AIProcess_RemoveAllQueuedItems(long long*);  // 1407211e0
extern "C" void MiddleHighProcessData_dtor(long long);  // 140733340
extern "C" void ActorPackage_NullOut(long long*);  // 1406e0300
extern "C" void AIProcess_ClearData(long long*);  // 14071a3b0
extern "C" void CachedValues_dtor(long long);  // 140738750
extern "C" void BSModelDB_ReleaseEntry(void*);  // 14020c650
extern "C" void Free_e3eb0(long long*, long long);  // 140ce3eb0
extern "C" void BSTArrayHeapAllocator_Deallocate(long long*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(long long*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(long long*);  // 140ce0f30
extern "C" void LinkedList_ClearNodes(long long);  // 14017b860
extern "C" void BSSimpleList_Clear_efa80(long long*);  // 1406efa80
extern "C" void sub_1406e01d0(long long*);
typedef long long (*VF)(...);
#define RELEASE(x) do { \
    int _o = (int)_InterlockedExchangeAdd((long *)((x) + 0x28), -1); \
    if (((unsigned)(_o - 1) & 0x3ff) == 0) \
        ((VF)(*(const NiRefObject_vtbl**)((x) + 0x20))->DeleteThis)((x) + 0x20); \
} while (0)
extern "C" char Actor_IsKnockedDown(long long);  // 140687a20
extern "C" void ActionInput_dtor_f3900(void *);  // 1401f3900
struct ActionInput;
struct Struct_140556020;
extern "C" char BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(long long, long long);  // 1405503f0
extern "C" void* ActionInput_ctor(ActionInput* self, int value, Actor* refA, BGSKeyword* extra, char* refB);  // 1401f3a20
extern "C" void AIProcess_StopCurrentIdle(AIProcess*, Actor*, int);  // 1406f0e30
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void ActionOutput_ctor(void *);  // 14023fea0
extern "C" long long TESCondition_IsTrue_a6e20(long long, TESObjectREFR*, long long);  // 1404a6e20
extern "C" unsigned char AIProcess_LoadAnimationAndSetupCallbackOrPlayIdle(AIProcess*, Actor*, unsigned, void *, char);  // 140703360
extern "C" void BSFixedString_assign_b11e0(void *, long long);  // 140eb11e0
extern "C" long long Actor_CanUseIdle(Actor*, long long);  // 140673760
extern "C" long long BGSDefaultObjectManager_GetDefaultObject(unsigned);  // 140154440
extern "C" unsigned char Actor_GetRequiresIdleStop(Actor* self);  // 140673d00
extern "C" char vtbl_1418058f8[];
extern "C" char vtbl_1418058c0[];
extern "C" long long DAT_1431df410;
extern "C" long long DAT_1431a5720;
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned DAT_14209fb60;
extern "C" unsigned DAT_14209fb78;
extern "C" int DAT_14323042c;
extern "C" char TESActionData_Process(void *);  // 14078db80
extern "C" void AIProcess_ClearPendingIdleAnimationData(AIProcess*);  // 1406f1190
extern "C" void AIProcess_SetEating(long long, int);  // 1407235a0
extern "C" FixedStrings* FixedStrings_GetSingleton();  // 1401544f0
extern "C" unsigned DAT_1420b7028;
extern "C" float DAT_14324418c;
extern "C" long long DAT_1432441a8;
extern "C" long long DAT_1432441b0;
extern "C" float DAT_1420ccad4;
extern "C" float DAT_1420ccad8;
extern "C" float DAT_1420a05f8;
extern "C" float DAT_1420a0610;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" bool Actor_IsPathing(Actor*);  // 1406a6980
extern "C" bool Actor_IsMoving(Actor*);  // 1406aefa0
extern "C" int* AIProcess_GetOccupiedFurniture(AIProcess*, void*);  // 140725300
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" TESPackage* ExtraDataList_GetPackageExtra(void*);  // 140164cc0
extern "C" void AIProcess_SetupSpecialIdle(AIProcess*, Actor*, unsigned, long long, bool, bool, long long);  // 1406f0a20
extern "C" long _tls_index;
extern "C" char ModelLoader_IsReferenceQueued(long long, long long*);  // 140196600
extern "C" unsigned char AIProcess_GetUpdate3DModelFlag(AIProcess*);  // 140724680
extern "C" char TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void ShadowSceneNode_RemoveObject(long long, long long, int, int);  // 14150e1f0
extern "C" void ShadowSceneNode_ProcessQueuedRemovals(long long, int);  // 14150dbf0
extern "C" void TESObjectREFR_TrySet3D(long long*, void*, int);  // 14017fcd0
extern "C" char ActorState_DoGetMoveModeBits(long long, int);  // 1406e1530
extern "C" char ActorState_DoSetMoveMode(ActorState* self, unsigned short bits);  // 1406e1490
extern "C" void TESObjectCELL_AttachReference3D(long long, long long*, int);  // 1402d77d0
extern "C" void MagicUtilities_SendSwitchRaceComplete(long long*);  // 1405d56c0
extern "C" void sub_140727b00(long long, char*);
extern "C" void RecurseAndRemoveObjectsFromPalette(long long, long long*);  // 140eff5f0
extern "C" void TESNPC_ClearHead(TESNPC*);  // 1403c14a0
extern "C" void sub_14071fe60(long long);
extern "C" void TESNPC_InitHead(TESNPC*, long long**, long long);  // 1403c3b70
extern "C" void* Actor_GetActorHandle(long long*, void*);  // 140687400
extern "C" void BSShaderProperty_SetFadeNodeRecurse(long long*, long long);  // 1414e7f80
extern "C" void TESObjectREFR_ReplaceModel(long long*);  // 1402eeaa0
extern "C" void BSFaceGenAnimationData_ToggleCompositeEffect(long long, unsigned char, int);  // 140424410
extern "C" char Actor_IsRefractive(long long*);  // 1406d4620
extern "C" long long BaseExtraList_GetExtraByType_0x47(long long*);  // 140164140
extern "C" void Actor_InitLightingPropertyPtr(long long*, BSFadeNode*);  // 140672750
extern "C" void TESObjectREFR_SetScale(long long*, float);  // 1402e6f80
extern "C" void BSShaderProperty_SetFlagRecurse(long long, int, int, unsigned);  // 1414e81f0
extern "C" void ShadowSceneNode_AddObject(long long, long long);  // 14150cf20
extern "C" void AIProcess_ClearAll3DUpdateFlags(long long);  // 140724640
extern "C" void TaskQueueInterface_PostRefMessage0x55(long long, long long*);  // 140668350
extern "C" long long DAT_14219e5e8;
extern "C" char DAT_1432303b3, DAT_1432303b2;
extern "C" long long DAT_1420d68b0;
extern "C" char DAT_1421a3f58;
extern "C" long long DAT_143242650;
extern "C" void MuzzleFlash_Reset(void*);  // 1407f5a50
struct Rec;
extern "C" void* TESDataHandler_GetCellFromWorldCoord(TESDataHandler* mgr, float x, float y, TESWorldSpace* zone, char flag);  // 1401bb480
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(TESObjectREFR* self);  // 1402f3e00
extern "C" long long TESPackage_GetLocationRadius(TESPackage* self, Actor* target);  // 14049a4b0
extern "C" void* Pathing_MakePathingLocation_d7300(void* a1, void* out, void* a3, char* obj);  // 1404d7300
extern "C" void PathingRequest_dtor(void** a);  // 1404e3290
extern "C" PathingRequestClosePoint* PathingRequestClosePoint_ctor_f2240(char* self);  // 1404f2240
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" char DAT_1418dcf48[];
extern "C" float DAT_141b5be9c;
extern "C" float DAT_141b5bf14;
namespace {
struct PathTmp {
    void* vt;
    volatile long rc;
};
}
extern "C" char Actor_IsTargetable(Actor* s);  // 1403ccaa0
extern "C" unsigned char ActorState_DoClearMoveModeBits(char* a, char* b);  // 1406e14d0
extern "C" unsigned long long AIProcess_EnterCombat(AIProcess* self, Actor* actor, Actor* target, Struct_140818d00* arg4);  // 1406f5520
extern "C" unsigned long long BSUtilities_GetObjectByName(void*, void*, int);  // 140fddac0
extern "C" void ActorPackage_Clear(void* p, Actor*);  // 1406e0210
extern "C" void AIProcess_SetupNewPackage(AIProcess* self);  // 1406f3ef0
extern "C" void AIProcess_ClearTarget(void* self);  // 1406e97b0
extern "C" void ActorPackage_InitFromPackage(void* list, TESPackage* a, TESObjectREFR* u, Actor* b);  // 1406e0420
extern "C" void AIProcess_ClearMovementStopped(void* self);  // 1406f6dc0
extern "C" bool BaseExtraList_HasExtra(char* self, unsigned idx);  // 1401573e0
extern "C" void ExtraDataList_SetCachedScale(char* list, float a, float b);  // 140160b20
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned* TESObjectREFR_GetMarkerUser(TESObjectREFR* self, unsigned* out, unsigned a, unsigned char flag);  // 1402ff140
extern "C" bool TESObjectREFR_SetMarkerUsed(TESObjectREFR* self, unsigned param_2, void** expectedOwner, char create, char skipOwnerCheck);  // 1402ff270
extern "C" bool TESObjectREFR_SetMarkerReserved(TESObjectREFR* self, unsigned int p2, long long targetRef, char allowCreate, char allowMismatch);  // 1402ff520
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa60(char* a);  // 1402ffa60
extern "C" void Actor_StartFurnitureScaleAnim(void** self, float magnitude);  // 140679670
extern "C" void sub_14068cb60(char* t, int a, void* b);
extern "C" void Actor_SetChaseBip(long long self, char flag);  // 14068f290
extern "C" void Actor_HideShield(char* self, unsigned char flag);  // 140691fe0
extern "C" unsigned long long sub_1406a0f50(char* self);
extern "C" void Actor_ClearPath(char* self);  // 1406a61f0
extern "C" bool AIProcess_TestByte136Flag8(char* a);  // 1406ea000
extern "C" bool sub_1406f63a0(char* self);
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* self, char* actor, unsigned int newState, unsigned int* handle, unsigned int a5);  // 1407246a0
extern "C" bool PlayFurnitureAnimation(char* self, char* actor, bool a3, void* position, float zOffset, long long a6, long long resultOut);  // 1407366d0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_141b5be28;
extern "C" int* DAT_1420b7dc0[];
extern "C" float DAT_143275608;
namespace {
struct RWReadScope {
    unsigned* lock;
    __forceinline RWReadScope(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~RWReadScope() {
        if (lock) {
            BSReadWriteLock_UnlockForRead(lock);
        }
    }
};

struct SpinLockScope {
    unsigned* lock;
    __forceinline SpinLockScope(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockScope() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lock + 1));
                }
            }
        }
    }
};

}
extern "C" void IAnimationGraphManagerHolder_SetGraphVariableNiPoint3();  // 1405535c0
extern "C" void  Actor_StopInteractingQuick(Actor*, bool);  // 1406d2a40
extern "C" void  Actor_InterruptCast(Actor*, int);  // 1406d6690
extern "C" void  AIProcess_ClearMuzzleFlashes(AIProcess*);  // 1406ff380
extern "C" void IAnimationGraphManagerHolder_SetRagdollPhysicsWorld(IAnimationGraphManagerHolder* self, Struct_140556020* visitor);  // 1406b7e60
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* self);  // 1402ebce0
extern "C" void  NiAVObject_UpdateRigidConstraints(void*, bool, bool, bool);  // 14105a360
extern "C" void bhkUtilFunctions_SetLayerAndGroup(void* p1, unsigned int p2, unsigned int p3);  // 1410532a0
extern "C" void sub_140734b90(IAnimationGraphManagerHolder* self, void* visitContext);
extern "C" void  IAnimationGraphManagerHolder_InitRagdoll(void*, void*);  // 1406b8190
extern "C" void IAnimationGraphManagerHolder_UpdateRagdollConstraints(void** self, void* arg);  // 1406b7d50
extern "C" void DoKnockAction(Actor* obj);  // 1407360d0
extern "C" float DAT_1420aaef8;
extern "C" float DAT_1420aae98;
extern "C" float DAT_1420aaf10;
extern "C" char sub_140687a40(long long*);
extern "C" char Actor_IsImmobile(long long*);  // 1406a03b0
extern "C" int  AIProcess_GetAnimAction(long long process);  // 1406f6470
extern "C" void Actor_Stagger(long long*, float, char*);  // 14069fc00
extern "C" long long* Actor_GetCharController(long long*);  // 140675310
extern "C" void bhkCharacterController_SetVelocityModifier(long long*, void*, float);  // 141065f50
extern "C" void AIProcess_ComputeLastTimeProcessed(long long);  // 1406e8370
extern "C" bool bhkRagdollPenetrationUtil_Initialize(long long self, long long apRoot, unsigned aiGroup);  // 14105e8f0
extern "C" void Actor_SetHavokWeapon_c7cb0(long long*, unsigned);  // 1406c7cb0
extern "C" void IAnimationGraphManagerHolder_HasRagdoll(long long*, char*);  // 1406b7c40
extern "C" void bhkWorld_SetMotion(long long, int, int, int, int);  // 14104cb90
extern "C" void bhkUtilFunctions_SetLayer(NiAVObject*, int);  // 141053280
extern "C" void NiAVObject_Update(long long, void*);  // 140ee0930
extern "C" void TESHavokUtilities_AddExplosionImpulse(long long, void*, float, int);  // 1404048e0
extern "C" void TaskQueueInterface_QueueActorKnockExplosion(long long, long long*, float, float, float, float);  // 1406682b0
namespace { __forceinline float sq(float x){ return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); } }
extern "C" bool TESForm_TestFormFlags_bf6b0(char* a);  // 1402bf6b0
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" void TESFaction_SetPCAnEnemy(TESFaction* s, char on);  // 1403b4b40
extern "C" long long* BGSArrestEvent_ctor(long long* out, TESObjectREFR* a, char* b, long long c, unsigned d);  // 140530e10
extern "C" unsigned BGSStoryEventManager_AddEvent_Impl(BGSStoryEventManager* self, unsigned a, void* b);  // 1405339b0
extern "C" TESObjectREFR* MenuTopicManager_GetActorIsInDialogue(MenuTopicManager* self);  // 1405f06c0
extern "C" void MenuTopicManager_SpeakerShutMenu(MenuTopicManager* self, char* target, bool closeMenu);  // 1405f0ad0
extern "C" unsigned char Actor_IsInDialoguewithPlayer(Actor* self);  // 140672e00
extern "C" TESFaction* Actor_GetCrimeTrackingFaction(TESObjectREFR* self);  // 14067ea40
extern "C" unsigned char Actor_IsAlarmed(char* a);  // 140681d60
extern "C" unsigned char Actor_IsPlayerResistingArrest(TESObjectREFR* self);  // 140684450
extern "C" void Actor_EndInterruptPackage(Actor* self, char quick);  // 140687080
extern "C" unsigned char Actor_Request360LOS(Actor* self, Actor* a, unsigned b);  // 1406a2460
extern "C" bool Actor_RequestRotate_a5bf0(Actor* self, float* v, float t);  // 1406a5bf0
extern "C" void AIProcess_ProcessFollow(AIProcess* self, Actor* actor, void* useFallback, unsigned int a4, bool preferRun);  // 1406e9cd0
extern "C" unsigned int AIProcess_GetEndAlarmOnActor(char* a);  // 1406eb4e0
extern "C" void AIProcess_SetEndAlarm(char* a, unsigned char b);  // 1406eb4f0
extern "C" unsigned char AIProcess_QTalkingtoPC(char* a);  // 1406f5180
extern "C" bool PlayerCharacter_IsSleepingorResting(char* a);  // 140741350
extern "C" void PlayerCharacter_InterruptSleep(char* a);  // 140741580
extern "C" char* ProcessLists_GetCrimeinGlobalCrimeList_82700(char* self, int type, unsigned int id);  // 140782700
extern "C" void CombatManager_StopCombatWithActor(char* self, TESObjectREFR* arg);  // 1408522a0
extern "C" float DAT_1419216e4;
extern "C" float DAT_1420a02c8;
extern "C" unsigned int DAT_1420b3ad0;
extern "C" char* DAT_14219e570;
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" CRITICAL_SECTION DAT_1432442a8;
extern "C" char* DAT_143254a78;
namespace {

struct RefGuard_14072d690 {
    char* p;
    __forceinline RefGuard_14072d690() : p(nullptr) {}
    __forceinline ~RefGuard_14072d690() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* obj = p + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};

struct CSGuard {
    CRITICAL_SECTION* cs;
    __forceinline CSGuard(CRITICAL_SECTION* c) : cs(c) {
        EnterCriticalSection(c);
    }
    __forceinline ~CSGuard() {
        LeaveCriticalSection(cs);
    }
};

}
extern "C" void* Actor_GetBestFood(TESObjectREFR* self);  // 14068be20
extern "C" void Actor_Eat(TESObjectREFR* self, char* ing, void* extra);  // 1406d5550
namespace {
// Struct_1406eb000_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406eb000_d {
    long long form;                    // 00  src: GUESS (medium)
    long long equipSlot;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406eb000_d) == 0x10, "Struct_1406eb000_d layout");
}
extern "C" bool BGSEquipSlot_CheckForSlotConflict(void*, BGSEquipSlot*);  // 14038f910
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);  // 140ce0a20
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
namespace {
struct Functor {
  void* vt; char* owner;
  Functor(char* o) : vt(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(o) {}
  ~Functor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
struct TES;
extern "C" void SandBoxActorPackageData_InitLocation(void*, Actor*, long long);  // 1407bd8d0
extern "C" bool SandBoxActorPackageData_MoveToNextLocation(void*);  // 1407bdce0
extern "C" bool TES_IsCellLoaded(void*, TESObjectCELL*, int);  // 1401a2200
extern "C" void Actor_WarpTo(Actor*, float*, float, float, void*, void*, bool);  // 140677370
extern "C" bool Actor_RefreshEquippedActorValueCharge_a58b0(Actor* self, void* a, float f, void* d);  // 1406a58b0
extern "C" TES* DAT_1432303b8;
extern "C" const float DAT_141b5be80;
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141b5be50[];
extern "C" char DAT_1417fde5c[];
extern "C" char DAT_1419216c8[];
extern "C" char DAT_1433378e4[];
extern "C" char DAT_1420b7040[];
extern "C" char DAT_1420bce08[];
extern "C" char DAT_143337858[];
extern "C" char DAT_1433378c8[];
extern "C" char DAT_1433378e0[];
extern "C" char DAT_143337960[];
extern "C" char DAT_143337898[];
extern "C" char DAT_143337918[];
extern "C" char DAT_143337930[];
extern "C" char vtbl_141826ec8[];
extern "C" char vtbl_141827e28[];
extern "C" char vtbl_141827fe0[];
extern "C" char vtbl_141828d48[];
extern "C" char vtbl_1418272c0[];
extern "C" char vtbl_1418286a8[];
extern "C" char vtbl_141828848[];
namespace {
// Struct_140701e60_DAT_1419216c8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140701e60_DAT_1419216c8 {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
};
static_assert(sizeof(Struct_140701e60_DAT_1419216c8) == 0x8, "Struct_140701e60_DAT_1419216c8 layout");
}
namespace {
// Struct_140701e60_boxShape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140701e60_boxShape {
    unsigned char _pad_0[0x10];
    void* shape;                        // 10  src: GUESS (medium)
    long long serializable;                    // 18  src: GUESS (low) (field of bhkBoxShape)
    unsigned int materialID;                 // 20  src: GUESS (low) (field of bhkBoxShape)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140701e60_boxShape) == 0x28, "Struct_140701e60_boxShape layout");
}
extern "C" long long AIProcess_SetRefreshFlareFlags(char* self);  // 140727200
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bhkRefObject* bhkRefObject_ctor(void** self);  // 141082510
extern "C" bhkCharacterController* AIProcess_GetCharController(AIProcess* self);  // 140722110
namespace {
// hkpSimpleShapePhantom construction info (0x70 bytes, built on the stack)
struct PhantomInfo {
  unsigned filter;        // +0x00
  unsigned pad04;
  void* shape;            // +0x08
  unsigned char type;     // +0x10
  unsigned char pad11[7];
  void* arrData;          // +0x18  small array {data, size, capacity|flags}
  unsigned arrSize;       // +0x20
  unsigned arrCap;        // +0x24
  unsigned pad28[2];
  float rot[12];          // +0x30 3 rows of 4
  float pos[4];           // +0x60
};

inline void once_init(volatile int* flag) {
  if (*flag != 2) MemoryManager_Instance_cbuffer.OneTimeInit(flag);
}
}

// sub_1406e7dd0  name: AIProcess::VisitProcedureTree  // src: FO4_PDB (order: between 1406e7560 and 1406e81d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 536, here 480)
// sub_1406e7dd0 -- run a package procedure step (alloc tag 0x73) under the package-state spin
//   lock: resolve the package's procedure tree (sub_140499c10 / sub_14049f280), make sure the
//   state has its procedure data (sub_1406e0620, else create via proc vfunc +0x38 and store with
//   sub_1406e0640), then evaluate the procedure (vfunc +0x20) with a context built from the
//   arguments, repeating while the procedure asks for re-evaluation, the actor still runs this
//   package state (sub_1407220d0) and fewer than 20 passes were made. Returns true when it ended
//   on this state with the context's `done` flag set.
bool AIProcess::VisitProcedureTree(Actor* arg /* src: GUESS (medium) */, char* state /* src: GUESS (high) */, IVisitProcedures* extra /* src: GUESS (medium) */, float time /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */, bool done /* src: GUESS (medium) */) {
    SKD_FN(1406e7dd0);
    TagScope tag(0x73);  // src: GUESS (low)
    bool r = false;  // src: GUESS (medium)
    Guard g(state);  // src: GUESS (medium)
    Eval e;  // src: GUESS (medium)
    Ctx c;  // src: GUESS (medium)
    TESPackage* pkg = (TESPackage*)((Struct_1406e7dd0_state*)state)->package;  // src: GUESS (medium)
    TESCustomPackageData* procRoot;  // src: GUESS (low)
    IProcedureTreeItem* proc;  // src: GUESS (medium)
    Struct_1406e7dd0_tgt* tgt;  // src: GUESS (medium)
    if (pkg && (procRoot = pkg->GetCustomPackageData()) != 0 && (proc = (IProcedureTreeItem*)TESCustomPackageData_GetProcedureTree(procRoot)) != 0 &&
        (tgt = (Struct_1406e7dd0_tgt*)((Struct_1406e7dd0_state*)state)->packageData) != 0) {
        void* data = ActorPackage_GetProcedureExecState(state);  // src: GUESS (medium)
        if (!data) {
            data = (void*)proc->CreateExecState();
            ActorPackage_SetProcedureExecState(state, data);
        }
        c.arg = arg;
        c.pkgData = pkg->ownerQuest;
        c.target = (char*)&tgt->unk08;
        c.state = state;
        c.done = done;
        c.flag = flag;
        c.again = false;
        c.extra = extra;
        c.time = time;
        c.gameHour = arg->GetProcessLevel();  // retail 0x1406e7ead: rcx = [rbp+0x48] = arg (same value stored to c.arg)
        e.b = ((bool (*)(char*))(*(IProcedureTreeItem_vtbl**)proc)->GetSuccessCompletesPackage)((char*)proc);
        e.ctx = &c;
        e.data = data;
        e.w = 0;
        unsigned n = 0;  // src: GUESS (high)
        bool same;  // src: GUESS (medium)
        do {
            c.again = false;
            ((void (*)(char*, Eval*))(*(IProcedureTreeItem_vtbl**)proc)->Process)((char*)proc, &e);
            ++n;
            same = AIProcess_GetActorPackage(this) == state;
            if (!c.again || n >= 20) {
                if (same && c.done) r = true;
                goto out;
            }
        } while (same);
        r = false;
    out:;
    }
    return r;
}

// sub_1406e9b70  name: AIProcess::AddToProcedureIndexRunning  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406e9b70 -- advance a cursor (index @+0x34 or via accessor pair sub_140721f50/sub_140722090 (set/add) and
// sub_140721f30/sub_140722070 (get)) by `n` on a stream-like object, clamp it (<0 -> 0; >= table limit -> limit-1) and,
// when the current table entry (table DAT_1420b7dc0[obj->+0xd8][cursor]) == 0x36, run the one-shot completion hook
// (flag +0x136 bit 5): sub_1402e6ab0(arg,1) if sub_1404973d0(obj); then sub_1406fd710(self,arg,obj) unless sub_14049c4d0(obj).
void AIProcess::AddToProcedureIndexRunning(Actor* arg /* src: GUESS (low) */, int n /* src: GUESS (medium) */) {
    SKD_FN(1406e9b70);
    ll obj = (ll)AIProcess_GetRunOncePackage((Struct_1406e8240*)this);  // src: GUESS (medium)
    if (obj == 0) obj = (ll)this->currentPackage.package;
    if (this->middleHigh != 0) AIProcess_SetAnimationActiveFlag(this, 0);
    if (AIProcess_GetRunOncePackage((Struct_1406e8240*)this) != 0) AIProcess_AddToRunOnceProcedureIndex(this, n);
    else this->currentPackage.currentProcedureIndex += n;
    int cur = this->GetCurrentPackage_140721f30() != nullptr ? this->GetRunOnceProcedureIndex() : this->currentPackage.currentProcedureIndex;  // src: GUESS (medium)
    if (cur < 0) this->SetProcedureIndexRunning(0);
    if (obj != 0) {
        int lim = TESPackage_GetProcedureCountForType(((Struct_1406e9b70_obj*)obj)->procedureType);  // src: GUESS (medium)
        cur = this->GetCurrentPackage_140721f30() != nullptr ? this->GetRunOnceProcedureIndex() : this->currentPackage.currentProcedureIndex;
        if (cur >= lim) this->SetProcedureIndexRunning(lim - 1);
        int kind = ((Struct_1406e9b70_obj*)obj)->procedureType;  // src: GUESS (medium)
        cur = this->GetCurrentPackage_140721f30() != nullptr ? this->GetRunOnceProcedureIndex() : this->currentPackage.currentProcedureIndex;
        if (Procedure_Action[kind][cur] == 0x36) {
            if (TESPackage_IsScriptPackage(obj)) TESObjectREFR_SetCurrentSceneActionComplete(arg, 1);
            // one-shot completion: flag bit 5 guards it
            if ((this->lowProcessFlags & 0x20) == 0) {
                if (TESPackage_IsInterruptPackage(obj) == 0) {
                    this->PackageDone(arg, (TESPackage*)obj);
                    this->lowProcessFlags |= 0x20;
                }
            }
        }
    }
}

// sub_1406eb500  name: AIProcess::CanProcessPackage  // src: LE_MAP (?CanProcessPackage@AIProcess@@QBE_NPAVActor@@PAVTESPackage@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406eb500: returns true unless a2 is the global sentinel and/or fails the checks; final byte test on a3+0x24
bool AIProcess::CanProcessPackage(Actor* obj /* src: GUESS (medium) */, TESPackage* other /* src: GUESS (medium) */) {
    SKD_FN(1406eb500);
    if (((char*)obj) == TESObjectREFR_pPlayerRefr)
        return true;
    if (!obj->IsInActiveCombat())
        return true;
    if (TESPackage_QInterruptOverrideType((char*)other) == 4)
        return true;
    // true only when byte 0x24 is 0x1a or 0x2a (bit 4 is ignored)
    return ((unsigned char)(other->packData.packType - 0x1a) & 0xef) == 0;
}

namespace {
namespace handover {
constexpr uint8_t kActorCharacter = 0x3E;  // TESForm::formType

// ObjectstoAcquire
struct ObjectToAcquire {
    unsigned reference;      // 00
    TESBoundObject* object;  // 08
};

__forceinline void Find(uint32_t* handle, refhandle::ReferencePointer* reference) {
    BSPointerHandleManagerInterface_GetSmartPointer(handle, (Struct_14017be10*)&reference->object);
}

__forceinline Actor* AsActor(TESObjectREFR* reference) {
    return reference->formType == kActorCharacter ? (Actor*)reference : nullptr;
}

// Is the target an actor, or an object that the actor carries?
__forceinline bool IsActorOrCarried(Actor* actor, TESObjectREFR* target) {
    return target && (AsActor(target) || TESObjectREFR_HasObjectId(actor, target->formID));
}

__forceinline bool IsAtLocation(TESPackage* package, Actor* actor) {
    return (uint8_t)package->IsActorAtLocation(actor, false, -1.0f, false) != 0;
}

__forceinline BaseExtraList* FirstExtraList(const InventoryEntryData* entry) {
    return entry->extraLists ? (BaseExtraList*)entry->extraLists->item : nullptr;
}

// The form ID of the reference that the object was before someone took it, or 0.
__forceinline int OriginalFormId(BaseExtraList* extra) {
    if (!extra)
        return 0;
    unsigned handle;
    unsigned* original = ExtraDataList_GetContainerReferenceHandle(extra, &handle);
    refhandle::ReferencePointer reference;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(original, (long long*)&reference.object);
    return reference.object ? (int)reference.object->formID : 0;
}

// Markers are there to put things next to them.
__forceinline const clib::NiPoint3* PlaceToDrop(PackageLocation* location, TESObjectREFR* otherwise) {
    if (!location)
        return nullptr;
    auto* place = (TESObjectREFR*)location->PackageLocation::GetLocReference();
    if (!place)
        place = otherwise;
    if (!place)
        return nullptr;
    const void* base = place->data.objectReference;
    return base == pXMarker || base == pXMarkerHeading ? &place->data.location : nullptr;
}

// Puts an object into the container that the package names, or drops it at the package's location.
__forceinline void PutOrDrop(AIProcess* process, Actor* actor, TESPackage* package, InventoryEntryData* entry) {
    refhandle::ReferencePointer other;
    Find(&process->arrestTarget, &other);
    BaseExtraList* extra = FirstExtraList(entry);
    const int originalFormId = OriginalFormId(extra);
    auto* container = (TESObjectREFR*)package->packLoc->PackageLocation::GetLocReference();
    if (!container)
        container = other.object;
    if (container && TESObjectREFR_GetContainer((char*)container)) {
        const int count = TESPackage_GetInitialTargetCount(package);
        Actor_PutItemInReference(actor, entry->object, extra, (char*)container, count, originalFormId);
        return;
    }
    auto* criteria = (PackageTargetCriteria*)package->packTarg;
    const clib::NiPoint3* position = PlaceToDrop(package->packLoc, other.object);
    unsigned handle;
    const int count = *PackageTarget_GetTargReference(criteria, &handle) != 0 ? 1 : TESPackage_GetInitialTargetCount(package);
    unsigned dropped[2];
    actor->DropObject(dropped, entry->object, (char*)extra, count, (long long)position, 0);
}

// Is the target nearer to the place, for who walks, than the actor?
__forceinline bool IsCloserThan(Actor* actor, Actor* target, TESPackage* package) {
    float actorDistance = 0.0f;
    float targetDistance = 0.0f;
    unsigned position[4];
    TESPackage_GetLocationCoord(package, position, (long long*)actor);
    auto* cell = (TESObjectCELL*)TESPackage_GetLocationCell(package, actor);
    auto* world = (TESWorldSpace*)TESPackage_GetLocationWorld(package, actor);
    PathObj actorPlace;
    Pathing_MakePathingLocation_d71a0(Pathing_pInstance, &actorPlace, actor);
    PathObj destination;
    Pathing_MakePathingLocation_d75a0(Pathing_pInstance, &destination, position, cell, world);
    Pathing_ComputeLowPathDistance(Pathing_pInstance, &actorPlace, &destination, &actorDistance);
    PathObj targetPlace;
    Pathing_MakePathingLocation_d71a0(Pathing_pInstance, &targetPlace, target);
    Pathing_ComputeLowPathDistance(Pathing_pInstance, &targetPlace, &destination, &targetDistance);
    return !(actorDistance <= targetDistance);
}

// Walks to the package's location. Who leads another actor there waits when that one is too far behind.
__forceinline void WalkToLocation(AIProcess* process, Actor* actor, Actor* follower, TESObjectREFR* target, TESPackage* package) {
    const int radius = (int)TESPackage_GetPackageRadiusActorToRefTarget((long long)process->currentPackage.package, (long long*)actor, 0);
    if (follower) {
        const bool isCloser = IsCloserThan(actor, follower, package);
        if (TESObjectREFR_GetDistanceSqFromReference(actor, target, false, false) >= (float)(radius * radius) && !isCloser)
            return;
    }
    if (!Actor_IsPathingComplete(actor))
        return;
    TESPackage* current = process->currentPackage.package;
    auto* world = (TESWorldSpace*)TESPackage_GetLocationWorld(current, actor);
    auto* cell = (TESObjectCELL*)TESPackage_GetLocationCell(current, actor);
    unsigned position[4];
    unsigned* destination = TESPackage_GetLocationCoord(current, position, (long long*)actor);
    Actor_SetPathfindingGoal_a57e0(actor, destination, cell, world, -1.0f, nullptr);
}

__forceinline void Delete(InventoryEntryData* entry) {
    if (!entry)
        return;
    InventoryEntryData_dtor(entry);
    operator_delete_sized(entry, sizeof(InventoryEntryData));
}
}  // namespace handover
}  // namespace

// sub_1406ee810  name: AIProcess::ProcessEscort_Low  // src: FO4_PDB (order: between 1406edb00 and 1406efc10; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1581, here 1568)
// A step of an actor's package: brings an object to the package's location and leaves it there, or leads another actor there.
void AIProcess::ProcessEscort_Low(Actor* actor) {
    SKD_FN(1406ee810);
    using namespace handover;
    TESPackage* package = AIProcess_GetRunOncePackage((Struct_1406e8240*)this);
    if (!package)
        package = currentPackage.package;
    refhandle::ReferencePointer pointer;
    Find(&target, &pointer);
    if (!pointer.object) {
        this->SetTargetForPackage(actor);
        Find(&target, &pointer);
    }
    TESObjectREFR* wanted = pointer.object;
    auto* entry = (InventoryEntryData*)actor->ResolvePackageTargetForm();
    if (!entry && !IsActorOrCarried(actor, wanted)) {
        this->SetTargetForPackage(actor);
        if (!IsActorOrCarried(actor, wanted)) {
            this->AddToProcedureIndexRunning(actor, 1);
            return;
        }
    }

    refhandle::ReferencePointer holder;
    Find((uint32_t*)acquireObject, &holder);
    if (!entry && acquireObject && holder.object == actor)
        entry = (InventoryEntryData*)TESObjectREFR_GetInventoryItem(actor, ((ObjectToAcquire*)acquireObject)->object, 0);
    TESPackage* current = currentPackage.package;
    const int count = current->packTarg ? current->GetInitialTargetCount() : 0;

    if (!(wanted && AsActor(wanted)) && !TESObjectREFR_HasObjectId(actor, wanted->formID) && !AIProcess_CheckIfHasObject_LowOrMiddleHigh(this, actor, count)) {
        this->AddToProcedureIndexRunning(actor, 1);
    } else if (IsAtLocation(currentPackage.package, actor)) {
        Actor* follower = AsActor(wanted);
        if (!follower && entry)
            PutOrDrop(this, actor, package, entry);
        if (!follower || IsAtLocation(currentPackage.package, follower))
            this->AddToProcedureIndexRunning(actor, 1);
    } else {
        WalkToLocation(this, actor, AsActor(wanted), wanted, package);
    }
    Delete(entry);
}

// sub_1406f00a0  name: AIProcess::~AIProcess  // src: LE_MAP (??1AIProcess@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406f00a0 -- destructor for a large cell/worldspace runtime object (param_1). Tears down the
// three owned subsystems at [2]/[1]/[0] (each flushed then freed via sub_14010ba70), the base
// members (+3), the [10] block, then drains the two intrusive node lists hanging off +0x17..+0x1d:
// first replaying the pending-count (+0x1d) worklist through sub_14020c650, then unlinking every node
// (sub_140ce3eb0) and the secondary list at +0x1a. Destroys the owned arrays at +0x14/+0x16, frees the
// +0xf singly-linked list (each node via sub_14017b860 + free), and finalizes (+0xc, +3).
void AIProcess::Destruct() {
    SKD_FN(1406f00a0);
  // Subsystem at [2]: detach from current process if it is ours, then release (MemoryManager_FreeBlock).
  if (*(long long*)&this->high != 0) {
    if (g_pPlayer != nullptr && (long long*)g_pPlayer->currentProcess == (long long*)this)
      TESDataHandler_GetClearingData(g_pTESDataHandler);
    this->ClearQueueofGreetings();
    long long cur = *(long long*)&this->high;  // src: GUESS (low)
    if (cur != 0) { HighProcessData_dtor(cur); MemoryManager_FreeBlock_0ba70((void*)cur, 0x478); }
    *(long long*)&this->high = 0;
  }
  // Subsystem at [1]: same flush-and-free pattern.
  if (*(long long*)&this->middleHigh != 0) {
    MiddleHighUtil_ClearReservation((long long*)this, *(long long*)&this->middleHigh);   // retail leaves rdx = [self+8] (2nd arg, used by the callee)
    AIProcess_RemoveAllQueuedItems((long long*)this);
    long long cur = *(long long*)&this->middleHigh;  // src: GUESS (low)
    if (cur != 0) { MiddleHighProcessData_dtor(cur); MemoryManager_FreeBlock_0ba70((void*)cur, 0x338); }
    *(long long*)&this->middleHigh = 0;
  }
  // Subsystem at [0]: plain buffer free.
  if (*((long long*)this) != 0) { MemoryManager_FreeBlock_0ba70((void*)*((long long*)this), 4); *((long long*)this) = 0; }
  ActorPackage_NullOut((long long*)this + 3);
  AIProcess_ClearData((long long*)this);
  long long block10 = *(long long*)&this->cachedValues;  // src: GUESS (low)
  if (block10 != 0) { CachedValues_dtor(block10); MemoryManager_FreeBlock_0ba70((void*)block10, 0x60); *(long long*)&this->cachedValues = 0; }

  // Drain the intrusive node list at +0x17; (+0x1d) is a pending-count worklist.
  long long* listHead = (long long*)this + 0x17;  // src: GUESS (medium)
  Struct_1406f00a0_cur* cur;  // src: GUESS (low)
  if ((int)*(long long*)&this->modelHandles.unk30 == 0) {
    cur = (Struct_1406f00a0_cur*)*listHead;
  } else {
    do {
      BSModelDB_ReleaseEntry(*(void**)*(long long*)&this->modelHandles.unk28);
      *(long long*)&this->modelHandles.unk28 = *(long long*)&this->modelHandles.unk28 + 8;
      cur = (Struct_1406f00a0_cur*)*listHead;
      if ((unsigned long long)&cur->nextNode <= (unsigned long long)*(long long*)&this->modelHandles.unk28) {
        long long nextNode = cur->nextNode;  // src: GUESS (low)
        if ((long long)cur == *(long long*)&this->modelHandles.unk10) {
          this->modelHandles.unk20 = 0; *(long long*)&this->modelHandles.unk28 = 0;
          *(long long*)&this->modelHandles.unk08 = (long long)listHead; this->modelHandles.unk10 = 0;
        } else {
          *(long long*)&this->modelHandles.unk28 = nextNode;
        }
        Free_e3eb0(listHead, (long long)cur);
        *listHead = nextNode;
        cur = (Struct_1406f00a0_cur*)nextNode;
      }
      long long* countSlot = (long long*)this + 0x1d;  // src: GUESS (low)
      *(int*)countSlot = (int)*countSlot - 1;
      if ((int)*countSlot == 0) break;
    } while (true);
  }
  // Unlink every remaining node in the list.
  while (cur != 0) {
    long long nextNode = cur->nextNode;  // src: GUESS (low)
    if ((long long)cur == *(long long*)&this->modelHandles.unk10) {
      this->modelHandles.unk20 = 0; *(long long*)&this->modelHandles.unk28 = 0;
      *(long long*)&this->modelHandles.unk08 = (long long)listHead; this->modelHandles.unk10 = 0;
    } else {
      *(long long*)&this->modelHandles.unk28 = nextNode;
    }
    Free_e3eb0(listHead, (long long)cur);
    *listHead = nextNode;
    cur = (Struct_1406f00a0_cur*)nextNode;
  }
  *(long long*)&this->modelHandles.unk08 = (long long)listHead;
  *(long long*)&this->modelHandles.unk10 = 0;
  *(long long*)&this->modelHandles.unk20 = 0;
  *(long long*)&this->modelHandles.unk28 = 0;
  // Secondary list at +0x1a.
  long long listIt = *(long long*)&this->modelHandles.unk18;  // src: GUESS (low)
  while (listIt != 0) {
    Struct_1406f00a0_node* node = (Struct_1406f00a0_node*)*(long long*)&this->modelHandles.unk18;  // src: GUESS (low)
    listIt = node->listIt;
    Free_e3eb0(listHead, (long long)node);   // was passing 0: node never released
    *(long long*)&this->modelHandles.unk18 = listIt;
  }
  // Owned arrays at +0x14 / +0x16.
  if (*(long long*)&this->equippedForms.data != 0) { BSTArrayHeapAllocator_Deallocate((long long*)this + 0x14); ((Struct_1406f00a0_this*)((long long*)this))->equippedFormCount = 0; }
  BSTArrayBase_dtor_e0ca0((long long*)this + 0x16);
  BSTArrayHeapAllocator_dtor((long long*)this + 0x14);
  // Singly-linked list at +0xf: free each node.
  long long listNode = *(long long*)&this->genericLocations.next;  // src: GUESS (low)
  while (listNode != 0) {
    long long* link = (long long*)&((Struct_14021eab0*)listNode)->tailLink;  // src: GUESS (low)
    listNode = *link;
    *link = 0;
    long long nextNode = *(long long*)&this->genericLocations.next;  // src: GUESS (low)
    if (nextNode != 0) { LinkedList_ClearNodes(nextNode); MemoryManager_FreeBlock_0ba70((void*)nextNode, 0x10); }
    *(long long*)&this->genericLocations.next = listNode;
  }
  *(long long*)&this->genericLocations.item = 0;
  BSSimpleList_Clear_efa80((long long*)this + 0xc);
  sub_1406e01d0((long long*)this + 3);
}

// sub_1406f0a20  name: AIProcess::SetupSpecialIdle  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406f0a20 - "activate reference" entry. Validates the ref/filters, resolves
// the activating actor handle (default = player handle DAT_14219e55c when none
// given), builds a stack BGSActionData (vtbl_1418058f8/08c0) and dispatches the
// activate action via sub_140703360, updating the activation-pending flags at
// *(param_1+0x10)+0x455. Intrusive refcount addref/release throughout.
unsigned long long AIProcess::SetupSpecialIdle(Actor* actor /* src: GUESS (medium) */, unsigned actionType /* src: GUESS (low) */, TESForm* target /* src: GUESS (medium) */, char runConditions /* src: GUESS (low) */, char skipIdleCheck /* src: GUESS (low) */, long long preferredHandle /* src: GUESS (low) */) {
    SKD_FN(1406f0a20);
    long long refHandle = BGSSynchronizedAnimationManager_pInstance;  // src: GUESS (low) initial ref handle
    unsigned char result = 0;  // src: GUESS (medium) return value
    unsigned char dispatched = 0;  // src: GUESS (medium) result of sub_140703360
    char refBuf[16];  // src: GUESS (low) scratch for sub_1402f60c0
    unsigned handleKey[2];  // src: GUESS (medium) player handle pair
    long long resolvedHandle;  // src: GUESS (medium) handle from handleKey lookup
    long long lookupHandle;  // src: GUESS (medium) handle from this+0x114
    long long actionHandle;  // src: GUESS (medium) handle passed to the action
    // ONE retail object at rsp0-0xa8 (0x60, room 0x70): base ctor sub_1401f3a20 (+0x0..0x28), sub_14023fea0 inits
    // its +0x28 part up to +0x54; sub_140703360 reads/writes it to +0x5c. The Ghidra locals below are its fields.
    struct Obj { void* a8[5]; char s80[8]; char s78[16]; long long l68, l60; char pad[8]; int l50; int pad2; } obj;
    static_assert(sizeof(Obj) == 0x60 && offsetof(Obj, l50) == 0x58, "retail layout");
    void* (&objVtblSlots)[5] = obj.a8;  // src: GUESS (low) vtable slots of obj
    char (&objNameBuf)[8] = obj.s80;  // src: GUESS (low) name buffer in obj
    char (&objStrBuf)[16] = obj.s78;  // src: GUESS (low) string buffer in obj
    long long &objPrimary = obj.l68;  // src: GUESS (low) first obj handle field
    long long &objTarget = obj.l60;  // src: GUESS (medium) receives target
    int &objFlags = obj.l50;  // src: GUESS (low) obj flags
    long long refToRelease;  // src: GUESS (medium) ref to release at AFTER

    if (this->high == nullptr ||
        ((long long)actor == (long long)g_pPlayer && ((Struct_1406f0a20_DAT_1431a5720*)VATS_pInstance)->mode == 4))
        return result;

    long long actorHandle = (long long)actor->GetHandle((unsigned*)refBuf);
    char flag = BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(refHandle, actorHandle);  // src: GUESS (low)
    unsigned actorFlags;  // src: GUESS (medium) actor flag word at +0xC8
    if (flag != '\0' ||
        ((((actorFlags = actor->actorState1.lifeState, (actorFlags & 0x3c000) != 0xc000 &&
            (actorFlags & 0x3c000) != 0x1c000) && (actorFlags & 0x3c000) != 0) ||
          ((actorFlags & 0x1e00000) == 0xc00000 && target == nullptr)) ||
         (*(int*)&actor->boolBits < 0 || (flag = Actor_IsKnockedDown((long long)actor), flag != '\0'))))  // src: GUESS (low)
        return result;

    handleKey[0] = BSUntypedPointerHandle_16_10_hNull;
    resolvedHandle = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleKey, &resolvedHandle);
    actionHandle = preferredHandle;
    refToRelease = resolvedHandle;
    if (preferredHandle == 0) {
        lookupHandle = 0;
        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->target, (Struct_14017be10*)&lookupHandle);
        refToRelease = resolvedHandle;
        if (resolvedHandle != lookupHandle) {
            if (lookupHandle != 0)
                _InterlockedExchangeAdd((long*)&((TESObjectREFR*)lookupHandle)->_refCount, 1);
            resolvedHandle = lookupHandle;
            if (refToRelease != 0)
                RELEASE(refToRelease);
        }
        if (lookupHandle != 0)
            RELEASE(lookupHandle);
        preferredHandle = resolvedHandle;
        refToRelease = preferredHandle;
        actionHandle = resolvedHandle;
        if (this->itemBeingUsed != nullptr) {
            void** unk100Ref = (void**)this->itemBeingUsed;
            actionHandle = ((VF)(*(const TESForm_vtbl**)((long long)unk100Ref))->AsReference2)((long long)unk100Ref);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }

    unsigned long long condResult = 0;
    if (target == nullptr) {
        if (this->high->pickNewIdle == '\0')
            goto AFTER;
    } else {
        condResult = actor->CanUseIdle((long long)target);
        if ((char)condResult == '\0' ||
            (runConditions != '\0' && (long long)target + 0x20 != 0 &&
             (condResult = TESCondition_IsTrue_a6e20((long long)target + 0x20, actor, preferredHandle), (char)condResult == '\0'))) {
            if (refToRelease != 0)
                RELEASE(refToRelease);
            return condResult & 0xffffffffffffff00ULL;
        }
    }

    refHandle = BGSDefaultObjectManager_GetDefaultObject(actionType);
    ((ActionInput*)&obj)->Construct(2, actor, (BGSKeyword*)refHandle, (char*)actionHandle);
    ActionOutput_ctor(obj.s80);
    objFlags = 0;
    objVtblSlots[0] = vtbl_1418058f8;
    if (target == nullptr) {
    LAB_d28:
        dispatched = AIProcess_LoadAnimationAndSetupCallbackOrPlayIdle(this, actor, actionType, &obj, runConditions);
        if (dispatched == 0 || (objPrimary == 0 && objTarget == 0)) {
            this->high->pickNewIdle = 1;
        } else {
            this->high->pickNewIdle = 0;
            unsigned valueId = fAIIdleWaitTime;  // src: GUESS (low) id written to +0x31c
            if (Main_iSceneIsComplex != 0)
                valueId = fAIIdleWaitTimeComplexScene;
            HighProcessData* holder = 0;  // src: GUESS (low) this->high or 0
            if (this->high != nullptr) {
                *(unsigned*)&this->high->idleTimer = valueId;
                holder = this->high;
            }
            holder->currentProcessIdle = 0;
            this->high->currentIdleRefHandle = BSUntypedPointerHandle_16_10_hNull;
        }
    } else {
        BSFixedString_assign_b11e0(objNameBuf, (long long)target + 0x50);
        objTarget = (long long)target;
        flag = Actor_GetRequiresIdleStop(actor);  // src: GUESS (low)
        if (flag == '\0' || skipIdleCheck != '\0')
            goto LAB_d28;
        if (actor->formID != 0x24280 || target->formID != 0xbb052)
            this->StopCurrentIdle(actor, 0);
        this->high->skipVoiceEndIdleStop = 1;
        dispatched = AIProcess_LoadAnimationAndSetupCallbackOrPlayIdle(this, actor, actionType, &obj, runConditions);
        this->high->pickNewIdle = 0;
    }
    objVtblSlots[0] = vtbl_1418058c0;
    BSFixedString_Release((clib::BSFixedString*)objStrBuf);
    BSFixedString_Release((clib::BSFixedString*)objNameBuf);
    ActionInput_dtor_f3900(&obj);

    result = dispatched;
AFTER:
    if (refToRelease != 0)
        RELEASE(refToRelease);
    return result;
}

namespace {
// Numbers of actions in the default object manager.
enum DefaultAction : unsigned {
    kActionIdleStop = 0x4F,
    kActionMoveStart = 0x61,
    kActionTurnLeft = 0x63,
    kActionTurnRight = 0x64,
    kActionIdleStopInstant = 0x6D,
};

// TESActionData: an action that an actor is told to do.
struct ActionRequest {
    const void* vtbl;             // 00
    char input[0x20];             // 08  ActionInput
    void* events[2];              // 28  two names of animation events, and what follows them
    char unk38[0x20];
    int flags;                    // 58
    int _pad_5C;

    __forceinline ActionRequest(Actor* actor, long long action, char* target) {
        ActionInput_ctor((ActionInput*)this, 0, actor, (BGSKeyword*)action, target);
        ActionOutput_ctor(events);
        flags = 0;
        vtbl = vtbl_1418058f8;
    }
    __forceinline ~ActionRequest() {
        vtbl = vtbl_1418058c0;
        BSFixedString_Release((clib::BSFixedString*)&events[1]);
        BSFixedString_Release((clib::BSFixedString*)&events[0]);
        ActionInput_dtor_f3900(this);
    }
    __forceinline bool Process() { return TESActionData_Process(this) != 0; }
};
static_assert(sizeof(ActionRequest) == 0x60, "TESActionData layout");

__forceinline bool DoAction(Actor* actor, long long action, char* target) {
    ActionRequest request(actor, action, target);
    return request.Process();
}

// Reads a number that the actor's animations keep. False if there is none.
__forceinline bool GetAnimationVariable(Actor* actor, clib::BSFixedString FixedStrings::* name, int* value) {
    auto* animations = static_cast<IAnimationGraphManagerHolder*>(actor);
    return (char)animations->GetGraphVariableImpl2((long long*)&(FixedStrings_GetSingleton()->*name), value) != 0;
}

// After an idle was cut off: starts the walking or turning animation that fits what the actor is doing.
__forceinline void ResumeMovement(Actor* actor, char* target) {
    constexpr int kMoves = 1;
    constexpr int kTurnsLeft = 0;
    constexpr int kTurnsRight = 2;
    unsigned action;
    int locomotion = 0;
    if (GetAnimationVariable(actor, &FixedStrings::iSyncIdleLocomotion, &locomotion) && locomotion == kMoves) {
        action = kActionMoveStart;
    } else {
        int turn = 1;
        if (!GetAnimationVariable(actor, &FixedStrings::iSyncTurnState, &turn) || (turn != kTurnsLeft && turn != kTurnsRight))
            return;
        action = turn == kTurnsLeft ? kActionTurnLeft : kActionTurnRight;
    }
    if (long long form = BGSDefaultObjectManager_GetDefaultObject(action))
        DoAction(actor, form, target);
}
}  // namespace

// sub_1406f0e30  name: AIProcess::StopCurrentIdle  // src: COMMONLIB (CommonLibSSE-po3)
// Ends the idle animation that the actor plays; with `instantly` without its closing part, if the animations allow that.
void AIProcess::StopCurrentIdle(Actor* actor, char instantly) {
    SKD_FN(1406f0e30);
    if (!middleHigh)
        return;
    // Not while the actor goes through a door.
    if (high && high->lastExtDoorActivated != BSUntypedPointerHandle_16_10_hNull)
        return;
    middleHigh->stopIdleFailed = false;

    refhandle::ReferencePointer currentTarget;
    BSPointerHandleManagerInterface_GetSmartPointer(&target, (Struct_14017be10*)&currentTarget);
    auto* actionTarget = (char*)currentTarget.object;
    if (itemBeingUsed) {
        using GetTarget = char* (*)(void* self);
        constexpr int kGetTargetSlot = 0x2C;
        actionTarget = (char *)((TESForm*)itemBeingUsed)->AsReference2();  // class: GUESS (confidence: medium) (read, not recorded)
    }

    bool isOver = true;
    if (!instantly) {
        DoAction(actor, BGSDefaultObjectManager_GetDefaultObject(kActionIdleStop), actionTarget);
        AIProcess_ClearPendingIdleAnimationData(this);
    } else {
        long long stopInstantly = BGSDefaultObjectManager_GetDefaultObject(kActionIdleStopInstant);
        if (stopInstantly && DoAction(actor, stopInstantly, actionTarget)) {
            ResumeMovement(actor, actionTarget);
            isOver = false;
        } else {
            ActionRequest stop(actor, BGSDefaultObjectManager_GetDefaultObject(kActionIdleStop), actionTarget);
            if (!stop.Process())
                middleHigh->stopIdleFailed = Actor_GetRequiresIdleStop(actor);
        }
    }
    if (middleHigh) {
        middleHigh->idleChangeClearTime = fIdleChangeClearTime_Animation;
        middleHigh->isIdleClearTimerRunning = isOver;
    }
    AIProcess_SetEating((long long)this, 0);
}

// sub_1406f22f0  name: AIProcess::RandomlyPlaySpecialIdles  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406f22f0 - per-target proximity/detection tick: updates the shared timer and may trigger a response
void AIProcess::RandomlyPlaySpecialIdles(Actor* target /* src: GUESS (high) */) {
    SKD_FN(1406f22f0);
    unsigned handle;  // sub_140725300 stores a dword handle // src: GUESS (medium)
    if (this->high && fSpecialIdleTime > 0.0f && target && (!target->IsPathing() || target->IsMoving()) &&
        target->Get3D2() && (target->visibilityFlags & 7) == 7 &&
        ((target->actorState1.lifeState & 0x3c000) != 0 || *AIProcess_GetOccupiedFurniture(this, &handle) == (BSUntypedPointerHandle_16_10_hNull)) &&
        (target->actorState1.lifeState & 0x3c000) != 0x1c000 &&
        ((void*)target != g_pPlayer || (long long)PlayerCamera_pInstance->currentState == (long long)PlayerCamera_pInstance->cameraStates[1])) {
        AIProcess_RandomlyPlaySpecialIdles_timer = BSPrecisionTimer_GetTimer();
        g_AIProcess_RandomlyPlaySpecialIdles_qword = BSPrecisionTimer_fFrequencyMS * 100.0f;
        float scale = ((Struct_1406f22f0_Get3D2*)(target->Get3D2()))->boundRadius;  // src: GUESS (low)
        TESRace* race = target->race;   // retail [rbx+0x1f8]  // src: GUESS (low)
        float proximity = (scale * 0.015625f) * fAIIdleAnimationDistance;  // src: GUESS (low)
        if (race && (int)race->data.raceSize >= 2) proximity = proximity * fAIIdleAnimationLargeCreatureDistanceMult;
        HighProcessData* high = this->high;  // src: GUESS (medium)
        if (!high->currentProcessIdle && (proximity * proximity) >= high->distanceSqFromPlayer) {
            TESPackage* currentPkg = this->GetPackageThatIsRunning();  // GetCurrentPackage // src: GUESS (medium)
            if (!currentPkg) goto L30;
            if ((char)currentPkg->packData.packType == 0x1c) currentPkg = ExtraDataList_GetPackageExtra(&target->extraList);
            if (!currentPkg || (!currentPkg->idleCollection && (char)currentPkg->packData.packType != 0x1a)) {
            L30:
                if (!target->IsEating()) {
                    unsigned char highBit = target->boolBits >> 31;  // src: GUESS (low)
                    if (!highBit) this->SetupSpecialIdle(target, 0x40, 0, true, highBit, 0);
                }
            }
        }
        fSpecialIdleTime = fSpecialIdleTime - (float)(BSPrecisionTimer_GetTimer() - AIProcess_RandomlyPlaySpecialIdles_timer) * BSPrecisionTimer_fFrequencyMSRecip;
    }
}

// sub_1406f6720  name: AIProcess::Update3DModel_Impl  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406f6720 -- finalize activation of node actor on controller param_1 under TLS tag(0x68):
//   per the mode bits (sub_140724680), queue resources, fix up shadows, run the show pipeline.
void AIProcess::Update3DModel_Impl(long long* actor /* src: GUESS (medium) */) {
    SKD_FN(1406f6720);
  if (this->high == nullptr) return;
  // TLS slot at +0x768 of the thread-local block holds the current task tag
  unsigned* tlsTag = (unsigned*)(*(long long*)(__readgsqword(0x58) +  // src: GUESS (low)
                              (unsigned long long)(unsigned long)_tls_index * 8) + 0x768);
  unsigned savedTlsTag = *tlsTag;  // src: GUESS (low)
  *tlsTag = 0x68;

  char handled = ModelLoader_IsReferenceQueued(ModelLoader_pInstance, actor);  // src: GUESS (low)
  unsigned char modeBits;  // src: GUESS (medium) -- mode bitmask from sub_140724680
  if ((handled == '\0' || Main_bInMenuMode != '\0' || g_Main_Swap_flag != '\0') &&
      (modeBits = AIProcess_GetUpdate3DModelFlag(this)) != 0) {
    handled = TaskQueueInterface_ShouldUseTaskQueue();
    if (handled == '\0') {
      if ((modeBits & 0x20) != 0) {
        if (actor != (long long*)(*(long long*)&TESObjectREFR_pPlayerRefr)) {
          long long n = (long long)((Actor*)actor)->Get3D2();
          ShadowSceneNode_RemoveObject(g_pMainShadowSceneNode, n, 1, 1);
          ShadowSceneNode_ProcessQueuedRemovals(g_pMainShadowSceneNode, 0);
        }
        TESObjectREFR_TrySet3D(actor, 0, 0);
        ((Actor*)actor)->Load3D(0);
        if (ActorState_DoGetMoveModeBits((long long)(actor + 0x18), 0x400) != '\0')
          ActorState_DoSetMoveMode((ActorState*)(actor + 0x18), 0);
        if (((Struct_1406f6720_param_2*)actor)->parentCell != 0) TESObjectCELL_AttachReference3D(((Struct_1406f6720_param_2*)actor)->parentCell, actor, 0);
        MagicUtilities_SendSwitchRaceComplete(actor);
      }
      long long* node = (long long*)((Actor*)actor)->Get3D2();
      if (node != 0) {
        if ((modeBits & 0xc) != 0) {
          Struct_1406f6720_lVar9* faceNode = (Struct_1406f6720_lVar9*)((NiObject*)node)->AsNode();
          if (faceNode != 0 && (faceNode = (Struct_1406f6720_lVar9*)((TESObjectREFR*)actor)->GetFaceNodeSkinned()) != 0 &&
              faceNode->parentNode != 0) {
            sub_140727b00((long long)this, 0);
            RecurseAndRemoveObjectsFromPalette((long long)faceNode, 0);
            ShadowSceneNode_RemoveObject(g_pMainShadowSceneNode, (long long)faceNode, 1, 0);
            long long* o = (long long*)faceNode->parentNode;
            ((NiNode*)o)->DetachChild2((NiAVObject*)faceNode);
          }
          TESNPC* t = (TESNPC*)(((Struct_1406f6720_param_2_b*)actor)->baseNpc);  // src: GUESS (low) -- sub-object used by the shadow fix-up
          if ((modeBits & 4) != 0) TESNPC_ClearHead(t);
          sub_14071fe60((long long)this);
          Struct_1406f6720_res* res = 0;  // src: GUESS (low) -- out-param filled by sub_1403c3b70
          TESNPC_InitHead(t, (long long**)&res, (unsigned long long)&this->high->faceGenGeomHandle.entry);
          t->AttachHead((Actor*)actor, (void**)&res);
          if (res != 0) {
            char handleBuf[8];
            unsigned int* v = (unsigned int*)Actor_GetActorHandle(actor, handleBuf);
            res->actorHandle = *v;
          }
          long long h = (long long)((TESObjectREFR*)actor)->Get3D1(false);
          BSShaderProperty_SetFadeNodeRecurse((long long*)res, h);
          if (res != 0) {
            if (_InterlockedExchangeAdd((long*)&res->refCount, -1) == 1)
              ((NiRefObject*)res)->DeleteThis();  // retail: rcx = the object
          }
        }
        if ((modeBits & 1) != 0) {
          long long n = (long long)((Actor*)actor)->Get3D2();
          ShadowSceneNode_RemoveObject(g_pMainShadowSceneNode, n, 1, 0);
          ShadowSceneNode_ProcessQueuedRemovals(g_pMainShadowSceneNode, 0);
          bool restore = false;
          if ((modeBits & 2) != 0 && bBipedAnimUpdateSkins == '\0') { bBipedAnimUpdateSkins = 1; restore = true; }
          TESObjectREFR_ReplaceModel(actor);
          if (restore) bBipedAnimUpdateSkins = 0;
          Struct_1406f6720_lVar9* faceNode = (Struct_1406f6720_lVar9*)((TESObjectREFR*)actor)->GetFaceGenAnimationData();
          if (faceNode != 0) {
            unsigned char u = ((long long (*)(void *, int))(*(const TESObjectREFR_vtbl**)actor)->IsDead)(actor, 0);
            BSFaceGenAnimationData_ToggleCompositeEffect((long long)faceNode, u, 1);
            faceNode = (Struct_1406f6720_lVar9*)((TESObjectREFR*)actor)->GetFaceNodeSkinned();
            if (faceNode != 0) faceNode->flags |= 0x100;
          }
          if (Actor_IsRefractive(actor) == '\0') {
            ((Actor*)actor)->UpdateAlpha();
          } else {
            long long vt = *actor;
            Struct_1406f6720_d* d = (Struct_1406f6720_d*)BaseExtraList_GetExtraByType_0x47(actor + 0xe);
            // Actor::SetRefraction(bool, float): the amount goes in xmm2 (it was passed as an int in r8: garbage refraction)
            ((void (*)(void *, bool, float))((const Actor_vtbl*)vt)->SetRefraction)(actor, true, d->refraction);
          }
          BSFadeNode* fadeRoot = (BSFadeNode*)((Actor*)actor)->Get3D2();
          Actor_InitLightingPropertyPtr(actor, fadeRoot);
        }
      }
      if ((modeBits & 0x10) != 0)
        TESObjectREFR_SetScale(actor, (float)((Actor*)actor)->refScale * 0.01f);  // src: GUESS (confidence: medium) (read off the code: member Actor)
      long long h = (long long)((TESObjectREFR*)actor)->Get3D1(false);
      BSShaderProperty_SetFlagRecurse(h, 0x28, 1, 0);
      long long n = (long long)((Actor*)actor)->Get3D2();
      ShadowSceneNode_AddObject(g_pMainShadowSceneNode, n);
      AIProcess_ClearAll3DUpdateFlags((long long)this);
    } else {
      TaskQueueInterface_PostRefMessage0x55(TaskQueueInterface_pInstance, actor);
    }
  }
  *tlsTag = savedTlsTag;
}

// sub_1406ff380  name: AIProcess::ClearMuzzleFlashes  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406ff380 -- p = this->+0x10; if p: r = p->+0x3c8; if r: sub_1407f5a50(r); sub_1415a743c(r,0x40); p reloaded. Then p->+0x3c8 = 0.
void AIProcess::ClearMuzzleFlashes() {
    SKD_FN(1406ff380);
  HighProcessData* high = this->high;
  if (high != 0) {
    MuzzleFlashEntry* muzzleFlashes = high->muzzleFlash;  // src: GUESS (low)
    if (muzzleFlashes != 0) {
      MuzzleFlash_Reset(muzzleFlashes);
      ((void (*)(void*, unsigned int))operator_delete_sized)(muzzleFlashes, 0x40);
      high = this->high;  // reloaded after the calls
    }
    high->muzzleFlash = 0;
  }
}

// sub_1407197d0  name: AIProcess::ProcessWanderOneHour_High  // src: LE_MAP (?ProcessWanderOneHour_High@AIProcess@@AAE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407197d0: pathing close-point request; refcounted temporaries, returns 0.
char AIProcess::ProcessWanderOneHour_High(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1407197d0);
    // ONE 0x140 path object (retail rsp+0x50): ctor sub_1404f2240 writes to +0x13b, dtor sub_1404e3290; rec60 = +0x10,
    // pathLocation = +0x100 (location, destroyed by sub_1411b6ab0 rbp+0x50), searchRadius/pathScore = +0x130/+0x134 (read by sub_1404d7d70
    // through slotF8 = &obj); they were separate locals
    struct { PathTmp tmp; char rec60[0xf0]; PathTmp o50; char o50tail[0x20]; float f80, f84; char tail[8]; } obj;  // src: GUESS (low)
    static_assert(sizeof(obj) == 0x140, "retail size");
    PathTmp& tmp = obj.tmp;   // src: GUESS (medium)
    PathTmp& pathLocation = obj.o50;   // src: GUESS (medium)
    char outBuf[48];         // src: GUESS (medium) (48-byte output of sub_1404d7300)
    char (&rec60)[0xf0] = obj.rec60;  // src: GUESS (medium)
    float pt[3];    // src: GUESS (medium) (NiPoint3: sub_14049a190 / sub_1404d7d70 write +8)
    void*** slotF8 = 0;  // src: GUESS (medium)
    float& searchRadius = obj.f80;  // src: GUESS (medium)
    float& pathScore = obj.f84;  // src: GUESS (medium)

    if (actor->parentCell) {
        TESPackage* pkg = this->GetPackageThatIsRunning();  // src: GUESS (medium)
        if (pkg) {
            if (pkg->procedureType != 1)
                this->AddToProcedureIndexRunning(actor, -1);
            ((unsigned* (*)(long long, unsigned*, long long))TESPackage_GetLocationCoord)((long long)pkg, (unsigned*)pt, (long long)actor);
            TESObjectCELL* cellPtr = actor->parentCell;  // src: GUESS (medium)
            if (!cellPtr) {
                TESDataHandler* mgr = (TESDataHandler*)(*(void**)&g_pTESDataHandler);  // src: GUESS (medium)
                TESWorldSpace* zone = actor->GetWorldSpace();  // src: GUESS (medium)
                cellPtr = (TESObjectCELL*)TESDataHandler_GetCellFromWorldCoord(mgr, pt[0], pt[1], zone, 0);
            }
            PathingRequestClosePoint_ctor_f2240((char*)&tmp);
            tmp.vt = BSPathfindingTemporary_PathingRequestClosePoint_vftable;
            _InterlockedIncrement(&tmp.rc);
            void* pathResult = Pathing_MakePathingLocation_d7300(Pathing_pInstance, outBuf, pt, (char*)cellPtr);  // src: GUESS (medium)
            BSPathingLocation_assign((Rec*)rec60, (const Rec*)pathResult);
            BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)outBuf);
            searchRadius = 32.0f;
            unsigned scoreRaw = pkg->GetLocationRadius(actor);  // src: GUESS (low)
            pathScore = (float)(long long)scoreRaw;
            slotF8 = (void***)&tmp;
            _InterlockedIncrement(&tmp.rc);
            Pathing_pInstance->FindClosePoint((PathingQueryObject**)&slotF8, pt);
            void*** slotRef = slotF8;  // src: GUESS (medium)
            if (slotRef && _InterlockedExchangeAdd((volatile long*)((Struct_1407197d0_slotRef*)slotRef)->refCount, -1) == 1)
                ((PolymorphicObject*)slotRef)->DeletingDtor(1);
            if ((*(unsigned*)((long long)actor + 0xc8) & 0x3c000) != 0)
                this->ProcessGetUpOneHour(actor);
            TESObjectCELL* cellNow = (TESObjectCELL*)(*(void**)&actor->parentCell);  // src: GUESS (medium)
            TESWorldSpace* zoneNow = actor->GetWorldSpace();  // src: GUESS (medium)
            Actor_SetPathfindingGoal_a57e0(actor, pt, cellNow, zoneNow, 100.0f, nullptr);
            tmp.vt = BSPathfindingTemporary_PathingRequestClosePoint_vftable;
            _InterlockedDecrement(&tmp.rc);
            BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)&pathLocation);
            PathingRequest_dtor((void**)&tmp);
        }
    }
    return 0;
}

// sub_140719f70  name: AIProcess::RunTravelPackage  // src: GUESS (confidence: medium) (wraps UpdateTravelPackage, sets and clears busy flag 0x4 at +0xCC around it)
// sub_140719f70: set flag 0x4 at +0xCC, run gated calls, call sub_14070dce0; on success clear the flag and finish via sub_1406e14d0.
char AIProcess::RunTravelPackage(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(140719f70);
    // mark the actor busy while the gated calls run
    actor->actorState2.weaponState |= 4u;
    if (!actor->IsTargetable())
        actor->ResetAIProcessFlags();
    ActorState_DoSetMoveMode(&static_cast<ActorState&>(*actor), 0x200);
    char ok = this->ProcessActivate_High(actor, 0);  // src: GUESS (medium)
    if (ok) {
        if (actor->IsTargetable())
            actor->ResetAIProcessFlags();
        // clear the busy flag again on success
        actor->actorState2.weaponState &= ~4u;
        return ActorState_DoClearMoveModeBits((char*)&static_cast<ActorState&>(*actor), (char*)0x200);
    }
    return ok;  // src: GUESS (low)
}

// sub_14071a010  name: AIProcess::ProcessKill_High  // src: FO4_PDB (?ProcessKill_High@AIProcess@@AEAAXPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 4.5)
int AIProcess::ProcessKill_High(Actor* actor /* src: GUESS (low) */) {
    SKD_FN(14071a010);
  Actor* alt = 0;  // src: GUESS (low) (secondary object chosen by byte at +0x1A)
  TESObjectREFR* held;     // src: GUESS (medium) (ref looked up from this+0x114, released at end)
  TESObjectREFR* obj = 0;  // src: GUESS (medium) (looked-up object)
  char result;    // src: GUESS (medium) (return value)
  BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)(&obj));
  held = obj;
  if (obj) {
    if (obj->IsDead(0)) {
      result = this->ProcessActivate_High(actor, 0);
    } else {
      if ((char)held->formType == 0x3E)
        alt = (Actor*)held;
      result = AIProcess_EnterCombat(this, actor, alt, 0);
    }
  }
  if (held) {
    unsigned remaining = (unsigned)_InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) - 1;  // src: GUESS (medium) (refcount after release)
    result = remaining;
    // release the ref when the low 10 bits of the count reach zero
    if ((remaining & 0x3FF) == 0)
      result = ((unsigned char (*)(BSHandleRefObject*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*held))->DeleteThis)(&static_cast<BSHandleRefObject&>(*held));  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1; al kept)
  }
  return result;
}

// sub_14071a0d0  name: AIProcess::RunTravelPackageUpdate  // src: GUESS (confidence: low) (wraps UpdateTravelPackage with an obj+0xCC flag bit set and cleared around it)
// sub_14071a0d0: sets obj+0xCC bit 2, runs init/teardown calls on obj, clears the bit and returns the 0x200-size block call result.
char AIProcess::RunTravelPackageUpdate(Actor* obj /* src: GUESS (medium) */) {
    SKD_FN(14071a0d0);
  // flag bit 4 at obj+0xCC is held while init/teardown run
  obj->actorState2.weaponState |= 4u;
  // sub_1403ccaa0 = Actor::IsTargetable
  if (!obj->IsTargetable())
    obj->ResetAIProcessFlags();
  ActorState_DoSetMoveMode(&static_cast<ActorState&>(*obj), 0x200);
  // sub_14070dce0 = AIProcess::ProcessActivate_High
  char result = this->ProcessActivate_High(obj, false);  // src: GUESS (medium)
  if (result) {
    if (obj->IsTargetable())
      obj->ResetAIProcessFlags();
    obj->actorState2.weaponState &= ~4u;
    return ActorState_DoClearMoveModeBits((char*)&static_cast<ActorState&>(*obj), (char*)0x200);
  }
  return result;
}

// sub_140721460  name: GetNodeByFixedName  // src: GUESS (confidence: low) (guards two pointers, then looks up a FixedStrings-derived name +0xd8 on the referenced object's node)
// sub_140721460 -- if this->+8 and *p2 are set return sub_140fddac0(*(*p2 + 8), sub_1401544f0()+0xd8, 1)
// (a cast/lookup of the referenced object's component), else 0.
unsigned long long AIProcess::sub_140721460(long long* refHolder /* src: GUESS (low) */) {
    SKD_FN(140721460);
  NiObjectNET* fixedStrings = (NiObjectNET*)FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings singleton
  // both the this slot and the referenced object must be non-null before the lookup
  if (this->middleHigh != nullptr && *refHolder != 0)
    return BSUtilities_GetObjectByName(*(void**)(*refHolder + 8), ((Struct_140721460_fixedStrings*)fixedStrings)->shield, 1);
  return 0;
}

// sub_140721f70  name: AIProcess::SetRunOncePackage  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140721f70 -- (re)bind child list entry `a` on the +8 owner, then refresh
void AIProcess::SetRunOncePackage(TESPackage* packageRef /* src: GUESS (low) */, Actor* extra /* src: GUESS (low) */) {
    SKD_FN(140721f70);
  MiddleHighProcessData* middleHigh = this->middleHigh;
  if (middleHigh != nullptr) {
    if (packageRef == nullptr) {
      TESPackage* oldPackage = middleHigh->runOncePackage.package; // src: GUESS (medium)
      ActorPackage_Clear(&middleHigh->runOncePackage, extra);
      // a previously bound package needs its owner notified
      if (oldPackage != nullptr) AIProcess_SetupNewPackage(this);
      AIProcess_ClearTarget(this);
    } else {
      // known as TESPackage::ComputeInitialTarget
      TESObjectREFR* listEntry = packageRef->ComputeInitialTarget(extra); // src: GUESS (low)
      // known as PackageInstanceController::SetActiveInstance
      ActorPackage_InitFromPackage(&this->middleHigh->runOncePackage, packageRef, listEntry, extra);
    }
    AIProcess_ClearMovementStopped(this);
  }
}

namespace sit_or_sleep {

struct ReferencePointer {
    TESObjectREFR* p;
    __forceinline ReferencePointer() : p(nullptr) {}
    __forceinline ~ReferencePointer() {
        if (p)
            refs::Release(static_cast<BSHandleRefObject*>(p));
    }
};
__forceinline unsigned int NoReference() { return *(const unsigned int*)&BSUntypedPointerHandle_16_10_hNull; }

// ActorState1::sitSleepState; src: COMMONLIB. For a bed the first three are 4 more.
enum SitSleepState { kNormal = 0, kWantToSit = 1, kWaitingForSit = 2, kSitting = 3, kWantToSleep = 5, kWaitingForSleep = 6 };
const int kBed = 4;
__forceinline unsigned int StateOf(const Actor* actor) { return actor->actorState1.lifeState >> 14 & 0xF; }
__forceinline bool HasWeaponOut(const Actor* actor) { return ((const unsigned char&)actor->actorState2.weaponState & 0xE0) != 0; }

__forceinline bool IsVampireFeeding(const TESPackage* package) {
    const unsigned char kVampireFeed = 37;      // src: COMMONLIB (PACKAGE_TYPE)
    return package && package->packData.packType == kVampireFeed;
}

__forceinline void WaitBeforeSitting(AIProcess* process) {
    const float kNotWaiting = -1.0f;
    float& timeLeft = process->middleHigh->sitWaitTimer;
    if (timeLeft == kNotWaiting)
        timeLeft = 2.5f;                        // seconds
    timeLeft -= appTimer_2;                  // since the last frame
    if (timeLeft < 0.0f) {
        process->middleHigh->hasWaitedBeforeSitting = true;
        timeLeft = kNotWaiting;
    }
}

__forceinline void SetState(AIProcess* process, Actor* actor, int state, unsigned int furniture, unsigned int marker) {
    SitSleepIdleHandlerHelper_SetActorSitSleepState(process, (char*)actor, state, &furniture, marker);
}
const unsigned int kNoMarker = 0xFFFFFFFF;

// Whoever sneaks stands up first.
__forceinline void StopSneaking(Actor* actor) {
    const unsigned int kSneaking = 1 << 9, kSwimming = 1 << 10;         // src: COMMONLIB (ActorState1)
    const unsigned int kIsMount = 1 << 1;       // src: COMMONLIB (BOOL_FLAGS)
    const unsigned int kInteraction = 0xA9;     // src: COMMONLIB (ExtraDataType)
    char* const state = (char*)&static_cast<ActorState&>(*actor);
    typedef bool (*HasMoveMode)(char* state, char* mode);
    if (((HasMoveMode)ActorState_DoGetMoveModeBits)(state, (char*)kSneaking) && !((HasMoveMode)ActorState_DoGetMoveModeBits)(state, (char*)kSwimming)) {
        bool canReset = true;
        if (!(actor->boolFlags & kIsMount)) {
            RWReadScope lock((unsigned*)&actor->extraList._lock);
            canReset = !BaseExtraList_HasExtra((char*)&actor->extraList, kInteraction);
        }
        if (canReset)
            actor->ResetAIProcessFlags();
    }
    ActorState_DoClearMoveModeBits(state, (char*)kSneaking);
}

struct Furniture {
    AIProcess* process;
    Actor* actor;
    TESObjectREFR* reference;
    bool isBed;

    __forceinline unsigned int Marker() const { return process->middleHigh->currentFurnitureMarkerID; }
    __forceinline int StateFor(int state) const { return isBed * kBed + state; }

    // Returns false if somebody else sits there.
    __forceinline bool Begin(const TESPackage* package) const {
        StopSneaking(actor);
        if (reference && !IsVampireFeeding(package)) {
            unsigned int handle;
            ReferencePointer user;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(TESObjectREFR_GetMarkerUser(reference, &handle, Marker(), 1), (char**)&user.p);                   // GetMarkerUser
            if (user.p && user.p != actor) {
                SetState(process, actor, kNormal, NoReference(), kNoMarker);
                return false;
            }
        }
        SetState(process, actor, StateFor(kWantToSit), process->middleHigh->occupiedFurniture, Marker());
        TESObjectREFR_SetMarkerUsed(reference, Marker(), (void**)actor, 1, 1);
        return true;
    }

    struct Idles {                              // of MiddleHighProcessData::subGraphHandles
        unsigned char unk00[0x80];
        unsigned long long next;                // the idle to be played
        unsigned char unk88[0x10];
        unsigned int unk98;                     // it plays
    };
    __forceinline const Idles* CurrentIdles() const { return (const Idles*)process->middleHigh->subGraphHandles.data; }
    __forceinline bool PlayAnimation() const {
        const TESFurniture* const base = TESObjectREFR_IsFurniture_ffa40((char*)reference) ? *(TESFurniture* const*)&reference->data.objectReference : nullptr;
        const bool hasKeyword = base && ((TESFurniture*)base)->HasRequiredKeyword();
        MiddleHighProcessData* const data = process->middleHigh;
        return PlayFurnitureAnimation((char*)process, (char*)actor, hasKeyword, (char*)&data->furniturePathPoint,
            *(const float*)&data->currentFurnitureSubgraphID,
                                        // PlayFurnitureAnimation
                                        *(const long long*)&data->furnitureIdle, (long long)data->subGraphHandles.data + offsetof(Idles, next));
    }
    __forceinline bool TryStart() const {
        SpinLockScope lock((unsigned*)&process->middleHigh->lock);
        const Idles* const idles = CurrentIdles();
        return (idles->next && !idles->unk98) || PlayAnimation();
    }

    // Some furniture fits only actors of the usual size: they grow or shrink to it.
    __forceinline void NoteStart() const {
        struct DefaultObjects {                 // BGSDefaultObjectManager; src: COMMONLIB
            unsigned char unk00[0x20];
            TESForm* objects[372];
            bool isLoaded[372];
        };
        const int kKeywordScaleActorTo10 = 231; // src: COMMONLIB
        const unsigned int kScaleChanged = 1u << 31;                    // src: GUESS (medium)
        SetState(process, actor, StateFor(kWaitingForSit), process->middleHigh->occupiedFurniture, Marker());
        char* const base = *(char* const*)&reference->data.objectReference;
        BGSDefaultObjectManager_func();
        const DefaultObjects* const defaults = (const DefaultObjects*)BGSDefaultObjectManager_func();
        BGSKeyword* const keyword = defaults->isLoaded[kKeywordScaleActorTo10] ? (BGSKeyword*)defaults->objects[kKeywordScaleActorTo10] : nullptr;
        if (!((BGSKeywordForm*)&((Struct_TESNPC_faceNPC*)base)->unk90[0])->HasKeyword(keyword))
            return;
        float scale = 1.0f;
        Actor_StartFurnitureScaleAnim((void**)actor, scale);
        ((TESForm*)actor)->AddChange(kScaleChanged);
        if (actor->Get3D2())
            scale = actor->Get3D2()->local.scale;
        ExtraDataList_SetCachedScale((char*)&actor->extraList, scale, (float)actor->refScale * 0.01f);
    }

    __forceinline void Leave() const {
        SetState(process, actor, kNormal, NoReference(), kNoMarker);
        Actor_SetChaseBip((long long)actor, 0);
        sub_14068cb60((char*)actor, -1, nullptr);
    }
    __forceinline void GoOnWithPackage(const TESPackage* package) const {
        const int kFollowWithoutEscort = 43;    // src: COMMONLIB (PACKAGE_PROCEDURE_TYPE)
        const int* const procedures = Procedure_Action[*(const int*)&package->procedureType];
        if (procedures[(int)process->GetProcedureIndexRunning()] != kFollowWithoutEscort)
            process->AddToProcedureIndexRunning(actor, 1);
    }
    // Until the animation is over. Returns if the actor can stay.
    __forceinline bool Wait(const TESPackage* package) const {
        const unsigned int kLastMarker = 20;
        SpinLockScope lock((unsigned*)&process->middleHigh->lock);
        const Idles* const idles = CurrentIdles();
        if (idles->next && idles->unk98) {
            PlayAnimation();
            return true;
        }
        if (StateOf(actor) != (unsigned int)StateFor(kSitting))
            return true;
        if (actor->GetVampireFeed()) {
            Leave();
            return false;
        }
        const unsigned int marker = Marker();
        if (marker > kLastMarker) {
            TESObjectREFR_SetMarkerUsed(reference, marker, (void**)actor, 0, 1);
            TESObjectREFR_SetMarkerReserved(reference, Marker(), (long long)actor, 0, 0);
            Leave();
            GoOnWithPackage(package);
            return true;
        }
        TESObjectREFR_SetMarkerReserved(reference, marker, (long long)actor, 0, 0);
        if (isBed) {
            if (BSFaceGenAnimationData* const face = actor->GetFaceGenAnimationData())
                face->ToggleCompositeEffect(1, 0);                      // closes the eyes; src: GUESS (medium)
        }
        return true;
    }
};

}  // namespace sit_or_sleep

// sub_140722310  name: AIProcess::SitOrSleep  // src: LE_MAP (order: between 140722130 and 1407233b0, callees or strings agree)
// The actor sits down, lies down, or takes hold of whatever they are to use; each call goes a step further. Returns if they (still) can.
// locals: src: GUESS (confidence: high) (named from their use)
bool AIProcess::SitOrSleep(char* actor_) {
    SKD_FN(140722310);
    using namespace sit_or_sleep;
    Actor* const actor = (Actor*)actor_;
    if (!this->middleHigh || sub_1406f63a0((char*)this)) return true;
    TESPackage* const package = this->GetPackageThatIsRunning();
    ReferencePointer furniture;
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->middleHigh->occupiedFurniture, (Struct_14017be10*)&furniture.p);
    const bool isThere = furniture.p && (furniture.p->Get3D2() || TESObjectREFR_IsFurniture_ffa60((char*)furniture.p));
    if (!isThere && !IsVampireFeeding(package)) return false;
    if (!this->middleHigh) return true;

    if (!this->middleHigh->hasWaitedBeforeSitting) {
        WaitBeforeSitting(this);
        return true;
    }
    if (HasWeaponOut(actor) && !AIProcess_TestByte136Flag8((char*)this) && !actor->IsInActiveCombat()) {
        actor->DrawWeaponMagicHands(false);
        if (this->middleHigh) this->middleHigh->hasWaitedBeforeSitting = false;  // waits again
        return true;
    }
    Actor_HideShield(actor_, 1);  // HideShield
    this->arrestTarget = NoReference();
    const Furniture use = {this, actor, furniture.p, (unsigned int)sub_1406a0f50(actor_) == 2};
    if (StateOf(actor) == kNormal && !use.Begin(package)) return true;
    const unsigned int state = StateOf(actor);
    if (state == kWantToSit || state == kWantToSleep) {
        Actor_ClearPath(actor_);
        if (use.TryStart()) use.NoteStart();
    } else if (state == kWaitingForSit || state == kWaitingForSleep) {
        return use.Wait(package);
    }
    return true;
}

// sub_140723510  name: AIProcess::SetHeadtrackTarget  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140723510: if a1->+8 is non-null, set its byte +0x326 = 1 and forward to sub_1405535c0(a2+0x38, sub_1401544f0()+0x490, a3); else return null.
__int64 AIProcess::SetHeadtrackTarget(Actor* animObject /* src: GUESS (medium) */, __int64 value /* src: GUESS (medium) */) {
    SKD_FN(140723510);
  MiddleHighProcessData* middleHigh = this->middleHigh;
  if (middleHigh) {
    middleHigh->lookAt = 1;  // flag byte inside MiddleHighProcessData; offset not in header
    NiObjectNET* fixedStrings = (NiObjectNET*)FixedStrings_GetSingleton();  // src: GUESS (medium)
    return ((__int64 (*)(char*, char*, __int64))IAnimationGraphManagerHolder_SetGraphVariableNiPoint3)((char*)&static_cast<IAnimationGraphManagerHolder&>(*animObject), (char*)((Struct_140723510_fixedStrings*)fixedStrings)->targetLocation, value);
  }
  return (__int64)middleHigh;
}

// sub_140723620  name: AIProcess::KnockParalyze  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140723620 -- (this, obj): when this->+8 is set and obj has +0xe8 sign bit and mode bits (0xe000000) in
// {0, 0xc000000}: reset state bits, run the setup chain (sub_1406d2a40/6690, sub_1406ff380, vtbl[0x50](4)),
// reset obj's component records at +0x38 with fixed defaults, set mode bits 0x6000000 (clearing 0x8000000), and
// finish with sub_1407360d0(obj).
void AIProcess::KnockParalyze(Actor* obj) {
    SKD_FN(140723620);
  unsigned objFlags = obj->actorState1.lifeState;  // src: GUESS (medium) mode/state bitfield at +0xc8
  char layerInfoBuf[8];  // src: GUESS (low) out buffer for Actor::GetCollisionFilter
  char visitArg[8];      // src: GUESS (low) zeroed flag passed to Actor::VisitRefCountedContainer
  char ownedRefArg[8];   // src: GUESS (low) zeroed flag passed to Actor::VisitOwnedRefList
  char lockedItemArg[8]; // src: GUESS (low) zeroed flag passed to AIProcess::ForEachLockedItem
  if (this->middleHigh != nullptr && (*(int*)&obj->boolBits) < 0 &&
      ((objFlags & 0xe000000) == 0 || (objFlags & 0xe000000) == 0xc000000)) {
    if ((objFlags & 0x3c000) != 0 && (objFlags & 0x3c000) != 0x10000)
      obj->StopInteractingQuick(true);
    obj->InterruptCast(0);
    this->ClearMuzzleFlashes();
    obj->AddChange(4);
    // record passed to the +0x38 component reset: { owning world or null, default flag }
    struct { void* a; char b; } groupRec;  // src: GUESS (low)
    if (obj->parentCell == nullptr)
      groupRec.a = 0;
    else
      groupRec.a = ((TESObjectCELL*)*(void**)&obj->parentCell)->GetbhkWorld();
    groupRec.b = 0;
    IAnimationGraphManagerHolder_SetRagdollPhysicsWorld((IAnimationGraphManagerHolder*)&(*(void**)((char*)(obj) + 0x38)), (Struct_140556020*)&groupRec);
    TESObjectREFR_Get3D2(obj)->UpdateRigidConstraints(false, true, 1);
    obj->actorState1.lifeState = (obj->actorState1.lifeState & 0xf7ffffff) | 0x6000000;
    unsigned short collisionLayer = *(unsigned short*)((char*)obj->Actor::GetCollisionFilter((unsigned*)layerInfoBuf) + 2);  // src: GUESS (low) layer id from info record
    bhkUtilFunctions::SetLayerAndGroup(TESObjectREFR_Get3D2(obj), 0x20, collisionLayer);
    lockedItemArg[0] = 0;
    sub_140734b90((IAnimationGraphManagerHolder*)&(*(void**)((char*)(obj) + 0x38)), lockedItemArg);
    TESObjectREFR_Get3D2(obj)->UpdateRigidConstraints(true, true, 1);
    visitArg[0] = 0;
    IAnimationGraphManagerHolder_InitRagdoll(&(*(void**)((char*)(obj) + 0x38)), visitArg);
    ownedRefArg[0] = 0;
    IAnimationGraphManagerHolder_UpdateRagdollConstraints(&(*(void**)((char*)(obj) + 0x38)), ownedRefArg);
    ((IAnimationGraphManagerHolder*)&(*(void**)((char*)(obj) + 0x38)))->SetGraphVariableInt(((char*)FixedStrings_GetSingleton()) + 0x590, 1);
    DoKnockAction(obj);
  }
}

// sub_1407237c0  name: AIProcess::KnockExplosion  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407237c0 -- handle an impact/activation at world point param_3 with magnitude param_4 against
// the reference param_2 (process context param_1). Skips when globally suppressed (sub_1406e49e0). For
// a non-physical target it only runs the "touch" path (flags on +0x3f, vfunc 0x4c8, sub_1406a03b0 ->
// sub_14069fc00). For a physical hit it either applies a planar shove to the attached rigid body
// (sub_140675310 vfunc 0x10 + normalized direction scaled by DAT_1420aaef8/aae98/aaf10, via
// sub_141065f50) or, when the body reports "break" (vfunc 0x628), detaches and spawns the
// destruction/explosion effect (sub_14105e8f0 / sub_1404048e0) wiring up its parameters.
void AIProcess::KnockExplosion(long long* ref /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */, float magnitude /* src: GUESS (medium) */) {
    SKD_FN(1407237c0);
  if (this->middleHigh == nullptr) return;
  if (TaskQueueInterface_ShouldUseTaskQueue() != 0) {
    TaskQueueInterface_QueueActorKnockExplosion(TaskQueueInterface_pInstance, ref, point[0], point[1], point[2], magnitude);
    return;
  }
  if (sub_140687a40(ref) == 0) {
    if (ref[0x3f] != 0 && (*(unsigned*)(ref[0x3f] + 0x108) >> 0x16 & 1) != 0 &&
        ((char(*)(long long*, int))(*(void**)(*(char**)ref + 0x4c8)))(ref, 1) == 0 &&
        Actor_IsImmobile(ref) == 0) {
      if (ref[0x1f] != 0 && AIProcess_GetAnimAction(ref[0x1f]) == 9) return;  // retail passes it in rcx (Hex-Rays dropped the argument, 2026-11-11)
      Actor_Stagger(ref, magnitude, 0);
    }
    return;
  }

  this->ClearMuzzleFlashes();
  char local_res8[8];
  char filterOut[4];
  if (((char(*)(long long*))(*(void**)(*(char**)ref + 0x628)))(ref) == 0) {
    Struct_1407237c0_body* body = (Struct_1407237c0_body*)Actor_GetCharController(ref);  // src: GUESS (medium)
    float bodyX, fStack_34;
    // retail rsp0-0x20: a 16-byte vector (the callee stores all four lanes)
    { alignas(16) float tmp[4]; ((void(*)(long long*, void*, int))(*(void**)(*(char**)body + 0x10)))((long long*)body, tmp, 1); bodyX = tmp[0]; fStack_34 = tmp[1]; }
    float offsetX = bodyX * 69.99125f - point[0];
    float offsetY = fStack_34 * 69.99125f - point[1];
    float distSq = sq(offsetY * offsetY + offsetX * offsetX);
    if (distSq <= 1e-06f) { offsetX = 0.0f; offsetY = 0.0f; }
    else { distSq = 1.0f / distSq; offsetX = offsetX * distSq; offsetY = offsetY * distSq; }
    distSq = fMagicExplosionIncorporealMult * (magnitude / fMagicExplosionPowerMax);
    float pack[3] = { offsetX * distSq, offsetY * distSq, 0.0f };  // x, y, z (retail +0x129 stores 0 at +8; sub_141065f50 reads it)
    bhkCharacterController_SetVelocityModifier((long long*)body, pack, fMagicExplosionIncorporealTime * (magnitude / fMagicExplosionPowerMax));
    return;
  }

  ((Struct_1407237c0_ref*)ref)->lifeState = ((Struct_1407237c0_ref*)ref)->lifeState & 0xf5ffffff;
  ((Struct_1407237c0_ref*)ref)->lifeState = ((Struct_1407237c0_ref*)ref)->lifeState | 0x4000000;
  if ((((Struct_1407237c0_ref*)ref)->lifeState & 0x3c000) != 0) ((void (*)(long long*, int))Actor_StopInteractingQuick)(ref, 1);
  AIProcess_ComputeLastTimeProcessed((long long)this);
  long long root;  // src: GUESS (medium) -- scene node of the target
  if (ref == (long long*)g_pPlayer)
    root = (long long)g_pPlayer->Get3D1(false);
  else
    root = (long long)TESObjectREFR_Get3D2((TESObjectREFR*)ref);
  if (*(long long*)((long long)this->middleHigh + 600) != 0) {
    Struct_14018c870* filterInfo = (Struct_14018c870*)((Actor*)ref)->GetCollisionFilter((unsigned*)filterOut);  // src: GUESS (medium) -- collision filter info
    bhkRagdollPenetrationUtil_Initialize(*(long long*)((long long)this->middleHigh + 600), root, filterInfo->collisionGroup);
  }
  Actor_SetHavokWeapon_c7cb0(ref, 0xffffffff);
  local_res8[0] = 0;
  IAnimationGraphManagerHolder_HasRagdoll(ref + 7, local_res8);
  // ONE 0x10 object {lookupRef; flag dword lookupFlag @+8} (retail rsp0-0x58): sub_1406b7e60 -> sub_140556020 reads +8
  struct { long long a; unsigned b; } o58;
  long long& lookupRef = o58.a;
  unsigned& lookupFlag = o58.b;
  lookupFlag = 0;
  if (local_res8[0] == 0) {
    bhkWorld_SetMotion(root, 1, 1, 0, 1);
  } else {
    NiAVObject* node = TESObjectREFR_Get3D2((TESObjectREFR*)ref);  // src: GUESS (medium) -- collision root
    bhkUtilFunctions::SetLayer(node, 0x20);
    lookupRef = (ref[0xc] == 0) ? 0 : (long long)((TESObjectCELL*)ref[0xc])->GetbhkWorld();
    lookupFlag = lookupFlag & 0xffffff00;
    IAnimationGraphManagerHolder_SetRagdollPhysicsWorld((IAnimationGraphManagerHolder*)(ref + 7), (Struct_140556020*)&o58.a);
    unsigned char stateFlag = 0;
    IAnimationGraphManagerHolder_UpdateRagdollConstraints((void**)(ref + 7), &stateFlag);
    unsigned char animFlag = 0;
    sub_140734b90((IAnimationGraphManagerHolder*)(ref + 7), &animFlag);
    FixedStrings* strings = FixedStrings_GetSingleton();  // src: GUESS (medium) -- FixedStrings singleton
    ((IAnimationGraphManagerHolder*)(ref + 7))->SetGraphVariableInt(&strings->iGetUpType, 1);
    DoKnockAction((Actor*)ref);
  }
  s64 updateData = 0;
  NiAVObject_Update(root, &updateData);
  alignas(16) float vec[4];  // read with subps (aligned) by sub_1404048e0: unaligned it faulted (read -1) in ww1
  vec[0] = point[0] * 0.0142875f;
  vec[2] = point[2] * 0.0142875f;
  vec[1] = point[1] * 0.0142875f;
  *(unsigned*)&vec[3] = 0;
  TESHavokUtilities_AddExplosionImpulse(root, vec, magnitude, 0);
}

// sub_14072d690  name: AIProcess::ProcessPursue_MiddleHigh  // src: FO4_PDB (order: between 14072af70 and 14072dbf0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1409, here 1360)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14072d690: AI package procedure / combat-dialogue-crime evaluation handler
void AIProcess::ProcessPursue_MiddleHigh(Actor* subject /* src: GUESS (medium) */) {
    SKD_FN(14072d690);
    RefGuard_14072d690 ref;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&ref.p);
    TESObjectREFR* targetRef = (TESObjectREFR*)ref.p;
    if (!targetRef) {
        this->SetTargetForPackage(subject);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&ref.p);
        targetRef = (TESObjectREFR*)ref.p;
        if (!targetRef)
            return;
    }

    Struct_14072d690_v6* trespassPkg = nullptr;
    Struct_14072d690_v7* alarmPkg = nullptr;
    if (subject->IsProcessingTresPassAlarm()) {
        trespassPkg = (Struct_14072d690_v6*)this->GetPackageThatIsRunning();
    } else if (Actor_IsAlarmed((char*)subject)) {
        alarmPkg = (Struct_14072d690_v7*)this->GetPackageThatIsRunning();
    }

    Actor* targetActor = nullptr;  // src: GUESS (confidence: medium) (read off the code: targetActor -> Actor)
    if (targetRef->formType == 0x3E)
        targetActor = (Actor*)targetRef;

    if (targetActor) {
        Opaque_14072d690_v9* targetProcess = (Opaque_14072d690_v9*)targetActor->currentProcess;
        if (targetProcess && (unsigned char)AIProcess_GetEndAlarmOnActor((char*)targetProcess)) {
            subject->StopAlarmOnActor();
            return;
        }
    }

    if (subject->GetDistanceSqFromReference(targetRef, false, false) > kFloat_250000) {
        AIProcess_ProcessFollow(this, subject, nullptr, 0x80, true);
        return;
    }

    Actor_IsPathingComplete(subject);
    if ((subject->actorState1.lifeState & 0x3C000) == 0) {
        float pos[3];
        pos[0] = targetRef->data.location.x;
        pos[1] = targetRef->data.location.y;
        pos[2] = targetRef->data.location.z;
        Actor_RequestRotate_a5bf0(subject, pos, kFloat_Neg1);
    }

    if (trespassPkg && targetActor) {
        int trespassLimit;
        if (TESForm_TestFormFlags_bf6b0((char*)subject->parentCell) ||
            (trespassLimit = trespassPkg->warningLimit) == 0 ||
            (trespassPkg->warningCount > trespassLimit && trespassPkg->warnTimer <= 0.0f)) {
            subject->ForceDetectEvent(targetActor);
            int crimeIndex = trespassPkg->crimeIndex;
            if (crimeIndex > -1) {
                Struct_14072d690* crimeEntry = (Struct_14072d690*)ProcessLists_GetCrimeinGlobalCrimeList_82700(ProcessLists_pInstance, 2, crimeIndex);
                if (!crimeEntry || crimeEntry->unk4C == 0)
                    AIProcess_EnterCombat(this, subject, targetActor, 0);
            } else {
                targetActor->TrespassAlarm(subject, (char*)trespassPkg->trespassLocation, crimeIndex);
            }
            trespassPkg->warnTimer = fAITrespassWarningTimer + trespassPkg->warnTimer;
            return;
        }

        float warnTimer = trespassPkg->warnTimer;
        if (warnTimer <= 0.0f) {
            this->AddToProcedureIndexRunning(subject, 1);
            return;
        }
        float newWarnTimer = warnTimer - appTimer_2;
        trespassPkg->warnTimer = newWarnTimer;
        if (newWarnTimer > fAITrespassWarningTimer)
            *(int*)&trespassPkg->warnTimer = 0;
        if (((targetActor->boolFlags >> 12) & 1) == 0) {
            this->AddToProcedureIndexRunning(targetActor, 2);
            return;
        }
    }

    if (Actor_IsAlarmed((char*)subject) && targetActor) {
        BGSLocation* actorLocation = targetActor->GetCurrentLocation();
        char** p_e0 = (char**)&alarmPkg->crimeGroup;
        Struct_14072d690_v16* arrestEntry = (Struct_14072d690_v16*)(p_e0 ? *p_e0 : nullptr);
        unsigned int arrestCount = arrestEntry ? arrestEntry->arrestCount : 0;

        long long buf[3];
        BGSArrestEvent_ctor(buf, subject, (char*)targetActor, (long long)actorLocation, arrestCount);
        BGSStoryEventManager* storyManager = (BGSStoryEventManager*)BGSStoryEventManager_func();
        storyManager->AddEvent_Impl(BGSArrestEvent_uiIndex, buf);

        PlayerCharacter* playerRef = g_pPlayer;
        if ((char*)targetActor != (char*)playerRef) {
            TESFaction* crimeFaction = Actor_GetCrimeTrackingFaction(subject);
            if (crimeFaction)
                TESFaction_SetPCAnEnemy(crimeFaction, 1);
            AIProcess_EnterCombat(this, subject, targetActor, 0);
            return;
        }

        char* vtable = *(char**)playerRef;
        TESFaction* playerFaction = Actor_GetCrimeTrackingFaction(subject);
        if (!((unsigned int (*)(char *, void *))((const PlayerCharacter_vtbl*)vtable)->GetCrimeGoldValue)((char*)playerRef, playerFaction)) {
            subject->EndInterruptPackage(0);
            return;
        }

        if ((char*)targetActor == ((char*)g_pPlayer) &&
            PlayerCharacter_IsSleepingorResting((char*)g_pPlayer) &&
            (g_pPlayer->playerFlags.escaping & 2) == 0) {
            PlayerCharacter_InterruptSleep((char*)g_pPlayer);
            return;
        }

        if (Actor_IsPlayerResistingArrest(subject)) {
            TESFaction* resistFaction = Actor_GetCrimeTrackingFaction(subject);
            if (resistFaction)
                TESFaction_SetPCAnEnemy(resistFaction, 1);
            AIProcess_EnterCombat(this, subject, g_pPlayer, 0);
            return;
        }

        if (!Actor_Request360LOS(subject, g_pPlayer, 3))
            return;

        CSGuard lock(&g_StaticInit_InitCriticalSectionAtexit_data);
        if ((alarmPkg && alarmPkg->isMenuPending != 0) || AIProcess_QTalkingtoPC((char*)this)) {
            if (alarmPkg)
                alarmPkg->isMenuPending = (*(unsigned char*)&MenuTopicManager_pInstance->menuOpen != 0);
            return;
        }

        TESObjectREFR* speakerRef = MenuTopicManager_GetActorIsInDialogue(MenuTopicManager_pInstance);
        if (speakerRef) {
            TESForm* speaker = nullptr;
            if (speakerRef->formType == FormType::kActorCharacter)
                speaker = speakerRef;
            if (speaker && ((((Struct_14072d690_v4*)speaker)->boolBits >> 30) & 1) == 0) {
                MenuTopicManager_SpeakerShutMenu(MenuTopicManager_pInstance, (char*)speakerRef, true);
                return;
            }
        } else {
            if (*(unsigned char*)&MenuTopicManager_pInstance->menuOpen != 0)
                return;
            subject->StopCurrentDialogue();
            if (!subject->SetDialogueWithPlayer(true, true, nullptr) ||
                !Actor_IsInDialoguewithPlayer(subject)) {
                return;
            }
            TESFaction* dialogueFaction = Actor_GetCrimeTrackingFaction(subject);
            TESFaction_SetPCAnEnemy(dialogueFaction, 0);
            AIProcess_SetEndAlarm((char*)g_pPlayer->currentProcess, 1);
            CombatManager_StopCombatWithActor(pCombatManager, g_pPlayer);
        }
        if (alarmPkg)
            alarmPkg->isMenuPending = 1;
    }
}

// sub_140731ec0  name: AIProcess::ProcessEatOneHour_MiddleHigh  // src: LE_MAP (?ProcessEatOneHour_MiddleHigh@AIProcess@@AAE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140731ec0: look up entry via sub_14068be20; if found, run sub_1406d5550 and sub_1406e9b70(self,arg,1); returns 0.
char AIProcess::ProcessEatOneHour_MiddleHigh(Actor* key /* src: GUESS (medium) */) {
    SKD_FN(140731ec0);
  Struct_140464650* entry = (Struct_140464650*)Actor_GetBestFood(key);  // src: GUESS (medium)
  if (entry) {
    Struct_14072c6b0* data = entry->extraLists;  // src: GUESS (low)
    ExtraDataList* extra = 0;  // src: GUESS (low)
    if (data)
      extra = (ExtraDataList*)data->extraList;
    // sub_1406d5550 may be Actor::ConsumeAlchemyItem; argument order as in the code
    Actor_Eat(key, (char*)entry->item, extra);
    // AIProcess::AddToProcedureIndexRunning(this, key, 1)
    this->AddToProcedureIndexRunning(key, 1);
  }
  return 0;
}

// sub_1406eb000  name: AIProcess::GetItemsInSlot  // src: LE_MAP (?GetItemsInSlot@AIProcess@@QBEXPBVBGSEquipSlot@@AAV?$BSTArray@U?$BSTTuple@PAVTESForm@@PBVBGSEquipSlot@@@@VBSTArrayHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406eb000 -- for every entry (stride 0x10, count +0xb0, base +0xa0) of self whose [+8] object matches `key`
// (sub_14038f910), append the 16-byte entry to the output array at out+8 (out+0x18 = allocator state, out+0x10 = count),
// under alloc-tag scope 0x73.
void AIProcess::GetItemsInSlot(BGSEquipSlot* key /* src: GUESS (medium) */, clib::BSScrapArray<void>* out /* src: GUESS (low) */) {
    SKD_FN(1406eb000);
  unsigned n = this->equippedForms.size;  // src: GUESS (medium) entry count
  unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) index of first matching entry
  unsigned i = 0;  // src: GUESS (high) loop counter
  if (n) {
    char* e = 0;  // src: GUESS (medium) byte offset into entry array
    do {
      if (idx != 0xFFFFFFFF) break;
      if (BGSEquipSlot_CheckForSlotConflict(((Struct_1406eb000_e*)((char*)e + ((long long)this->equippedForms.data)))->equipSlot, key)) idx = i;
      ++i; e += 0x10;
    } while (i < n);
  }
  if (idx != 0xFFFFFFFF) {
    unsigned* slot = &core1_tlsAllocTag;  // src: GUESS (medium) thread-local alloc tag
    unsigned old = *slot;  // src: GUESS (medium) saved alloc tag
    unsigned nxt;  // src: GUESS (medium) next matching index
    do {
      *slot = 0x73;
      Struct_1406eb000_d* ent = &((Struct_1406eb000_d*)this->equippedForms.data)[(unsigned long long)idx];  // src: GUESS (medium) matching entry
      unsigned r;  // src: GUESS (medium) index returned by reserve
      {
        Functor f(((char*)out));  // src: GUESS (low) RAII alloc-tag guard
        r = BSTArrayBase_AddUninitialized(&out->size, &f, out->capacity, 0x10);
      }
      if (r != 0xFFFFFFFF) {
        Struct_1406eb000_d* d = &((Struct_1406eb000_d*)out->data)[(unsigned long long)r];  // src: GUESS (medium) destination entry
        d->form = ent->form;
        d->equipSlot = ent->equipSlot;
      }
      nxt = 0xFFFFFFFF;
      unsigned cnt = this->equippedForms.size;  // src: GUESS (medium) entry count
      unsigned j = idx + 1;  // src: GUESS (medium) scan index
      if (j < cnt) {
        char* entryPtr = (char*)((unsigned long long)j << 4);  // src: GUESS (medium) byte offset into entry array
        do {
          if (nxt != 0xFFFFFFFF) break;
          if (BGSEquipSlot_CheckForSlotConflict(((Struct_1406eb000_e2*)((char*)entryPtr + ((long long)this->equippedForms.data)))->equipSlot, key)) nxt = j;
          ++j; entryPtr += 0x10;
        } while (j < cnt);
      }
      idx = nxt;
      *slot = old;
    } while (nxt != 0xFFFFFFFF);
  }
}

// sub_1406ee150  name: AIProcess::ProcessSandBox_Low  // src: LE_MAP (?ProcessSandBox_Low@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 18.5, gap 8.6)
// sub_1406ee150 -- state-machine step on the pending item (self+0x28): state 0 -> bind & kick; 1..3 -> look up the two
// referenced objects by handle (+0x14), and either teleport/move the actor (a2) or start a timed interaction.
long long AIProcess::ProcessSandBox_Low(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1406ee150);
  ActorPackageData* pending = this->currentPackage.data;  // src: GUESS (medium) (pending item at this+0x28)
  if (!pending) { this->AddToProcedureIndexRunning(actor, 1); return 0; }
  long long state = *(unsigned*)((char*)pending + 8);  // src: GUESS (high)
  if (state) {
    if ((int)state <= 0) return state;
    if ((int)state <= 2) *(int*)((char*)pending + 8) = 3;
    else if ((int)state != 3) return state;
    if (!Actor_IsPathingComplete(actor)) return 0;
  } else {
    TESPackage* refObj = ((TESPackage* (*)(void*))AIProcess_GetRunOncePackage)(this);  // src: GUESS (low) [retyped refObj -> TESPackage: GUESS (confidence: medium), read off the code]
    if (!refObj) refObj = this->currentPackage.package;
    *(int*)((char*)pending + 8) = 2;
    SandBoxActorPackageData_InitLocation(pending, actor, (long long)refObj->packLoc);
    return 0;
  }
  RefG refA; refA.p = 0;  // src: GUESS (low)
  int handle = *(int*)((char*)pending + 0x14);  // src: GUESS (medium)
  ((void (*)(int*, char**))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&handle, &refA.p);
  if (refA.p && SandBoxActorPackageData_MoveToNextLocation(pending)) {
    RefG refB; refB.p = 0;  // src: GUESS (low)
    int handle2 = *(int*)((char*)pending + 0x14);  // src: GUESS (medium)
    ((void (*)(int*, char**))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&handle2, &refB.p);
    if (refB.p && refB.p != refA.p) {
      TESObjectCELL* baseA = (TESObjectCELL*)*(char**)((char*)refA.p + 0x60);  // src: GUESS (low) [retyped baseA -> TESObjectCELL: GUESS (confidence: medium), read off the code]
      TESObjectCELL* baseB = (TESObjectCELL*)*(char**)((char*)refB.p + 0x60);  // src: GUESS (low)
      bool bothClear = (!baseA || !TES_IsCellLoaded(g_tes, baseA, 0)) && (!baseB || !TES_IsCellLoaded(g_tes, baseB, 0));  // src: GUESS (low)
      bool sameBase = baseA && baseA == baseB;  // src: GUESS (low)
      if (bothClear) {
        if (sameBase) {
          (*(const Actor_vtbl**)(actor))->SetPosition(actor, refB.p + 0x54, true);
        } else {
          TESWorldSpace* worldSpace = ((TESWorldSpace* (*)(void*))TESObjectREFR_GetWorldSpace)(refB.p);  // src: GUESS (low)
          float heading = ((float (*)(void*, int))(*(const Actor_vtbl**)(actor))->GetHeading)(actor, 0);  // src: GUESS (low)
          Actor_WarpTo(actor, (float*)(refB.p + 0x54), heading, 0.0f, baseB, worldSpace, false);  // src: GUESS (low)
        }
      } else {
        TESPackage* refObj = ((TESPackage* (*)(void*))AIProcess_GetRunOncePackage)(this);  // src: GUESS (low)
        if (!refObj) refObj = this->currentPackage.package;
        float radius = ((unsigned (*)(void*, Actor*))TESPackage_GetLocationRadius)(refObj, actor);  // src: GUESS (low)
        if (!(radius > kFloat_10)) radius = kFloat_10;
        Actor_RefreshEquippedActorValueCharge_a58b0(actor, refB.p, radius, 0);
      }
    }
  }
  return 0;
}

// sub_140701e60  name: AIProcess::SetupPhantom  // src: LE_MAP (?SetupPhantom@AIProcess@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 20.1, gap 16.1)
// sub_140701e60 -- (re)build the actor's proximity phantom: a bhkBoxShape sized from the race/body extents
//   ((sub_140727200(actor->+0xf8)) +0x24/+0x28/+0x2c scaled by the actor scale) wrapped in a bhkSimpleShapePhantom
//   placed at the actor position; stored (refcounted) at (process->+0x10)+0x1e8.  Runs under alloc tag 0x34.
//   Only builds when the process has its high data, the extents record exists and no phantom is set yet.
void AIProcess::SetupPhantom(Actor* actor) {
    SKD_FN(140701e60);
  unsigned savedTag = core1_tlsAllocTag;
  core1_tlsAllocTag = 0x34;
  if (this->high && AIProcess_SetRefreshFlareFlags((char*)actor->currentProcess) &&
      !this->high->phantom) {
    float* extents = (float*)AIProcess_SetRefreshFlareFlags((char*)actor->currentProcess);  // src: GUESS (medium)
    float extentX = extents[9];   // src: GUESS (low)
    float extentY = extents[10];  // src: GUESS (low)
    float extentZ = extents[11];  // src: GUESS (low)
    float actorScale = actor->GetScale();  // src: GUESS (high) (known name TESObjectREFR::GetScale)
    if (!(extentY > extentZ)) extentY = extentY * *(float*)kFloat_2p5;
    float scaledZ = extentZ * actorScale;  // src: GUESS (low)
    float scaledY = actorScale * extentY;  // src: GUESS (low)

    once_init((volatile int*)MemoryManager_Instance_uiinitFence);
    Struct_140701e60_boxShape* boxShape = (Struct_140701e60_boxShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    float posScale = *(float*)kFloat_0p0142875;  // src: GUESS (low)
    if (boxShape) {
      bhkRefObject_ctor((void**)boxShape);
      boxShape->serializable = 0;
      ((void**)boxShape)[0] = vtbl_141826ec8;
      boxShape->materialID = 0;
      ++*(int*)bhkShape_iCount;
      ((void**)boxShape)[0] = vtbl_141827e28;
      ++*(int*)bhkSphereRepShape_iCount;
      ((void**)boxShape)[0] = vtbl_141827fe0;
      ++*(int*)bhkConvexShape_iCount;
      ((void**)boxShape)[0] = vtbl_141828d48;
      ++*(int*)bhkBoxShape_iCount;
      float halfExtentX = extentX * ((Struct_140701e60_DAT_1419216c8*)kFloat_0p0005)->unk04 * actorScale;  // src: GUESS (low)
      float halfExtentY = scaledY * posScale;  // src: GUESS (low)
      float halfExtentZ = scaledZ * posScale;  // src: GUESS (low)
      float boxInit[8];  // src: GUESS (low) (box setup vector)
      boxInit[0] = 0.0f;
      boxInit[1] = *(float*)g_bhkConvexVerticesShape_Create_af070_float;
      boxInit[4] = halfExtentX;
      boxInit[5] = halfExtentY;
      boxInit[6] = halfExtentZ;
      boxInit[7] = 0.0f;
      ((bhkBoxShape*)boxShape)->Init((char*)boxInit);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    unsigned long long groupInfo[2];  // src: GUESS (low)
    unsigned collisionFilter = 0x25;  // src: GUESS (medium)
    bhkCharacterController* group = AIProcess_GetCharController(this);  // src: GUESS (low)
    if (group) {
      group->GetCollisionFilterInfo(groupInfo);
      collisionFilter = ((unsigned)groupInfo[0] & 0xffff0000u) | 0x25;
    }
    PhantomInfo phantomInfo;  // src: GUESS (medium) (phantom construction info)
    phantomInfo.arrData = 0;
    phantomInfo.arrSize = 0;
    phantomInfo.arrCap = 0x80000000u;
    phantomInfo.type = 2;
    phantomInfo.rot[0] = 0.0f; phantomInfo.rot[1] = 0.0f; phantomInfo.rot[2] = 0.0f; phantomInfo.rot[3] = 0.0f;
    phantomInfo.rot[4] = 0.0f; phantomInfo.rot[5] = 0.0f; phantomInfo.rot[6] = 0.0f; phantomInfo.rot[7] = 0.0f;
    phantomInfo.rot[8] = 0.0f; phantomInfo.rot[9] = 0.0f; phantomInfo.rot[10] = 0.0f; phantomInfo.rot[11] = 0.0f;
    phantomInfo.rot[0] = 1.0f;
    phantomInfo.rot[5] = 1.0f;
    phantomInfo.rot[10] = 1.0f;
    phantomInfo.filter = collisionFilter;
    phantomInfo.shape = boxShape->shape;
    phantomInfo.pos[0] = actor->data.location.x * posScale;
    phantomInfo.pos[1] = actor->data.location.y * posScale;
    phantomInfo.pos[2] = actor->data.location.z * posScale;
    phantomInfo.pos[3] = 0.0f;

    once_init((volatile int*)MemoryManager_Instance_uiinitFence);
    bhkSimpleShapePhantom* phantom = (bhkSimpleShapePhantom*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium) [retyped phantom -> bhkSimpleShapePhantom: GUESS (confidence: medium), read off the code]
    if (phantom) {
      phantom->Construct();
      ((void**)phantom)[0] = vtbl_1418272c0;
      ++*(int*)bhkPhantom_iCount;
      ((void**)phantom)[0] = vtbl_1418286a8;
      ++*(int*)bhkShapePhantom_iCount;
      phantom->phantomFlags = 0;
      ((void**)phantom)[0] = vtbl_141828848;
      phantom->Init((unsigned int*)&phantomInfo);
      ++*(int*)bhkSimpleShapePhantom_iCount;
      phantom->phantomFlags = 0;
    }
    HighProcessData* highData = this->high;  // src: GUESS (high) (process high data)
    NiRefObject* oldPhantom = highData->phantom;  // src: GUESS (medium)
    if ((volatile long*)oldPhantom != (volatile long*)phantom) {
      if (phantom) _InterlockedIncrement((volatile long*)&phantom->_refCount);
      highData->phantom = phantom;
      if (oldPhantom && _InterlockedExchangeAdd((volatile long*)&oldPhantom->_refCount, -1) == 1)
        oldPhantom->DeleteThis();
    }
    this->high->iniDetectDoorsForPathingTime = *(unsigned*)fINIDetectDoorsForPathingTime_Pathing;
    phantomInfo.arrSize = 0;
    if ((int)phantomInfo.arrCap >= 0)
      ((void (*)(char*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, phantomInfo.arrData, (phantomInfo.arrCap & 0x3fffffffu) * 8);
  }
  core1_tlsAllocTag = savedTag;
}
