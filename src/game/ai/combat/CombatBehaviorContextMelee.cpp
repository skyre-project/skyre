// CombatBehaviorContextMelee: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorContextMelee.h
#include "types/CombatBehaviorContextMelee.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/CombatInventoryItem.h"
#include "types/CombatAimController.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/CombatMeleeAimController.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/TESWorldSpace.h"
#include "types/Struct_1408b7d60.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/CombatController.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/CombatUtilities.h"
#include "types/CombatThreadContext.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include "types/CellRefRecordEntry.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "skd_ints.h"
#include "types/Struct_1408bb920.h"
#include <xmmintrin.h>
#include "types/ActorValueOwner.h"

namespace {
// Struct_1408b8390_unk158_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b8390_unk158_b {
    unsigned char _pad_0[0x20];
    char* combatController;                        // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1408b8390_x20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b8390_x20 {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
};
}

namespace {
// Struct_1408b8390_unk158: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1408b8390_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;                        // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1408b8390_x10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b8390_x10 {
    unsigned char _pad_0[0x1A8];
    float extraReach;                       // 1A8  src: GUESS (medium)
};
}

namespace {
// Struct_1408b89a0_unk158: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408b89a0_unk158 {
    unsigned char _pad_0[0x20];
    char* threadContext;                        // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1408b8e30_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b8e30_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;                        // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1408b8e30_begin_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408b8e30_begin_el {
    unsigned char bucket[0x18];          // 00  src: GUESS (low)
};
}

namespace {
// Struct_1408b9200_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b9200_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;                        // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1408b9200_arr_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b9200_arr_base_el {
    unsigned char unk00[0x8];           // 00
};
}

namespace {
// Struct_1408b9200_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b9200_unk00 {
    unsigned char _pad_0[0x10];
    unsigned long long attackEvent;           // 10  src: GUESS (low)
};
}
namespace {
// Struct_1408b7a60_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b7a60_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b7a60_unk158) == 0x28, "Struct_1408b7a60_unk158 layout");
}
namespace {
// Struct_1408b7a60_aimCtrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b7a60_aimCtrl {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
};
static_assert(sizeof(Struct_1408b7a60_aimCtrl) == 0xC, "Struct_1408b7a60_aimCtrl layout");
}
namespace {
// Struct_1408b7a60_attacker: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b7a60_attacker {
    unsigned char _pad_0[0x38];
    unsigned char animGraphHolder[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b7a60_attacker) == 0x40, "Struct_1408b7a60_attacker layout");
}
namespace {
// Struct_1408b7a60_attackerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b7a60_attackerRef {
    unsigned char _pad_0[0x20];
    unsigned char refObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b7a60_attackerRef) == 0x28, "Struct_1408b7a60_attackerRef layout");
}
namespace {
// Struct_1408b7a60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b7a60_unk00 {
    unsigned char _pad_0[0x158];
    char* unk158;                       // 158
};
static_assert(sizeof(Struct_1408b7a60_unk00) == 0x160, "Struct_1408b7a60_unk00 layout");
}
namespace {
// Struct_1408b7a60_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b7a60_tlsSlot {
    Struct_1408b7a60_unk00* behaviorThread;                        // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b7a60_tlsSlot) == 0x8, "Struct_1408b7a60_tlsSlot layout");
}
namespace {
// Struct_1408b7a60_combatCtl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b7a60_combatCtl {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    int isActorCached;                          // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    Struct_1408b7a60_attacker* attacker;                        // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b7a60_combatCtl) == 0xD8, "Struct_1408b7a60_combatCtl layout");
}
namespace {
// Struct_1408b7a60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b7a60_self {
    float reach;                        // 00  src: GUESS (low)
    int attackType;                          // 04  src: GUESS (medium)
    unsigned long long lastAttackTime;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
    unsigned char entries[0x10];          // 18  src: GUESS (medium)
    unsigned char entryCount[0x8];           // 28  src: GUESS (medium)
    unsigned int extraReach;                 // 30  src: GUESS (low)
    float weaponSpeedScale;                        // 34  src: GUESS (medium)
    void* aimController;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b7a60_self) == 0x40, "Struct_1408b7a60_self layout");
}
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void* BGSEquipSlot_GetLeftHandSlot(void);  // 14038fa30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a1978;
extern "C" float DAT_1420a1990;
extern "C" float DAT_1420a57b0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) char* tls_currentThread;
namespace {
struct HandleRec {       // retail [rsp+0x48]: {handle, pad, pointer}
    unsigned h;
    unsigned pad;
    char* ptr;
};
}
namespace {
// Struct_1408b8390_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b8390_unk6A0 {
    unsigned char _pad_0[0x158];
    char* behaviorContext;                       // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b8390_unk6A0) == 0x160, "Struct_1408b8390_unk6A0 layout");
}
namespace {
// Struct_1408b8390_combatMgr1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b8390_combatMgr1 {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;                 // 28  src: GUESS (medium)
    unsigned int tgtHandle;                 // 2C  src: GUESS (low)
    unsigned char _pad_30[0x98];
    unsigned int isActorCached;                 // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* actor;                        // D0  src: GUESS (low)
    void* tgtActor;                        // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b8390_combatMgr1) == 0xE0, "Struct_1408b8390_combatMgr1 layout");
}
namespace {
// Struct_1408b8390_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b8390_query {
    void* attackData;                        // 00  src: GUESS (medium)
    float moveOffsetX;                        // 08  src: GUESS (medium)
    float moveOffsetY;                        // 0C  src: GUESS (medium)
    float moveOffsetZ;                        // 10  src: GUESS (medium)
    float hitOffsetX;                        // 14  src: GUESS (low)
    float hitOffsetY;                        // 18  src: GUESS (low)
    float hitOffsetZ;                        // 1C  src: GUESS (low)
    float distOrTime;                        // 20  src: GUESS (low)
    float attackTime;                        // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b8390_query) == 0x28, "Struct_1408b8390_query layout");
}
extern "C" unsigned _tls_index;
extern "C" float DAT_141b5be44;
extern "C" float DAT_1420a1828;
extern "C" float DAT_1420a1870;
extern "C" float DAT_1420a1888;
extern "C" float DAT_1420a18a0;
extern "C" float DAT_1420a18b8;
extern "C" float DAT_1420a18d0;
extern "C" char* DAT_1431df300;
// 1402676c0
struct Struct_1408c78c0;
extern "C" float Actor_GetCurrentMovementSpeed_Process(char* a);  // 1406af0d0
extern "C" bool sub_140869540(char* self, float* segStart, float* segEnd, float a4, float maxDist);
extern "C" float CombatUtilities_CalculateMeleeDistanceSquared(void** a1, float* a2, void** a3, float* a4);  // 14086a7b0
extern "C" bool CombatNavmeshSearchT_IsTargetBehindDirection(float* self, float* target);  // 14086a870
extern "C" float MapRangeClamped(float a1, float a2, float a3, float a4, float a5);  // 1408f1b90
// 1408f1b90
namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct RayLoc {
    float x;
    float y;
    float z;
    int pad;
    char* cell;
};

struct HandlePair {
    unsigned handle;
    int pad;
    char* ptr;
};

struct RefHolder {
    char* ref;
    char* ptr;

    __forceinline ~RefHolder() {
        char* p = ref;
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline char CallCheck563180(void* a1, void* a2, float a3) {
    return ((CombatController*)a1)->CheckMovement((Struct_1408c78c0*)a2, a3);
}

}
struct Actor;
struct TESObjectREFR;
namespace {
// Struct_1408b89a0_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b89a0_currentThread {
    unsigned char _pad_0[0x158];
    char* controller;                       // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b89a0_currentThread) == 0x160, "Struct_1408b89a0_currentThread layout");
}
extern "C" float CombatUtilities_GetAttackerTargetExtents(TESObjectREFR* p1, Actor* p2);  // 1408669a0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(const TESObjectREFR* a, const TESObjectREFR* b);  // 14086a730
// 14086a730
namespace {

struct HandleEntry {
    unsigned handle;
    char* ptr;
};

struct RefPair {
    char* ref;
    char* ptr;

    __forceinline RefPair() : ref(nullptr), ptr(nullptr) {}

    // Releases the refcount held on the ref's control block (+0x20) when the last reference drops.
    __forceinline ~RefPair() {
        if (ref) {
            char* rcObj = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

}
struct BGSSaveGameBuffer;
namespace {
// Struct_1408b8c30_self_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408b8c30_self::unk18; class not known)
struct Struct_1408b8c30_self_unk18 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408b8c30_self_unk18) == 0x30, "Struct_1408b8c30_self_unk18 layout");
}
namespace {
// Struct_1408b8c30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b8c30_self {
    unsigned char _pad_0[0x4];
    unsigned char meleeState[0x4];           // 04  src: GUESS (low)
    float timeStamp;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    Struct_1408b8c30_self_unk18* timerBlock; // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int elementCount;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x8];
    unsigned char flags[0x4];           // 34  src: GUESS (low)
    void* combatObject;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b8c30_self) == 0x40, "Struct_1408b8c30_self layout");
}
struct VObj;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void AITimeStamp_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736f90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
struct BGSLoadGameBuffer;
struct CellRefRecordEntry;
namespace {
// Struct_1408b8d10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b8d10_self {
    unsigned char _pad_0[0x8];
    float attackTime;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x28];
    unsigned char unk34[0x4];           // 34  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408b8d10_self) == 0x38, "Struct_1408b8d10_self layout");
}
namespace {
// Struct_1408b8d10_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b8d10_unk18 {
    unsigned char _pad_0[0x28];
    unsigned char attackTimer[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408b8d10_unk18) == 0x30, "Struct_1408b8d10_unk18 layout");
}
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" void CombatBehaviorContextMelee_GatherAttackData(CellRefRecordEntry* self);  // 1408b8e30
extern "C" void AITimeStamp_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736ff0
namespace {
// Struct_1408b8e30_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b8e30_heldRef {
    unsigned char _pad_0[0x20];
    unsigned char refObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b8e30_heldRef) == 0x2C, "Struct_1408b8e30_heldRef layout");
}
namespace {
// Struct_1408b8e30_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b8e30_unk6A0 {
    unsigned char _pad_0[0x158];
    char* behaviorContext;                       // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b8e30_unk6A0) == 0x160, "Struct_1408b8e30_unk6A0 layout");
}
namespace { struct Struct_1408b8e30_cellData; }
namespace {
// Struct_1408b8e30_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b8e30_unk40 {
    unsigned char _pad_0[0x130];
    Struct_1408b8e30_cellData* unk130;                       // 130
};
static_assert(sizeof(Struct_1408b8e30_unk40) == 0x138, "Struct_1408b8e30_unk40 layout");
}
namespace { struct Struct_1408b8e30_entry; }
namespace {
// Struct_1408b8e30_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b8e30_it {
    unsigned char _pad_0[0x8];
    Struct_1408b8e30_entry* attackData;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b8e30_it) == 0x18, "Struct_1408b8e30_it layout");
}
namespace {
// Struct_1408b8e30_curList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b8e30_curList {
    unsigned char _pad_0[0x40];
    Struct_1408b8e30_unk40* baseObject;                        // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b8e30_curList) == 0x48, "Struct_1408b8e30_curList layout");
}
namespace {
// Struct_1408b8e30_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b8e30_entry {
    unsigned char _pad_0[0x28];
    unsigned int flags;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1408b8e30_entry) == 0x30, "Struct_1408b8e30_entry layout");
}
namespace {
// Struct_1408b8e30_cellData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b8e30_cellData {
    unsigned char _pad_0[0x1C];
    unsigned int capacity;                 // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x18];
    void* entries;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b8e30_cellData) == 0x40, "Struct_1408b8e30_cellData layout");
}
namespace {
// Struct_1408b8e30_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b8e30_table {
    unsigned char _pad_0[0x28];
    int filterMode;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    int isActorCached;                          // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    Struct_1408b8e30_curList* list;                        // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b8e30_table) == 0xD8, "Struct_1408b8e30_table layout");
}
namespace {
// Struct_1408b8e30_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b8e30_base {
    unsigned long long attackData;           // 00  src: GUESS (medium)
    float moveOffsetX;                        // 08  src: GUESS (medium)
    float moveOffsetY;                        // 0C  src: GUESS (medium)
    float moveOffsetZ;                        // 10  src: GUESS (medium)
    float hitOffsetX;                        // 14  src: GUESS (low)
    float hitOffsetY;                        // 18  src: GUESS (low)
    float hitOffsetZ;                        // 1C  src: GUESS (low)
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_1408b8e30_base) == 0x30, "Struct_1408b8e30_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* arr);  // 140ce0ca0
extern "C" unsigned BSTArrayBase_AddUninitialized(void* sizeField, void* alloc, unsigned cap, unsigned elem);  // 140ce0a20
extern "C" void BSTArrayBase_SetAllocSize(void* sizeField, void* alloc, unsigned cap, unsigned count, unsigned elem);  // 140ce0c10
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* arr);  // 140ce2900
extern "C" void CombatBehaviorContextMelee_CalculateAnimationData(char* self);  // 1408b9200
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1417f8c68[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_1417e16e8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
#define STEP(x) try { x; } catch (...) { throw; }
namespace {
struct Functor {
    const void* vt;
    void* owner;
    Functor(const void* v, void* o) : vt(v), owner(o) {}
    ~Functor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
namespace {
// Struct_1408b9200_entry_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b9200_entry_base {
    unsigned char _pad_0[0x248];
    unsigned char attackClipSource[0x8];          // 248  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408b9200_entry_base) == 0x250, "Struct_1408b9200_entry_base layout");
}
namespace {
// Struct_1408b9200_unk18_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b9200_unk18_el {
    unsigned char attackRecord[0x8];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1408b9200_unk18_el) == 0x30, "Struct_1408b9200_unk18_el layout");
}
namespace {
// Struct_1408b9200_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b9200_currentThread {
    unsigned char _pad_0[0x158];
    unsigned char behaviorController[0x8];          // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b9200_currentThread) == 0x160, "Struct_1408b9200_currentThread layout");
}
namespace {
// Struct_1408b9200_entry_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b9200_entry_data {
    int clipNameCapacity;                          // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* clipNames;                        // 08  src: GUESS (medium)
    unsigned int clipNameCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408b9200_entry_data) == 0x18, "Struct_1408b9200_entry_data layout");
}
namespace {
// Struct_1408b9200_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b9200_self {
    unsigned char _pad_0[0xC];
    int unk0C;                          // 0C
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    float unk30;                        // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1408b9200_self) == 0x38, "Struct_1408b9200_self layout");
}
namespace {
// Struct_1408b9200_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b9200_slot {
    unsigned long long attackData;           // 00  src: GUESS (medium)
    float boundMinX;                        // 08  src: GUESS (medium)
    float boundMinY;                        // 0C  src: GUESS (medium)
    float boundMinZ;                        // 10  src: GUESS (medium)
    float boundMaxX;                        // 14  src: GUESS (medium)
    float boundMaxY;                        // 18  src: GUESS (medium)
    float boundMaxZ;                        // 1C  src: GUESS (medium)
    float radius;                        // 20  src: GUESS (low)
    float hitTime;                        // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b9200_slot) == 0x28, "Struct_1408b9200_slot layout");
}
extern "C" void BGSAttackData_GetAttackClipData(void* a1, void* a2, float* a3, void* a4, void* a5);  // 140449f20
extern "C" void Actor_GetSex(char* a);  // 140675bc0
extern "C" int sub_1406ca290(char* self);
extern "C" __int64 sub_1406ca2f0(char* self, int key);
extern "C" float DAT_1417e2820;
namespace {
struct HandlePair_1408b9200 {
    unsigned h;
    unsigned pad;
    char* p;
};

struct RefGuard {
    char* p;
    char* val;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct Vec3_1408b9200 {
    float x, y, z;
};

struct SearchEntry {
    uintptr_t key;
    Struct_1408b9200_entry_data* data;
    unsigned char flag;
};

struct SearchArr {
    SearchEntry* data;
    uintptr_t unk8;
    uint32_t size;
};
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
// 140ce0f30
namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct ArrMember {
    void* data;
    void* unk20;
    unsigned int size;
    unsigned int pad2c;
    void* unk30;

    ~ArrMember()
    {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(&data);
    }
};

struct WholeObj {
    char pad0[0x18];
    ArrMember arr;
    RefObj* ptr;

    ~WholeObj()
    {
        RefObj* ref = ptr;  // src: GUESS (medium) refcounted member at +0x38
        if (ref && _InterlockedExchangeAdd(&ref->refCount, -1) == 1) {
            ((NiRefObject*)ref)->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1408b7d60_unk158_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b7d60_unk158_b {
    unsigned char _pad_0[0x20];
    char* combatController;                        // 20  src: GUESS (medium)
};
}
namespace {
// Struct_1408b7d60_unk158: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1408b7d60_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;                        // 20  src: GUESS (medium)
};
}
namespace {
// Struct_1408b7d60_x20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b7d60_x20 {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
};
}
namespace {
// Struct_1408b7d60_actorA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b7d60_actorA {
    unsigned char _pad_0[0x54];
    float position;                        // 54  src: GUESS (medium)
    unsigned char _pad_58[0x60];
    unsigned char actorValueOwner[0x8];           // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b7d60_actorA) == 0xC0, "Struct_1408b7d60_actorA layout");
}
namespace {
// Struct_1408b7d60_actorB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b7d60_actorB {
    unsigned char _pad_0[0x54];
    float position;                        // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b7d60_actorB) == 0x58, "Struct_1408b7d60_actorB layout");
}
namespace {
// Struct_1408b7d60_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b7d60_unk6A0 {
    unsigned char _pad_0[0x158];
    char* behaviorContext;                       // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b7d60_unk6A0) == 0x160, "Struct_1408b7d60_unk6A0 layout");
}
namespace {
// Struct_1408b7d60_ctxC: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b7d60_ctxC {
    unsigned char _pad_0[0x1A8];
    float extraReach;                       // 1A8  src: GUESS (medium)
    unsigned char _pad_1AC[0x4];
};
static_assert(sizeof(Struct_1408b7d60_ctxC) == 0x1B0, "Struct_1408b7d60_ctxC layout");
}
namespace {
// Struct_1408b7d60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b7d60_entry {
    void* attackData;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x1C];
    float attackChance;                        // 24  src: GUESS (low)
    float lastUseTime;                        // 28  src: GUESS (medium)
    float cooldown;                        // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b7d60_entry) == 0x30, "Struct_1408b7d60_entry layout");
}
namespace {
// Struct_1408b7d60_ctxA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b7d60_ctxA {
    unsigned char _pad_0[0x28];
    unsigned int handleA;                 // 28  src: GUESS (low)
    unsigned int handleB;                 // 2C  src: GUESS (low)
    unsigned char _pad_30[0x98];
    unsigned int isActorCached;                 // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    Struct_1408b7d60_actorA* actorA;                        // D0  src: GUESS (low)
    Struct_1408b7d60_actorB* actorB;                        // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b7d60_ctxA) == 0xE0, "Struct_1408b7d60_ctxA layout");
}
namespace {
// Struct_1408b7d60_pickedEntry_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408b7d60_pickedEntry::unk00; class not known)
struct Struct_1408b7d60_pickedEntry_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char _pad_18[0x2C];
    float unk44;                        // 44
};
static_assert(sizeof(Struct_1408b7d60_pickedEntry_unk00) == 0x48, "Struct_1408b7d60_pickedEntry_unk00 layout");
}
namespace {
// Struct_1408b7d60_pickedEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b7d60_pickedEntry {
    Struct_1408b7d60_pickedEntry_unk00* attackData; // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    float lastUseTime;                        // 28  src: GUESS (medium)
    float cooldown;                        // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b7d60_pickedEntry) == 0x30, "Struct_1408b7d60_pickedEntry layout");
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" float DAT_1417f7cf0;
extern "C" char vtbl_1418058c0[];
extern "C" float DAT_1420a1840;
extern "C" float DAT_1420a1858;
extern "C" float DAT_1420a1930;
extern "C" float DAT_14324430c;
namespace {
struct ActionInput;
struct IAllocatorFunctor;
struct ScrapArray;
}
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" float CombatFormulas_CalcAttackActionPointsDrain(char* self, char* rec);  // 14041f760
extern "C" void AnimationSystemUtils_UtilsClipData_dtor(void* p);  // 140547760
extern "C" unsigned char Actor_IsPathing(void* a);  // 1406a6980
extern "C" void CombatAnimation_Ctor0(void* self, void* actor, void* unk);  // 14080df60
extern "C" unsigned char CombatAnimation_Execute(void*** a);  // 14080e1c0
extern "C" unsigned char CombatUtilities_IsTargetWithinStrikeAngle(long long *param_1, long long *param_2, float *param_3, float *param_4, long long param_5, float param_6, float *param_7, char param_8);  // 140867ca0
extern "C" unsigned char CombatBehaviorContextMelee_CheckAttack(void* self, void* entry);  // 1408b8390
extern "C" float CombatAIFormulas_CalcAttackChance(char* a1, char* a2, char* a3);  // 1408f2830
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" float BSFixedString_Release(void* self);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
// 140eb11e0
namespace {

struct ActionInput {
    void* vtbl;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vtbl = vtbl_1417e1408; }
};

struct ScrapArray {
    void* unk0;
    char* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;

    __forceinline ScrapArray() : unk0(0), data(0), cap(0) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct HandlePair_1408b7d60 {
    unsigned int handle;
    unsigned int pad;
    char* ptr;
};

struct RefGuard_1408b7d60 {
    char* p;
    char* copy;
    __forceinline RefGuard_1408b7d60() : p(0) {}
    __forceinline ~RefGuard_1408b7d60() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct BGSActionData {
    ActionInput base;
    void* unk08[4];
    char* anim18;
    char str20[0x30];
    ScrapArray arr;
    unsigned int f80;    // +0x80: ctor sub_14080df60 stores a dword here (retail object 0x88, room 0xe0)
    unsigned int pad84;

    __forceinline BGSActionData(void* actor) {
        CombatAnimation_Ctor0(this, actor, 0);
    }
    __forceinline ~BGSActionData() {
        char* p = arr.data;
        if (p) {
            unsigned int n = arr.size;
            if (n) {
                uint64_t cnt = n;
                do {
                    AnimationSystemUtils_UtilsClipData_dtor(p);
                    p += 0x20;
                } while (--cnt);
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
        base.vtbl = vtbl_1418058c0;
        BSFixedString_Release(str20);
        BSFixedString_Release(&anim18);
        ActionInput_dtor_f3900(&base);
    }
};

struct CandEntry {
    void* entry;
    float weight;
    unsigned int pad;
};

}

// sub_1408b7a60  name: CombatBehaviorContextMelee::CombatBehaviorContextMelee  // src: LE_MAP (??0CombatBehaviorContextMelee@@QAE@PBVCombatInventoryItem@@W4ATTACK_TYPE@0@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408b7a60: constructor of a combat attack/aim state {+0 reach (float), +4 kind, +8 0xFFFFFFFFFF7FFFFF,
// +0x10 0, +0x18 BSTArray, +0x30 0, +0x34 scale (1.0), +0x38 NiPointer<CombatMeleeAimController>} for the current
// combat thread's attacker (thread TLS +0x6A0 -> +0x158 -> +0x20 = combat controller: attacker handle +0x28 or
// cached pointer +0xD0 when +0xC8 is set). a2 = the weapon / attack data object, a3 = kind.
// From the retail asm (call sites / argument registers):
//   +0x49 sub_140ce0cb0(a1+0x18); +0x53 sub_140ce0970(a1+0x28)
//   +0xc4 sub_1402676c0(&handle, &attacker) only when the handle is non-zero (else the cached pointer)
//   +0xdd kind 0 and a2[4] == sub_14038fa30() -> kind = 2
//   +0xfa reach = a2->vfunc +0x30 (a2) (float) unless kind == 1 (DAT_1420a57b0)
//   +0x128 / +0x136 sub_1401544f0() + 0x368 (kind 0) / + 0x370; +0x151 (attacker+0x38)->vfunc +0x80 (attacker+0x38,
//           that address, &out) -> scale = 1.0 (DAT_141b5be28) / out
//   +0x19e MemoryManager alloc 0x58; +0x1e5 sub_14080b000(mem, controller, r8d = 3, xmm3 = reach + DAT_1420a1978,
//           [rsp+0x20] = reach + DAT_1420a1990)
//   +0x1f0.. the pointer at +0x38 is replaced (lock inc new +8, lock xadd old, release through vfunc +8)
//   +0x226 (a1+0x38)->vfunc +0x40; +0x24a attacker reference released (count at +0x28, & 0x3FF, vfunc +8 of +0x20)
// Written by hand from the asm (draft fk05 as a guide; its array-member "destructors" were invented).
char* CombatBehaviorContextMelee::Construct_1408b7a60(CombatInventoryItem* attackData /* src: GUESS (medium) */, int kindArg /* src: GUESS (medium) */) {
    SKD_FN(1408b7a60);
    Struct_1408b7a60_self* self /* src: GUESS (high) */ = (Struct_1408b7a60_self*)this;
    *(uint32_t*)self = 0xBF800000;
    self->attackType = kindArg;
    self->lastAttackTime = 0xFFFFFFFFFF7FFFFFull;
    self->unk10 = 0;
    BSTArrayHeapAllocator_ctor((char*)&self->entries);
    BSTArrayBase_ctor((char*)&self->entryCount);
    self->extraReach = 0;
    self->weaponSpeedScale = 1.0f;
    self->aimController = 0;

    Struct_1408b7a60_tlsSlot* tlsSlot = (Struct_1408b7a60_tlsSlot*)&tls_currentThread;  // src: GUESS (medium)
    Struct_1408b7a60_combatCtl* combatCtl = (Struct_1408b7a60_combatCtl*)((Struct_1408b7a60_unk158*)tlsSlot->behaviorThread->unk158)->combatController;  // src: GUESS (high)
    HandleRec rec;
    Struct_1408b7a60_attacker* attacker;  // src: GUESS (medium)
    if (combatCtl->isActorCached) {
        attacker = combatCtl->attacker;
        rec.h = 0;
    } else {
        rec.h = combatCtl->attackerHandle;
        attacker = nullptr;
    }
    rec.ptr = (char*)attacker;
    Struct_1408b7a60_attackerRef* attackerRef = nullptr;  // src: GUESS (medium)
    if (rec.h) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&rec.h, (char**)&attackerRef);
        attacker = (Struct_1408b7a60_attacker*)attackerRef;
    }

    if (self->attackType == 0) {
        if (attackData->itemSlot.unk00 == BGSEquipSlot_GetLeftHandSlot())
            self->attackType = 2;
    }

    float reach;  // src: GUESS (medium)
    int kind;     // src: GUESS (medium)
    if (self->attackType == 1) {
        reach = fCombatBashReach;
        kind = 1;
    } else {
        reach = attackData->GetMaxRange();
        kind = self->attackType;
    }
    self->reach = reach;

    float out = 0.0f;  // src: GUESS (medium)
    if (kind != 1) {
        char* key = kind ? (char*)(&FixedStrings_GetSingleton()->leftWeaponSpeedMult) : (char*)(&FixedStrings_GetSingleton()->weaponSpeedMult);  // src: GUESS (medium)
        char* owner = (char*)&attacker->animGraphHolder;  // src: GUESS (medium)
        if (((bool (*)(char *, char *, float *))(*(const IAnimationGraphManagerHolder_vtbl**)owner)->GetGraphVariableImpl1)(owner, key, &out))
            self->weaponSpeedScale = kFloat_1_copy10 / out;
    }

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatMeleeAimController* aimMem = (CombatMeleeAimController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium)
    CombatMeleeAimController* aimCtrl = nullptr;  // src: GUESS (medium)
    if (aimMem)
        aimCtrl = aimMem->Construct((CombatController*)(((Struct_1408b7a60_unk158*)tlsSlot->behaviorThread->unk158)->combatController), 3, self->reach + fCombatMeleeTrackTargetDistanceMin, self->reach + fCombatMeleeTrackTargetDistanceMax);
    NiRefObject* oldCtrl = (NiRefObject*)self->aimController;  // src: GUESS (medium)
    if ((char*)oldCtrl != (char*)aimCtrl) {
        if (aimCtrl)
            _InterlockedIncrement((volatile long*)&*(int*)&aimCtrl->_refCount);
        self->aimController = aimCtrl;
        if (oldCtrl && _InterlockedExchangeAdd((volatile long*)&oldCtrl->_refCount, -1) == 1)
            oldCtrl->DeleteThis();
    }
    CombatAimController* curCtrl = (CombatAimController*)self->aimController;  // src: GUESS (medium)
    curCtrl->Update();

    if (attackerRef) {
        NiRefObject* rc = (NiRefObject*)&attackerRef->refObject;  // src: GUESS (medium)
        if (((_InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) - 1) & 0x3FF) == 0)
            rc->DeleteThis();
    }
    return (char*)self;
}

// sub_1408b8390  name: CombatBehaviorContextMelee::CheckAttack  // src: LE_MAP (?CheckAttack@CombatBehaviorContextMelee@@QAE_NABVCombatAttackData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1408b8390: combat target reach, visibility, and pathing check
bool CombatBehaviorContextMelee::CheckAttack(void* query__p) {
    SKD_FN(1408b8390);
    Struct_1408b7d60* params /* src: GUESS (low) */ = (Struct_1408b7d60*)this;
    Struct_1408b8390_query* query /* src: GUESS (low) */ = (Struct_1408b8390_query*)query__p;
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
    char* ctx = **(char***)&((Struct_1408b8390_unk158*)(((Struct_1408b8390_unk6A0*)tlsBlock->currentThread)->behaviorContext))->combatController;  // src: GUESS (medium)
    (void)ctx;

    Struct_1408b8390_combatMgr1* combatMgr1 = (Struct_1408b8390_combatMgr1*)((Struct_1408b8390_unk158*)(((Struct_1408b8390_unk6A0*)tlsBlock->currentThread)->behaviorContext))->combatController;  // src: GUESS (medium)
    Actor* srcActor;  // src: GUESS (medium)
    unsigned srcHandle;  // src: GUESS (medium)
    if (combatMgr1->isActorCached) {
        srcActor = (Actor*)combatMgr1->actor;
        srcHandle = 0;
    } else {
        srcHandle = combatMgr1->attackerHandle;
        srcActor = nullptr;
    }

    HandlePair srcHandlePair;  // src: GUESS (medium)
    srcHandlePair.handle = srcHandle;
    srcHandlePair.ptr = (char*)srcActor;

    RefHolder srcRef;  // src: GUESS (medium)
    srcRef.ref = nullptr;
    if (srcHandle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&srcHandlePair.handle, &srcRef.ref);
        srcActor = (Actor*)srcRef.ref;
        srcRef.ptr = srcRef.ref;
    } else {
        srcRef.ptr = (char*)srcActor;
    }

    Struct_1408b8390_combatMgr1* combatMgr2 = (Struct_1408b8390_combatMgr1*)((Struct_1408b8390_unk158*)(((Struct_1408b8390_unk6A0*)tlsBlock->currentThread)->behaviorContext))->combatController;  // src: GUESS (medium)
    Actor* tgtActor;  // src: GUESS (medium) [retyped tgtActor -> Actor: GUESS (confidence: medium), read off the code]
    unsigned tgtHandle;  // src: GUESS (medium)
    if (combatMgr2->isActorCached) {
        tgtActor = (Actor*)combatMgr2->tgtActor;
        tgtHandle = 0;
    } else {
        tgtHandle = combatMgr2->tgtHandle;
        tgtActor = nullptr;
    }

    HandlePair tgtHandlePair;  // src: GUESS (medium)
    tgtHandlePair.handle = tgtHandle;
    tgtHandlePair.ptr = (char*)tgtActor;

    RefHolder tgtRef;  // src: GUESS (medium)
    tgtRef.ref = nullptr;
    if (tgtHandle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&tgtHandlePair.handle, &tgtRef.ref);
        tgtActor = (Actor*)tgtRef.ref;
    }
    tgtRef.ptr = (char*)tgtActor;

    float timeScale = query->attackTime * ((float*)params)[0xD];  // src: GUESS (low)
    float distOrTime = query->distOrTime;  // src: GUESS (low)
    if (distOrTime < 0.0f) {
        distOrTime = Actor_GetCurrentMovementSpeed_Process((char*)srcActor) * timeScale;
    }

    float extraReach = ((Struct_1408b8390_x10*)(((Struct_1408b8390_x20*)(((Struct_1408b8390_unk158_b*)(((Struct_1408b8390_unk6A0*)tlsBlock->currentThread)->behaviorContext))->combatController))->unk10))->extraReach;  // src: GUESS (low)
    float tgtSpeedDist = Actor_GetCurrentMovementSpeed_Process((char*)tgtActor) * timeScale;  // src: GUESS (low)
    float maxDist = distOrTime + params->unk00 + extraReach + tgtSpeedDist;  // src: GUESS (low)

    float curDistSq = CombatUtilities_CalculateMeleeDistanceSquared((void**)srcActor, (float*)&srcActor->data.location, (void**)tgtActor, (float*)&tgtActor->data.location);  // src: GUESS (low)
    if (curDistSq > maxDist * maxDist) {
        return false;
    }

    float mat[10];
    float* m = (float*)srcActor->GetOrientation((Struct_1402da3d0*)mat);  // src: GUESS (low)
    float vx = query->hitOffsetX;  // src: GUESS (low)
    float vy = query->hitOffsetY;  // src: GUESS (low)
    float vz = query->hitOffsetZ;  // src: GUESS (low)

    float pz = vx * m[6] + vy * m[7] + vz * m[8] + srcActor->data.location.z;
    float py = vx * m[3] + vy * m[4] + vz * m[5] + srcActor->data.location.y;
    float px = vy * m[1] + vx * m[0] + vz * m[2] + srcActor->data.location.x;

    RayLoc loc;
    TESWorldSpace* cell = srcActor->GetSpace();  // src: GUESS (low) [retyped cell -> TESWorldSpace: GUESS (confidence: medium), read off the code]
    loc.x = px;
    loc.y = py;
    loc.z = pz;
    loc.cell = (char*)cell;

    Actor* combatMgr3 = (Actor*)*(void**)&((Struct_1408b8390_unk158*)(((Struct_1408b8390_unk6A0*)tlsBlock->currentThread)->behaviorContext))->combatController;  // src: GUESS (medium)
    if (!CallCheck563180(combatMgr3, &loc, 0.0f)) {
        return false;
    }

    Vec3 pos1;
    float attackerX = srcActor->data.location.x;  // src: GUESS (low)
    pos1.x = attackerX;
    float attackerY = srcActor->data.location.y;  // src: GUESS (low)
    pos1.y = attackerY;
    float attackerZ = srcActor->data.location.z;  // src: GUESS (low)
    pos1.z = attackerZ;

    if (0.0f > query->distOrTime) {
        CombatUtilities::CalculateAnticipatedLocation(srcActor, timeScale, &pos1.x);
    } else {
        if (distOrTime > fCombatAttackStationaryAttackDistance) {
            float ox = query->moveOffsetX;  // src: GUESS (low)
            float oy = query->moveOffsetY;  // src: GUESS (low)
            float oz = query->moveOffsetZ;  // src: GUESS (low)
            float nz = mat[6] * ox + mat[7] * oy + mat[8] * oz;  // src: GUESS (low)
            float ny = mat[3] * ox + mat[4] * oy + mat[5] * oz;  // src: GUESS (low)
            float nx = mat[0] * ox + mat[1] * oy + mat[2] * oz;  // src: GUESS (low)
            pos1.x = nx + attackerX;
            pos1.y = ny + attackerY;
            pos1.z = nz + attackerZ;

            float thresh = fCombatAttackMovingAttackDistance;  // src: GUESS (low)
            if (distOrTime > thresh) {
                float step = fCombatAttackAllowedOverrunDistance;  // src: GUESS (low)
                float adj;  // src: GUESS (low)
                if (distOrTime > step * kFloat_2_copy2) {
                    adj = distOrTime - step;
                } else {
                    adj = MapRangeClamped(distOrTime, thresh, step + step, 0.0f, step);
                }
                if (!sub_140869540((char*)srcActor, (float*)&srcActor->data.location, &pos1.x, distOrTime / timeScale, adj)) {
                    return false;
                }
            }
        }
    }

    if ((char*)tgtActor == TESObjectREFR_pPlayerRefr) {
        if (!CombatNavmeshSearchT_IsTargetBehindDirection((float*)tgtActor, (float*)&srcActor->data.location)) {
            timeScale = fCombatAttackPlayerAnticipateMult * timeScale;
        }
    }

    Vec3 pos2;
    *(uint64_t*)&pos2.x = 0;
    *(uint32_t*)&pos2.z = 0;
    CombatUtilities::CalculateAnticipatedLocation(tgtActor, timeScale, &pos2.x);

    float predDistSq = CombatUtilities_CalculateMeleeDistanceSquared((void**)srcActor, &pos1.x, (void**)tgtActor, &pos2.x);  // src: GUESS (low)
    float minMove = fCombatAttackMovingAttackDistance;  // src: GUESS (low)
    float dz = pos1.z - srcActor->data.location.z;  // src: GUESS (low)
    float dy = pos1.y - srcActor->data.location.y;  // src: GUESS (low)
    float dx = pos1.x - srcActor->data.location.x;  // src: GUESS (low)
    float moveSq = dx * dx + dy * dy + dz * dz;  // src: GUESS (low)
    bool moved = moveSq > (minMove * minMove);  // src: GUESS (low)

    float mult = moved ? fCombatAttackMovingAttackReachMult : kFloat_1_copy10;  // src: GUESS (low)
    float allowed = mult * params->unk00 + extraReach;  // src: GUESS (low)
    if (predDistSq > allowed * allowed) {
        return false;
    }

    if (moved) {
        if (!CombatUtilities::IsTargetWithinStrikeAngle(srcActor, tgtActor, &pos1.x, &pos2.x, (char*)query->attackData, fCombatAttackMovingStrikeAngleMult, nullptr, 0)) {
            return false;
        }
    }

    return srcActor->HasLineOfSight_1408689e0(tgtActor, &pos1.x, &pos2.x, 0x1E);
}

// sub_1408b89a0  name: CombatBehaviorContextMelee::CheckAttackRange  // src: FO4_PDB (?CheckAttackRange@CombatBehaviorContextMelee@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 3.6 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408b89a0: compares squared combined bound radius against distance-squared between two TLS-context refs
bool CombatBehaviorContextMelee::CheckAttackRange() {
    SKD_FN(1408b89a0);
    float* radius /* src: GUESS (medium) */ = (float*)this;
    CombatThreadContext* ctx1 = (CombatThreadContext*)((Struct_1408b89a0_unk158*)(((Struct_1408b89a0_currentThread*)tls_currentThread)->controller))->threadContext;  // src: GUESS (medium)
    HandleEntry attackerPair;  // src: GUESS (low)
    Actor* attackerActor;  // src: GUESS (low) [retyped attackerActor -> Actor: GUESS (confidence: medium), read off the code]
    unsigned attackerId;  // src: GUESS (medium)
    // Flag at +0xC8 selects between a direct pointer and a handle that must be resolved.
    if (ctx1->useActorPointers) {
        attackerActor = (Actor*)ctx1->actor;
        attackerId = 0;
    } else {
        attackerId = ctx1->actorHandle;
        attackerActor = nullptr;
    }
    attackerPair.handle = attackerId;
    attackerPair.ptr = (char*)attackerActor;

    RefPair attackerGuard;  // src: GUESS (low)
    if (attackerId) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&attackerPair.handle, &attackerGuard.ref);
        attackerActor = (Actor*)attackerGuard.ref;
        attackerGuard.ptr = (char*)attackerActor;
    } else {
        attackerGuard.ptr = (char*)attackerActor;
    }

    CombatThreadContext* ctx2 = (CombatThreadContext*)((Struct_1408b89a0_unk158*)(((Struct_1408b89a0_currentThread*)tls_currentThread)->controller))->threadContext;  // src: GUESS (medium)
    HandleEntry targetPair;  // src: GUESS (low)
    char* targetActor;  // src: GUESS (low)
    unsigned targetId;  // src: GUESS (medium)
    // Same resolve pattern as the first ref, using the second context offsets.
    if (ctx2->useActorPointers) {
        targetActor = (char*)ctx2->target;
        targetId = 0;
    } else {
        targetId = ctx2->targetHandle;
        targetActor = nullptr;
    }
    targetPair.handle = targetId;
    targetPair.ptr = targetActor;

    RefPair targetGuard;  // src: GUESS (low)
    if (targetId) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&targetPair.handle, &targetGuard.ref);
        targetActor = targetGuard.ref;
        targetGuard.ptr = targetActor;
    } else {
        targetGuard.ptr = targetActor;
    }

    float r = CombatUtilities_GetAttackerTargetExtents(attackerActor, (Actor*)targetActor);  // src: GUESS (medium)
    float centerDistSq = CombatUtilities_CalculateDistanceSquared_6a730((const TESObjectREFR*)attackerActor, (const TESObjectREFR*)targetActor);  // src: GUESS (medium)
    float sum = r + *radius;  // src: GUESS (medium)
    return (sum * sum) >= centerDistSq;
}

// sub_1408b8c30  name: CombatBehaviorContextMelee::SaveGame  // src: LE_MAP (?SaveGame@CombatBehaviorContextMelee@@QBEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408b8c30: serialize object header fields and array elements to a stream
void CombatBehaviorContextMelee::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408b8c30);
    Struct_1408b8c30_self* self /* src: GUESS (medium) */ = (Struct_1408b8c30_self*)this;
    unsigned index = 0;  // src: GUESS (high)
    stream->SaveDataEndian(self, 4);
    stream->SaveDataEndian(&self->flags, 4);
    stream->SaveDataEndian(&self->meleeState, 4);
    AITimeStamp_SaveGame(&self->timeStamp, stream);
    CombatObject_Save(stream, self->combatObject);
    int elementCount = self->elementCount;  // src: GUESS (medium)
    stream->SaveDataEndian(&elementCount, 4);
    if (self->elementCount) {
        // each element is 0x30 bytes, starting at +0x28 inside the array block
        do {
            AITimer_SaveGame((char*)&self->timerBlock->unk28 + 0x30 * index, stream);
            index = index + 1;
        } while (index < self->elementCount);
    }
}

// sub_1408b8d10  name: CombatBehaviorContextMelee::LoadGame  // src: LE_MAP (?LoadGame@CombatBehaviorContextMelee@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408b8d10: reads 3 u32 fields and a ref-counted pointer, then a count-prefixed array of 0x30-byte records.
void CombatBehaviorContextMelee::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408b8d10);
    CellRefRecordEntry* self /* src: GUESS (medium) */ = (CellRefRecordEntry*)this;
    u64 index;       // src: GUESS (medium) loop counter over records
    NiRefObject* oldRef;          // src: GUESS (medium) previously held ref-counted object
    CombatProjectileAimController* newRef;                   // src: GUESS (medium) object returned by sub_140855090
    float* record;                  // src: GUESS (medium) current record, or zeroed fallback
    u64 zeroRecord;  // src: GUESS (low) zeroed fallback record for out-of-range index
    unsigned int count;             // src: GUESS (high) record count read from stream

    // header fields are read in stream order: two u32s, a float, then the ref object
    stream->LoadDataEndian(self, 4u);
    stream->LoadDataEndian(((Struct_1408b8d10_self*)self)->unk34, 4u);
    stream->LoadDataEndian(&self->attackFilterMode, 4u);
    AITimeStamp_LoadGame(&self->unk08, stream);
    newRef = ReadTaggedObject_55090(stream);
    oldRef = (NiRefObject*)self->aimController;
    if ((volatile long*)oldRef != (volatile long*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        self->aimController = newRef;
        // release the previous reference; destroy when the count drops to zero
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    CombatBehaviorContextMelee_GatherAttackData(self);
    index = 0;
    count = 0;
    stream->LoadDataEndian(&count, 4u);
    if (count) {
        do {
            // out-of-range index falls back to a zeroed record
            if (self->attackRecords.size <= (unsigned int)index) {
                zeroRecord = 0;
                record = (float*)&zeroRecord;
            } else {
                record = (float*)((char*)((Struct_1408b8d10_unk18*)self->attackRecords.data)->attackTimer + 0x30 * index);
            }
            AITimer_LoadGame(record, stream);
            index = (unsigned int)(index + 1);
        } while ((unsigned int)index < count);
    }
}

// sub_1408b8e30  name: CombatBehaviorContextMelee::GatherAttackData  // src: FO4_PDB (?GatherAttackData@CombatBehaviorContextMelee@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 5.3)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1408b8e30: collect the entries of the current world's object table whose flag bits (+0x28 bit1/bit3)
// match the mode attackState->+4 (1 / 2) into an inplace pointer array, then append one 0x30-byte record per entry
// (entry ptr + two default float triples) to the array at attackState+0x18 and post-process via sub_1408b9200.
void CombatBehaviorContextMelee::GatherAttackData() {
    SKD_FN(1408b8e30);
    CellRefRecordEntry* attackState = (CellRefRecordEntry*)this;  // src: GUESS (confidence: medium) (read off the code: attackState -> CellRefRecordEntry)
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (thread-local base)
    Struct_1408b8e30_table* table = (Struct_1408b8e30_table*)((Struct_1408b8e30_unk158*)(((Struct_1408b8e30_unk6A0*)tls->currentThread)->behaviorContext))->combatController;  // src: GUESS (medium) (object table holder)
    Struct_1408b8e30_curList* curList;  // src: GUESS (low) (list head or inline source)
    int filterMode;  // src: GUESS (medium) (mode from table+0x28)
    if (table->isActorCached) {
        curList = table->list;
        filterMode = 0;
    } else {
        filterMode = table->filterMode;
        curList = 0;
    }
    struct { int n; char* p; } key;  // src: GUESS (low) (lookup key pair)
    key.n = filterMode;
    key.p = (char*)curList;
    Struct_1408b8e30_heldRef* heldRef = 0;  // src: GUESS (medium) (ref released at the end)
    char* ptrPair[2];  // src: GUESS (low) (two-slot out pair)
    ptrPair[0] = 0;
    if (filterMode) {
        STEP(((void (*)(void* it, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&key, ptrPair));
        heldRef = (Struct_1408b8e30_heldRef*)ptrPair[0];
        curList = (Struct_1408b8e30_curList*)ptrPair[0];
    }
    ptrPair[1] = (char*)curList;
    int filter = attackState->attackFilterMode;  // src: GUESS (high) (mode compared against 1 / 2)

    // inplace array of entry pointers: cap/flags, storage (inline or heap ptr), then count and the filter value
    // ONE BSTSmallArray (retail rsp0-0x488, functor vtbl 0x1417f8c68): cap|local flag +0, inline buffer +8, size
    // +0x408 (retail passes array+0x408 to sub_140ce0970/0a20); they were separate locals, so the grow callee's
    // inline-buffer address (functor array + 8) was not v40
    struct { int cap; unsigned pad4; unsigned long long buf[128]; unsigned size; } sa;  // src: GUESS (medium) (inplace entry array)
    static_assert(sizeof(sa.buf) == 0x400, "inline buffer");
    int& capField = sa.cap;  // src: GUESS (medium) (cap | local flag)
    capField = 0x80000000;
    unsigned long long (&buf)[128] = sa.buf;  // src: GUESS (medium) (inline storage)
    unsigned& sizeField = sa.size;  // src: GUESS (medium) (element count)
    int filterCopy;  // src: GUESS (low) (saved filter)
    STEP(((void (*)(void* arr))BSTArrayBase_ctor)(&sizeField));
    filterCopy = filter;
    Struct_1408b8e30_cellData* cellData = (curList->baseObject)->unk130;  // src: GUESS (low) (container data)
    Struct_1408b8e30_it* it = 0;  // src: GUESS (medium) (iterator)
    char* itEnd = 0;  // src: GUESS (medium) (iterator bound)
    char* begin = (char*)cellData->entries;  // src: GUESS (medium) (table begin)
    char* end;  // src: GUESS (medium) (table end)
    if (begin) {
        itEnd = (char*)&((Struct_1408b8e30_begin_el*)begin)[cellData->capacity];
        char found = 0;  // src: GUESS (medium) (first occupied slot found)
        it = (Struct_1408b8e30_it*)begin;
        do {
            if ((char*)it >= itEnd)
                break;
            if (it->next)
                found = 1;
            else
                ++it;
        } while (!found);
        end = (char*)&((Struct_1408b8e30_begin_el*)begin)[cellData->capacity];
    } else {
        end = 0;
    }
    if ((char*)it != end) {
        do {
            Struct_1408b8e30_entry* entry = it->attackData;  // src: GUESS (medium) (entry object)
            unsigned fl = entry->flags;  // src: GUESS (medium) (flag bits)
            if (((fl >> 1) & 1) == (unsigned)(filter == 1) && ((fl >> 3) & 1) == (unsigned)(filter == 2)) {
                unsigned idx;  // src: GUESS (medium) (append index)
                {
                    Functor f(BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_1024_vftable, &capField);
                    idx = BSTArrayBase_AddUninitialized(&sizeField, &f, (unsigned)capField & 0x7FFFFFFFu, 8);
                }
                unsigned long long* arr = (capField & 0x80000000) ? buf : (unsigned long long*)buf[0];  // src: GUESS (medium) (active storage)
                arr[idx] = (unsigned long long)entry;
                filter = filterCopy;
            }
            do
                ++it;
            while ((char*)it < itEnd && !it->next);
        } while ((char*)it != end);
        heldRef = (Struct_1408b8e30_heldRef*)ptrPair[0];
    }
    {
        Functor f(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)&attackState->attackRecords);
        STEP(BSTArrayBase_SetAllocSize(&attackState->attackRecords.size, &f, attackState->attackRecords.capacity, sizeField, 0x30));
    }
    for (unsigned j = 0; j < sizeField; ++j) {
        unsigned long long* arr = (capField & 0x80000000) ? buf : (unsigned long long*)buf[0];  // src: GUESS (medium) (active storage)
        unsigned long long elem = arr[j];  // src: GUESS (medium) (entry pointer)
        float defaultFirst = NiPoint3_ZERO;  // src: GUESS (low) (default triple)
        float defaultSecond = g_HighProcessData_ctor_float;  // src: GUESS (low) (default triple)
        float defaultThird = g_HighProcessData_ctor_float_2;  // src: GUESS (low) (default triple)
        unsigned idx;  // src: GUESS (medium) (record index)
        {
            Functor f(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)&attackState->attackRecords);
            idx = BSTArrayBase_AddUninitialized(&attackState->attackRecords.size, &f, attackState->attackRecords.capacity, 0x30);
        }
        Struct_1408b8e30_base* base = &((Struct_1408b8e30_base*)attackState->attackRecords.data)[idx];  // src: GUESS (medium) (new 0x30-byte record)
        base->attackData = elem;
        base->moveOffsetX = defaultFirst;
        base->moveOffsetY = defaultSecond;
        base->moveOffsetZ = defaultThird;
        base->hitOffsetX = defaultFirst;
        base->hitOffsetY = defaultSecond;
        base->hitOffsetZ = defaultThird;
        base->unk20 = 0;
        base->unk28 = 0;
    }
    STEP(CombatBehaviorContextMelee_CalculateAnimationData((char*)attackState));
    if (capField < 0 || buf[0]) {
        STEP(BSTSmallArrayHeapAllocatorCore_Deallocate(&capField));
        sizeField = 0;
    }
    STEP(BSTArrayBase_dtor_e0ca0(&sizeField));
    if (heldRef) {
        if ((_InterlockedDecrement((volatile long*)&heldRef->refCount) & 0x3ff) == 0) {
            char* o = (char*)&heldRef->refObject;  // src: GUESS (medium) (ref object for release)
            ((NiRefObject*)o)->DeleteThis();
        }
    }
}

// sub_1408b9200  name: CombatBehaviorContextMelee::CalculateAnimationData  // src: FO4_PDB (?CalculateAnimationData@CombatBehaviorContextMelee@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 12.2)
// Reconstruct sub_1408b9200: updates bounding boxes and max radius across entries from TLS object
void CombatBehaviorContextMelee::CalculateAnimationData() {
    SKD_FN(1408b9200);
    CellRefRecordEntry* self /* src: GUESS (medium) */ = (CellRefRecordEntry*)this;
    Struct_1408bb920* tls_ctx = (Struct_1408bb920*)((Struct_1408b9200_unk158*)(*(uintptr_t*)((Struct_1408b9200_currentThread*)tls_currentThread)->behaviorController))->combatController;  // src: GUESS (medium)
    unsigned handle;  // src: GUESS (medium)
    Actor* ref;  // src: GUESS (medium) [retyped ref -> Actor: GUESS (confidence: medium), read off the code]
    if (tls_ctx->unkC8 != 0) {
        ref = (Actor*)tls_ctx->unkD0;
        handle = 0;
    } else {
        handle = tls_ctx->unk28;
        ref = nullptr;
    }

    HandlePair_1408b9200 hp;
    hp.h = handle;
    hp.p = (char*)ref;

    RefGuard g;
    if (handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.h, &g.p);
        ref = (Actor*)g.p;
        g.val = (char*)ref;
    } else {
        g.val = (char*)ref;
    }

    int new_count = sub_1406ca290((char*)ref);  // src: GUESS (low)
    if (self->equippedTypes != new_count) {
        self->equippedTypes = new_count;
        __int64 new_ptr = sub_1406ca2f0((char*)ref, new_count);  // src: GUESS (low)
        if (new_ptr != (long long)self->refPointer) {
            *(long long*)&self->refPointer = new_ptr;
            *(uint32_t*)&self->boundsRadius = 0;
            char* arr_base = (char*)ref->race;  // src: GUESS (low)
            Actor_GetSex((char*)ref);
            int idx_off = ((int (*)(char*))Actor_GetSex)((char*)ref);  // src: GUESS (low)
            Struct_1408b9200_entry_base* entry_base = (Struct_1408b9200_entry_base*)&((Struct_1408b9200_arr_base_el*)arr_base)[idx_off];  // src: GUESS (low)
            float scale = ref->GetScale();  // src: GUESS (medium)

            uint32_t i = 0;
            if (self->attackRecords.size > 0) {
                float neg_one = kFloat_Neg1;
                do {
                    Struct_1408b9200_slot* slot = (Struct_1408b9200_slot*)((Struct_1408b9200_unk18_el*)self->attackRecords.data)[i].attackRecord;  // src: GUESS (medium)
                    float dist = 0.0f;  // src: GUESS (low)
                    float radius_out = 0.0f;  // src: GUESS (medium)
                    float radius = 0.0f;  // src: GUESS (medium)

                    float def_x = NiPoint3_ZERO;
                    float def_y = g_HighProcessData_ctor_float;
                    float def_z = g_HighProcessData_ctor_float_2;

                    Vec3_1408b9200 bmin = { def_x, def_y, def_z };
                    Vec3_1408b9200 bmax = { def_x, def_y, def_z };

                    SearchArr* table = (SearchArr*)self->refPointer;  // src: GUESS (medium)
                    if (table) {
                        uintptr_t target = ((Struct_1408b9200_unk00*)slot->attackData)->attackEvent;
                        uint32_t found = 0xFFFFFFFF;
                        uint32_t count = table->size;
                        uint32_t j = 0;
                        if (count != 0) {
                            do {
                                if (found != 0xFFFFFFFF)
                                    break;
                                found = j;
                                if (table->data[j].key != target)
                                    found = 0xFFFFFFFF;
                                j++;
                            } while (j < count);

                            if (found != 0xFFFFFFFF) {
                                SearchEntry* found_entry = &table->data[found];  // src: GUESS (medium)
                                if (found_entry) {
                                    Struct_1408b9200_entry_data* entry_data = found_entry->data;  // src: GUESS (medium)
                                    if (entry_data && entry_data->clipNameCount != 0) {
                                        void* name_ptr = &entry_data->clipNames;  // src: GUESS (low)
                                        if (entry_data->clipNameCapacity >= 0)
                                            name_ptr = entry_data->clipNames;
                                        BGSAttackData_GetAttackClipData(&entry_base->attackClipSource, name_ptr, &dist, &bmin, &bmax);
                                        float x = bmin.x * scale;
                                        bmin.x = x;
                                        float y = bmin.y * scale;
                                        bmin.y = y;
                                        float z = bmin.z * scale;
                                        bmin.z = z;
                                        bmax.x = bmax.x * scale;
                                        bmax.y = bmax.y * scale;
                                        bmax.z = bmax.z * scale;
                                        if (found_entry->flag != 0) {
                                            radius = neg_one;
                                        } else {
                                            radius = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((y * y + x * x) + z * z)));
                                        }
                                        float cur_max = self->boundsRadius;  // src: GUESS (medium)
                                        self->boundsRadius = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(cur_max), _mm_set_ss(radius)));
                                        radius_out = dist;
                                    }
                                }
                            }
                        }
                    }

                    slot->hitTime = radius_out;
                    slot->radius = radius;
                    slot->boundMinX = bmin.x;
                    slot->boundMinY = bmin.y;
                    slot->boundMinZ = bmin.z;
                    slot->boundMaxX = bmax.x;
                    slot->boundMaxY = bmax.y;
                    slot->boundMaxZ = bmax.z;
                    i++;
                } while (i < self->attackRecords.size);
            }
        }
    }
}

// sub_1408b7cd0  name: CombatBehaviorContextMelee::~CombatBehaviorContextMelee  // src: FO4_PDB (??1CombatBehaviorContextMelee@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.0, 2.5 above the next one)
// sub_1408b7cd0: release refcounted member at +0x38 and destroy array at +0x18
void CombatBehaviorContextMelee::Destruct_1408b7cd0() {
    SKD_FN(1408b7cd0);
    WholeObj* self /* src: GUESS (high) */ = (WholeObj*)this;
    // Runs the member destructors: refcount release and array teardown.
    self->WholeObj::~WholeObj();
}

// sub_1408b7d60  name: CombatBehaviorContextMelee::SelectAndExecuteAction  // src: GUESS (confidence: low) (scores candidate entries by weight, picks one via weighted RNG, runs BGSActionData on actorA)
// sub_1408b7d60: evaluates candidate combat/AI action entries, scores and picks one via weighted random, and executes BGSActionData
char CombatBehaviorContextMelee::SelectAndExecuteAction() {
    SKD_FN(1408b7d60);
    Struct_1408b7d60* self /* src: GUESS (medium) */ = (Struct_1408b7d60*)this;
    if (self->unk28 == 0)
        return 0;

    char found = 0;  // src: GUESS (medium) result flag returned to caller
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(*(unsigned int*)&_tls_index)];  // src: GUESS (medium) thread-local base
    Struct_1408b7d60_ctxA* ctxA = (Struct_1408b7d60_ctxA*)((Struct_1408b7d60_unk158*)(((Struct_1408b7d60_unk6A0*)tls->currentThread)->behaviorContext))->combatController;  // src: GUESS (medium) AI context

    Struct_1408b7d60_actorA* actorA;  // src: GUESS (medium) first actor
    unsigned int handleA;  // src: GUESS (medium) first actor handle
    if (ctxA->isActorCached != 0) {
        actorA = ctxA->actorA;
        handleA = 0;
    } else {
        handleA = ctxA->handleA;
        actorA = 0;
    }

    HandlePair_1408b7d60 pairA;  // src: GUESS (medium)
    pairA.handle = handleA;
    pairA.ptr = (char*)actorA;

    RefGuard_1408b7d60 guardA;  // src: GUESS (medium)
    if (handleA != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pairA.handle, &guardA.p);  // BSPointerHandle::get
        actorA = (Struct_1408b7d60_actorA*)guardA.p;
    }
    guardA.copy = (char*)actorA;

    if ((AITimer_fTimer - self->unk08) <= fCombatAttackAnimationDrivenDelayTime && Actor_IsPathing(actorA)) {  // Actor::IsPathing
        return found;  // src: GUESS (low)
    }

    Struct_1408b7d60_ctxA* ctxB = (Struct_1408b7d60_ctxA*)((Struct_1408b7d60_unk158*)(((Struct_1408b7d60_unk6A0*)tls->currentThread)->behaviorContext))->combatController;  // src: GUESS (medium) AI context
    Struct_1408b7d60_actorB* actorB;  // src: GUESS (medium) second actor
    unsigned int handleB;  // src: GUESS (medium) second actor handle
    if (ctxB->isActorCached != 0) {
        actorB = ctxB->actorB;
        handleB = 0;
    } else {
        handleB = ctxB->handleB;
        actorB = 0;
    }

    HandlePair_1408b7d60 pairB;  // src: GUESS (medium)
    pairB.handle = handleB;
    pairB.ptr = (char*)actorB;

    RefGuard_1408b7d60 guardB;  // src: GUESS (medium)
    if (handleB != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pairB.handle, &guardB.p);  // BSPointerHandle::get
        actorB = (Struct_1408b7d60_actorB*)guardB.p;
    }
    guardB.copy = (char*)actorB;

    ((void (*)(void* self))CombatBehaviorContextMelee_CalculateAnimationData)(self);

    Struct_1408b7d60_ctxC* ctxC = (Struct_1408b7d60_ctxC*)((Struct_1408b7d60_x20*)(((Struct_1408b7d60_unk158_b*)(((Struct_1408b7d60_unk6A0*)tls->currentThread)->behaviorContext))->combatController))->unk10;  // src: GUESS (medium) AI context
    float dist = self->unk30 + *(float*)self + ctxC->extraReach + fCombatAttackCheckTargetRangeDistance;
    if (((float (*)(void* a, void* b))CombatUtilities_CalculateDistanceSquared_6a730)(actorA, actorB) < dist * dist) {
        float totalWeight = 0.0f;
        char* avOwner = (char*)&actorA->actorValueOwner;
        bool hasAV = ((float (__fastcall *)(char*, unsigned int))(*(const ActorValueOwner_vtbl**)avOwner)->GetActorValue)(avOwner, 0x1A) > 0.0f;  // class: GUESS (confidence: medium) (read, not recorded)
        unsigned int count = self->unk28;

        ScrapArray candidates;
        {
            IAllocatorFunctor func(&candidates);
            BSTArrayBase_InitialReserve(&candidates.size, (void***)&func, count, 0x10);
        }

        for (unsigned int i = 0; i < self->unk28; ++i) {
            Struct_1408b7d60_entry* entry = &((Struct_1408b7d60_entry*)self->unk18)[i];
            if (entry->attackChance > 0.0f &&
                (AITimer_fTimer - entry->lastUseTime) > entry->cooldown &&
                (hasAV || CombatFormulas_CalcAttackActionPointsDrain(avOwner, (char*)entry->attackData) <= 0.0f)) {
                float w = CombatAIFormulas_CalcAttackChance((char*)actorA, (char*)actorB, (char*)entry->attackData);
                if (w > 0.0f) {
                    unsigned int idx;
                    {
                        IAllocatorFunctor func(&candidates);
                        idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&candidates.size, &func, candidates.cap, 0x10);
                    }
                    if (idx != 0xFFFFFFFF) {
                        CandEntry* ce = &((CandEntry*)candidates.data)[idx];
                        ce->entry = entry;
                        ce->weight = w;
                    }
                    totalWeight += w;
                }
            }
        }

        if (candidates.size != 0) {
            while (true) {
                unsigned int* rng1 = (unsigned int*)GetSharedRandomGenerator();  // src: GUESS (medium) RNG
                float roll = (float)BSRandom_UnsignedInt(rng1, 0xFFFFFFFF) * kFloat_2p328306em10 * totalWeight;
                unsigned int picked = 0;
                unsigned int j = 0;
                CandEntry* base = (CandEntry*)candidates.data;
                unsigned int curSize = candidates.size;
                if (curSize != 0) {
                    while (true) {
                        roll -= base[j].weight;
                        if (roll < 0.0f) {
                            picked = j;
                            break;
                        }
                        if (++j >= curSize)
                            break;
                    }
                }

                float pickedWeight = base[picked].weight;
                unsigned int* rng2 = (unsigned int*)GetSharedRandomGenerator();  // src: GUESS (medium) RNG
                float roll2 = (float)BSRandom_UnsignedInt(rng2, 0xFFFFFFFF) * kFloat_2p328306em10;
                if (roll2 <= pickedWeight) {
                    Struct_1408b7d60_pickedEntry* pickedEntry = (Struct_1408b7d60_pickedEntry*)((CandEntry*)candidates.data)[picked].entry;
                    if (CombatUtilities_IsTargetWithinStrikeAngle(
                            (long long*)actorA,
                            (long long*)actorB,
                            &actorA->position,
                            &actorB->position,
                            (long long)pickedEntry->attackData,
                            fCombatAttackStrikeAngleMult,
                            0,
                            0) &&
                        CombatBehaviorContextMelee_CheckAttack(self, pickedEntry)) {
                        BGSActionData actionData(((char*)actorA));
                        BSFixedString_assign_b11e0(&actionData.anim18, (char**)&pickedEntry->attackData->unk10);
                        if (CombatAnimation_Execute((void***)&actionData)) {
                            float cd = pickedEntry->attackData->unk44;
                            pickedEntry->lastUseTime = AITimer_fTimer;
                            pickedEntry->cooldown = cd;
                            found = 1;
                            break;
                        }
                    }
                }

                totalWeight -= ((CandEntry*)candidates.data)[picked].weight;
                unsigned int sz = candidates.size;
                unsigned int rem = sz - picked - 1;
                unsigned int moveCnt = 1;
                if (rem < 1)
                    moveCnt = rem;
                BSTArrayBase_MoveItems(&candidates.size, candidates.data, picked, sz - moveCnt, moveCnt, 0x10);
                candidates.size -= 1;
                if (candidates.size == 0) {
                    found = 0;
                    break;
                }
            }
        } else {
            found = 0;
        }
    }

    return found;  // src: GUESS (low)
}
