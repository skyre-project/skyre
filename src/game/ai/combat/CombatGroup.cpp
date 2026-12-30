// CombatGroup: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatGroup.h
#include "array_element.h"
#include "types/CombatGroup.h"
#include "types/TESObjectREFR.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include <stddef.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/CombatGroupRecord.h"
#include "types/Actor.h"
#include "types/CombatController.h"
#include <windows.h>
#include <xmmintrin.h>
#include <float.h>
#include "polymorphic_object.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/PlayerCharacter.h"
#include <string.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include <math.h>
#include "types/ScriptEventSourceHolder.h"
#include "types/HighProcessData.h"
#include "types/Struct_140818d90.h"
#include "types/Struct_140819800.h"
#include "types/Struct_14081f450.h"
#include "types/_nested.h"
#include "types/Struct_140819190_unk20_el.h"
#include "types/Character.h"
#include "types/Struct_14081b810.h"
#include "types/CombatState.h"

namespace {
// Struct_relH_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_relH_a0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_PayloadRef_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PayloadRef_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140820f50_unk20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140820f50_unk20_el {
    unsigned char unk00[0xC];  // 00
};
static_assert(sizeof(Struct_140820f50_unk20_el) == 0xC, "Struct_140820f50_unk20_el layout");
}

// Opaque_140818bd0_entries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140818bd0_entries;
extern "C" unsigned DAT_14219e55c;
extern "C" void BSPointerHandleManager_GetHandle(unsigned*, TESObjectREFR*);  // 14017e4b0
extern "C" void CombatGroup_RemoveTarget_21480(CombatGroup*, unsigned);  // 140821480
namespace {
// Struct_14081a600_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081a600_record {
    unsigned int targetHandle;                 // 00  src: GUESS (medium)
    int detectionLevel;                          // 04  src: GUESS (medium)
    float stealthPoints;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x9A];
    unsigned char flags;  // A6  src: GUESS (medium)
    unsigned char _pad_A7[0x1];
};
}
extern "C" long long* CombatGroup_FindClosestMemberToLocation(CombatGroup* self, unsigned* p, long long exclude, float);  // 14081bac0
extern "C" unsigned long long CombatDialogueManager_StartDialogue_17110(unsigned long long self, long long* speaker, unsigned long long target, int type, int subtype, char interrupts, long long* combat);  // 140817110
extern "C" unsigned long long DAT_1432543f0;
extern "C" bool CombatGroup_IsTarget_18c50(char* self, void* key);  // 140818c50
extern "C" char* DAT_143230778;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
// 14076c8d0
struct PlayerCharacter;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
namespace {
// Struct_14081ce60_array_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081ce60_array_el {
    unsigned int actorHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xA4];
};
}
namespace {
// Struct_14081ce60_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081ce60_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
}
namespace {
// Struct_14081ce60_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081ce60_smartPtr {
    unsigned char _pad_0[0x20];
    Struct_14081ce60_unk20* handleRefObject;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
extern "C" char Actor_GetIgnoreCrime(long long* param_1, int param_2, long long param_3, long long* param_4);  // 140676930
struct Actor;
namespace {
struct Entry;
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" void ScriptEventSourceHolder_SendCombatEvent(HighProcessData* self, char** a2, char** a3, int a4);  // 1405651c0
extern "C" void CombatGroup_UpdateSearchLocations(char* self);  // 14081dac0
extern "C" void CombatGroup_ComputeSearchArea(char* self);  // 14081e070
extern "C" void CombatGroup_BuildSearchTeleportDoorArray(char* self);  // 14081e850
extern "C" void CombatGroup_AddSearchLocation(char* self, Entry* e, float dur, float start);  // 14081ec40
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" float DAT_1420a3a30;
extern "C" float DAT_1420a4e20;
extern "C" float DAT_1420a4e38;
extern "C" float DAT_14324430c;
namespace {
struct Entry {
    char pad[0xa8];
};
}
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3ff) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
namespace start_search {
const float kNever = -3.402823466e+38f;
}
namespace start_search {
// src: FO4_PDB (CombatTarget: the names, in the same order; it is longer there)
struct WorldLocation {
    unsigned char bytes[0x18];
};
}
namespace start_search {
// BGSWorldLocation
struct CombatTarget {
    unsigned int actor;
    unsigned char _pad_4[0xC];
    WorldLocation lastKnownLocation;
    WorldLocation lastDetectedLocation;
    WorldLocation lastSeenLocation;
    WorldLocation lastAttackLocation;
    WorldLocation lastDetectedEventLocation;
    float lastSeenTime;
    float lastDetectedTime;
    float lastKnownTime;
    float unk94;
    float lastAttackTime;
    float lastDetectedEventTime;
    unsigned char _pad_A0[8];
};
}
namespace start_search {
__forceinline float SecondsSince(float time) { return AITimer_fTimer - time; }
}
namespace start_search {
__forceinline void AddPlace(void* group, WorldLocation& place, float certainty) { CombatGroup_AddSearchLocation((char*)group, (Entry*)&place, certainty, kNever); }
}
namespace start_search {
__forceinline void AddPlacesOf(void* group, CombatTarget& target) {
    if (SecondsSince(target.lastAttackTime) < 10.0f)
        AddPlace(group, target.lastAttackLocation, 50.0f);
    else if (SecondsSince(target.lastKnownTime) < 30.0f)
        AddPlace(group, target.lastKnownLocation, (float)(target.lastDetectedTime != kNever ? 40 : 15));
    if (SecondsSince(target.lastDetectedEventTime) < 5.0f)
        AddPlace(group, target.lastDetectedEventLocation, 40.0f);
}
}
namespace start_search {
__forceinline CombatTarget* FindFreshest(CombatTarget* targets, unsigned int numTargets) {
    CombatTarget* freshest = nullptr;
    float time = kNever;
    for (unsigned int i = 0; i < numTargets; ++i) {
        if (targets[i].unk94 > time) {
            time = targets[i].unk94;
            freshest = &targets[i];
        }
    }
    return freshest;
}
}
namespace start_search {
__forceinline void SayLost(CombatGroup* group, CombatTarget* lost) {
    const float kAnywhere = 1000000.0f;
    typedef Actor* (*FindClosest)(void* group, void* place, void* except, float range);
    typedef void (*Say)(unsigned long long manager, Actor* speaker, Actor* target, int type, int subtype, char unk, void* unk2);
    RefGuard pointer;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&lost->actor, &pointer.p);
    Actor* const target = (Actor*)pointer.p;
    if (!target)
        return;
    unsigned place[8];
    Actor* const member = ((FindClosest)CombatGroup_FindClosestMemberToLocation)(group, target->GetWorldLocation(place), nullptr, kAnywhere);
    if (!member)
        return;
    ((Say)CombatDialogueManager_StartDialogue_17110)(pCombatDialogueManager, member, target, 5, 0x3e, 1, nullptr);

    unsigned handle1, handle2;
    RefGuard targetReference;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(target->GetHandle(&handle1), &targetReference.p);
    RefGuard memberReference;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(member->GetHandle(&handle2), &memberReference.p);
    const int combatState = (int)member->GetCombatState();
    ScriptEventSourceHolder_SendCombatEvent((HighProcessData*)ScriptEventSourceHolder::GetSingleton(), &memberReference.p, &targetReference.p, combatState);
}
}
namespace start_search {
__forceinline void StartMutterTimer(float& start, float& length) {
    const float kToUnit = 2.3283064e-10f;  // 1 / 2^32
    const float longest = fCombatDetectionDialogueIdleMaxElapsedTime, shortest = fCombatDetectionDialogueIdleMinElapsedTime;
    const unsigned int random = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xffffffff);
    start = AITimer_fTimer;
    length = (longest - shortest) * (float)(long long)random * kToUnit + shortest;
}
}
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(Actor* self, Actor* bOperand);  // 14086a730
extern "C" unsigned DAT_1420a39d0;
namespace {
__forceinline void relH(char* refObj /* src: GUESS (medium) */) {
    // Drop one reference; the release callback runs when the low 10 bits reach zero.
    if (((_InterlockedExchangeAdd((volatile long*)&((Struct_relH_a0*)refObj)->unk28[0], -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)&((Struct_relH_a0*)refObj)->unk20[0])->DeleteThis();
}
}
namespace {
struct HGuard {
    char** pp;
    ~HGuard() {
        // Release the handle acquired into *pp on every exit path.
        if (*pp)
            relH(*pp);
    }
};
}
namespace {
// Struct_140821480_refr_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140821480_refr_el {
    unsigned char targetHandle[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0xA0];
};
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void sub_140852a80(void* g, void* self, TESObjectREFR* obj);
extern "C" void* DAT_143254a78;
namespace {
struct PayloadRef {
    char* p;
    ~PayloadRef() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_PayloadRef_p*)p)->unk28[0], -1);
            unsigned r = old - 1;
            if ((r & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_PayloadRef_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" bool Actor_CanAttackActor(void*, Actor*);  // 14068c060
namespace {
// Struct_140819870_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140819870_e {
    int targetHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xA0];
    unsigned short attackerCount;  // A4  src: GUESS (medium)
    unsigned char _pad_A6[0x2];
};
static_assert(sizeof(Struct_140819870_e) == 0xA8, "Struct_140819870_e layout");
}
struct TESObjectREFR;
extern "C" void* CombatGroup_GetCombatSearchDoor(void*, TESObjectREFR*);  // 14081f240
extern "C" unsigned* TESObjectREFR_GetTeleport(void*);  // 140301090
extern "C" unsigned int sub_140822070(void*, TESObjectREFR*, void*);
namespace {
// Struct_140818ea0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140818ea0_unk08_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xA4];
};
static_assert(sizeof(Struct_140818ea0_unk08_el) == 0xA8, "Struct_140818ea0_unk08_el layout");
}
namespace {
// Struct_140818ea0_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatGroup by the code it comes from or goes to, field names from there)
struct Struct_140818ea0_self {
    unsigned char _pad_0[0x8];
    Struct_140818ea0_unk08_el* targetArray;  // 08
    unsigned char _pad_10[0x8];
    unsigned int targetCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140818ea0_self) == 0x20, "Struct_140818ea0_self layout");
}
extern "C" unsigned int BSTArray_Resize_681d0(void* a, unsigned int n);  // 1404681d0
namespace {
// Struct_1408192f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408192f0_self {
    unsigned char _pad_0[0x160];
    unsigned char lock[0x8];  // 160  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatGroup)
};
static_assert(sizeof(Struct_1408192f0_self) == 0x168, "Struct_1408192f0_self layout");
}
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
// 140ce3510
namespace {
struct Lock {
    void* p;
    __forceinline Lock(void* q) {
        p = q;
        BSReadWriteLock_LockForRead(q);
    }
    __forceinline ~Lock() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
// Struct_140819560_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140819560_unk20_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x8];
};
static_assert(sizeof(Struct_140819560_unk20_el) == 0xC, "Struct_140819560_unk20_el layout");
}
namespace {
// Struct_140819560_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatGroup by the code it comes from or goes to, field names from there)
struct Struct_140819560_self {
    unsigned char _pad_0[0x20];
    Struct_140819560_unk20_el* memberArray;  // 20
    unsigned char _pad_28[0x8];
    unsigned int memberCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140819560_self) == 0x38, "Struct_140819560_self layout");
}
namespace {
// Struct_14081a8e0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081a8e0_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xA0];
};
static_assert(sizeof(Struct_14081a8e0_unk08_el) == 0xA8, "Struct_14081a8e0_unk08_el layout");
}
namespace {
// Struct_14081a8e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081a8e0_entry {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x88];
    float unk8C;  // 8C
};
static_assert(sizeof(Struct_14081a8e0_entry) == 0x90, "Struct_14081a8e0_entry layout");
}
namespace {
// Struct_14081a8e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081a8e0_self {
    unsigned char _pad_0[0x8];
    Struct_14081a8e0_unk08_el* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14081a8e0_self) == 0x20, "Struct_14081a8e0_self layout");
}
namespace {
// Struct_14081aab0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081aab0_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xA0];
};
static_assert(sizeof(Struct_14081aab0_unk08_el) == 0xA8, "Struct_14081aab0_unk08_el layout");
}
namespace {
// Struct_14081aab0_recordList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081aab0_recordList {
    unsigned char _pad_0[0x8];
    Struct_14081aab0_unk08_el* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14081aab0_recordList) == 0x20, "Struct_14081aab0_recordList layout");
}
namespace {
// Struct_14081aab0_outData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14081aab0_outData {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14081aab0_outData) == 0x18, "Struct_14081aab0_outData layout");
}
namespace {
// Struct_14081aab0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14081aab0_record {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x3C];
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
    unsigned long long unk50;  // 50
    unsigned char _pad_58[0x30];
    float unk88;  // 88
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_14081aab0_record) == 0x90, "Struct_14081aab0_record layout");
}
namespace {
// Struct_14081abc0_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14081abc0_unk08_el {
    unsigned char unk00[0xA8];  // 00
};
}
namespace {
// Struct_14081abc0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081abc0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_14081abc0_data_el) == 0xC, "Struct_14081abc0_data_el layout");
}
namespace {
// Struct_14081abc0_src: the part of an object this function uses; src: SHAPE (a view, used as CombatGroup by the code it comes from or goes to, field names from there)
struct Struct_14081abc0_src {
    unsigned char _pad_0[0x8];
    char* targetArray;  // 08
    unsigned char _pad_10[0x8];
    unsigned int targetCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14081abc0_src) == 0x20, "Struct_14081abc0_src layout");
}
namespace {
// Struct_14081abc0_srcEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081abc0_srcEntry {
    unsigned char _pad_0[0x40];
    unsigned int lastSeenX;                 // 40  src: GUESS (low)
    unsigned int lastSeenY;                 // 44  src: GUESS (low)
    unsigned int lastSeenZ;                 // 48  src: GUESS (low)
    unsigned char _pad_4C[0x3C];
    float lastSeenTime;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_14081abc0_srcEntry) == 0x90, "Struct_14081abc0_srcEntry layout");
}
struct IAllocatorFunctor;
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
struct IAllocatorFunctor {
    void** vtbl;
    void* alloc;
};
namespace {
struct FunctorReserve {
    IAllocatorFunctor f;
    __forceinline FunctorReserve(void* a) {
        f.vtbl = ((void**)vtbl_1417e16e8);
        f.alloc = a;
    }
};

struct FunctorGrow {
    IAllocatorFunctor f;
    __forceinline FunctorGrow(void* a) {
        f.vtbl = ((void**)vtbl_1417e16e8);
        f.alloc = a;
    }
    __forceinline ~FunctorGrow() {
        f.vtbl = ((void**)vtbl_1417e1408);
    }
};

struct HandleRef {
    char* p;
    __forceinline HandleRef() : p(nullptr) {}
    __forceinline ~HandleRef() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_14081aef0_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14081aef0_unk08_el {
    unsigned char unk00[0xA8];  // 00
};
}
namespace {
// Struct_14081aef0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081aef0_dst {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14081aef0_dst) == 0x18, "Struct_14081aef0_dst layout");
}
namespace {
// Struct_14081aef0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081aef0_entry {
    unsigned int targetHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    float clamped;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4C];
    unsigned char lastKnownLocation[0x40];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float updateTime;                        // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_14081aef0_entry) == 0xA0, "Struct_14081aef0_entry layout");
}
namespace {
// Struct_14081aef0_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatGroup by the code it comes from or goes to, field names from there)
struct Struct_14081aef0_self {
    unsigned char _pad_0[0x8];
    long long targets;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int targetCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xBC];
    unsigned int searchCount;  // D8
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_14081aef0_self) == 0xE0, "Struct_14081aef0_self layout");
}
extern "C" float DAT_1420a3838;
extern "C" float DAT_141b5beb4;
extern "C" float DAT_1417f4248;
namespace {
// Struct_Rel_q: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Rel_q {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
extern "C" float BGSWorldLocation_GetDistanceSquared(const void* a, const void* b);  // 1402a0ef0
// 1402a0ef0
namespace {
struct Rel {
    char* p;
    ~Rel() {
        char* q = p;
        if (q) {
            long r = _InterlockedExchangeAdd((volatile long*)&((Struct_Rel_q*)q)->unk28[0], -1) - 1;
            if ((r & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_Rel_q*)q)->unk20[0])->DeleteThis();
        }
    }
};
}
namespace {
// Struct_14081c850_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081c850_obj {
    unsigned char _pad_0[0x54];
    float x;                        // 54  src: GUESS (medium)
    float y;                        // 58  src: GUESS (medium)
    float z;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14081c850_obj) == 0x60, "Struct_14081c850_obj layout");
}
namespace {
// Struct_14081c850_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatGroup by the code it comes from or goes to, field names from there)
struct Struct_14081c850_self {
    unsigned char _pad_0[0x20];
    void* memberArray;  // 20
    unsigned char _pad_28[0x8];
    unsigned int count;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14081c850_self) == 0x38, "Struct_14081c850_self layout");
}
extern "C" const float DAT_1417ed6a8;
extern "C" const uint8_t DAT_141946590[];
namespace {
struct RefGuard_14081c850 {
    char* refPtr;  // src: GUESS (medium) resolved ref pointer, released on scope exit
    __forceinline RefGuard_14081c850() : refPtr(nullptr) {}
    // releases the ref (low 10 bits of the count reaching zero) when the guard leaves scope
    __forceinline ~RefGuard_14081c850() {
        if (refPtr) {
            char* refObj = refPtr + 0x20;  // src: GUESS (medium) refcounted object inside the ref
            if (((_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_14081ca00_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081ca00_obj {
    unsigned char _pad_0[0x54];
    float x;                        // 54  src: GUESS (medium)
    float y;                        // 58  src: GUESS (medium)
    float z;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14081ca00_obj) == 0x60, "Struct_14081ca00_obj layout");
}
namespace {
// Struct_14081ca00_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatGroup by the code it comes from or goes to, field names from there)
struct Struct_14081ca00_self {
    unsigned char _pad_0[0x8];
    void* targetArray;  // 08
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14081ca00_self) == 0x20, "Struct_14081ca00_self layout");
}
namespace {
struct RefGuard_14081ca00 {
    char* p;  // src: GUESS (low) ref-counted object pointer filled by BSPointerHandle::get
    __forceinline RefGuard_14081ca00() : p(nullptr) {}
    __forceinline ~RefGuard_14081ca00() {
        if (p) {
            char* refObj = p + 0x20;  // src: GUESS (low) embedded refcounted sub-object
            // Release: drop the refcount and call the object's slot-1 release when it reaches zero.
            if (((_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_14081f950_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081f950_ref {
    unsigned char _pad_0[0x160];
    char* linked;  // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_14081f950_ref) == 0x168, "Struct_14081f950_ref layout");
}
namespace {
// Struct_14081f950_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081f950_entry {
    unsigned char _pad_0[0x4];
    float weight;                        // 04  src: GUESS (medium)
    float joinTime;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14081f950_entry) == 0x10, "Struct_14081f950_entry layout");
}
// CombatState in sub_14081f950: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
// CombatController in sub_14081f950: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
namespace {
// Struct_14081f950_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatGroup at the same offsets
struct Struct_14081f950_self {
    unsigned char _pad_0[0x20];
    void* memberArray;  // 20
    unsigned char _pad_28[0x8];
    unsigned int entryCount;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x98];
    float memberPlayerStrength;  // CC  src: GUESS (low) (field of CombatGroup)
};
static_assert(sizeof(Struct_14081f950_self) == 0xD0, "Struct_14081f950_self layout");
}
extern "C" unsigned int CombatController_IsFleeing(void* a);  // 140561300
extern "C" void CombatGroup_UpdateCombatStrength(void* a);  // 14081f4d0
// 14081f4d0
namespace {
struct RefGuard_14081f950 {
    char* obj;
    RefGuard_14081f950(char* o) : obj(o) {}
    __forceinline ~RefGuard_14081f950() {
        if ((_InterlockedDecrement((volatile long*)(obj + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(obj + 0x20))->DeleteThis();
    }
};
}
namespace {
// Struct_140821330_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140821330_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xA0];
};
static_assert(sizeof(Struct_140821330_unk08_el) == 0xA8, "Struct_140821330_unk08_el layout");
}
namespace {
// Struct_140821330_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140821330_container {
    unsigned char _pad_0[0x8];
    Struct_140821330_unk08_el* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140821330_container) == 0x20, "Struct_140821330_container layout");
}
namespace {
// Struct_140821560_targetRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140821560_targetRef {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0xB4];
    unsigned int stateFlags;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140821560_targetRef) == 0xCC, "Struct_140821560_targetRef layout");
}
namespace {
// Struct_140821560_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140821560_target {
    unsigned char _pad_0[0x8];
    float stealthPoints;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x84];
    float unk90;                        // 90
    float unk94;                        // 94
    unsigned char _pad_98[0xC];
    unsigned short unkA4;               // A4
    unsigned char flags;                // A6  src: GUESS (medium)
    unsigned char _pad_A7[0x1];
};
static_assert(sizeof(Struct_140821560_target) == 0xA8, "Struct_140821560_target layout");
}
extern "C" unsigned int* TESObjectREFR_GetWorldLocation(TESObjectREFR* self, void* out);  // 1402f0b70
extern "C" float DAT_1420a3970;
extern "C" float DAT_1420a3988;
extern "C" float DAT_1420a39a0;
extern "C" float DAT_1420a39b8;
extern "C" float DAT_1420a37f0;
namespace {

struct RefGuard_140821560 {
    char* p;  // src: GUESS (medium) (smart-pointer target, released in destructor)
    __forceinline RefGuard_140821560() : p(nullptr) {}
    __forceinline ~RefGuard_140821560() {
        if (p) {
            char* ref = p + 0x20;  // src: GUESS (low) (refcount block lives at +0x20)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

__forceinline bool test_bit1(unsigned char v) {
    return (unsigned char)(v >> 1) & 1;
}

}

// sub_140818bd0  name: CombatGroup::RemoveTarget  // src: LE_MAP (?RemoveTarget@CombatGroup@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void CombatGroup::RemoveTarget(TESObjectREFR* obj /* src: GUESS (medium) */) {
    SKD_FN(140818bd0);
    CombatGroup* self = this;
    unsigned id;  // src: GUESS (high) -- id being searched for
    // Null or unref-counted objects use the invalid id; others are resolved through sub_14017e4b0.
    if (obj != 0 && (obj->_refCount & 0x3ff) == 0) {
        id = BSUntypedPointerHandle_16_10_hNull;
    } else {
        unsigned resolvedId;  // src: GUESS (low) -- out-param filled by sub_14017e4b0
        BSPointerHandleManager_GetHandle(&resolvedId, obj);
        id = resolvedId;
    }
    unsigned count = self->targetArray.size;  // src: GUESS (medium) -- entry count
    unsigned index = 0;  // src: GUESS (high) -- loop index
    if (count != 0) {
        Opaque_140818bd0_entries* entries = (Opaque_140818bd0_entries*)self->targetArray.data;  // src: GUESS (medium) -- 0xa8-byte entry array
        do {
            if (F_(unsigned, entries, (unsigned long long)index * 0xa8) == id) {
                CombatGroup_RemoveTarget_21480(self, index);
                return;
            }
            ++index;
        } while (index < count);
    }
}

// sub_14081a600  name: CombatGroup::GetTargetDetectionLevel  // src: FO4_PDB (order: between 140819ef0 and 14081a690; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 102, here 126)
int CombatGroup::GetTargetDetectionLevel(Actor* obj /* src: GUESS (low) */) {
    SKD_FN(14081a600);
    CombatGroupRecord* self = (CombatGroupRecord*)this;
    uint32_t key;  // src: GUESS (medium)
    unsigned* keyPtr = ((Actor*)obj)->GetActorHandle(&key);  // src: GUESS (low)
    uint32_t count = self->count;  // src: GUESS (medium)
    uint32_t index = 0;  // src: GUESS (medium)
    Struct_14081a600_record* record;  // src: GUESS (medium)
    if (!count)
        return -1000;
    for (;;) {
        record = &((Struct_14081a600_record*)self->items)[(size_t)index];
        if (record->targetHandle == *keyPtr)
            break;
        if (++index >= count)
            return -1000;
    }
    if (!record)
        return -1000;
    int value = record->detectionLevel;  // src: GUESS (medium)
    // flagged records (bit 1 of byte +0xa6) or positive float at +8 are treated as 0
    if (value > 0 && (0.0f < record->stealthPoints || ((record->flags >> 1) & 1)))
        return 0;
    return value;  // src: GUESS (low)
}

// sub_14081afe0  name: CombatGroup::NotifyMemberKilled  // src: LE_MAP (?NotifyMemberKilled@CombatGroup@@QAEXPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 8.9)
void CombatGroup::NotifyMemberKilled(TESObjectREFR* ref /* src: GUESS (medium) passed to GetPositionAndLocation */) {
    SKD_FN(14081afe0);
    CombatGroup* self = this;
    if (self->memberArray.size > 1u) {
        unsigned char buf[40];  // src: GUESS (medium) scratch buffer passed to sub_1402f0b70
        unsigned* path = ref->GetWorldLocation(buf);  // src: GUESS (medium) output of sub_1402f0b70
        Actor* result = (Actor*)CombatGroup_FindClosestMemberToLocation(self, path, (long long)ref, 1000000.0f);  // src: GUESS (medium) non-null result gates the call [retyped result -> Actor: GUESS (confidence: low), read off the code]
        if (result)
            CombatDialogueManager_StartDialogue_17110(pCombatDialogueManager, (long long*)result, (long long)ref, 3, 0x25, 1, 0);
    }
}

// sub_14081cce0  name: CombatGroup::CheckTargetValid  // src: FO4_PDB (?CheckTargetValid@CombatGroup@@QEBA_NPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 10.3)
bool CombatGroup::CheckTargetValid(Actor* obj /* src: GUESS (medium) */) {
    SKD_FN(14081cce0);
    CombatController* self = (CombatController*)this;
    if (!obj)
        return false;
    // bits 0x1E00000 == 0x600000 mark an excluded target state
    if ((obj->actorState1.lifeState & 0x1e00000) == 0x600000)
        return false;
    if (obj->formFlags & 0x820)
        return false;
    // vtbl slot 0x99 (IsDead) is at +0x4c8
    if (obj->IsDead(false))
        return false;
    return CombatGroup_IsTarget_18c50((char*)self, obj) != 0;
}

// sub_14081ce60  name: CombatGroup::ChangeGuardCombatToAlarm  // src: FO4_PDB (order: between 14081a870 and 14081d000; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 403, here 396)
int CombatGroup::ChangeGuardCombatToAlarm() {
    SKD_FN(14081ce60);
    typedef char (*Fn140676930)(long long*, int, long long, long long*, unsigned);
    char result = (char)(unsigned long long)(*(PlayerCharacter**)&g_pPlayer);  // src: GUESS (medium) return value, updated by each call
    unsigned entryCount;  // src: GUESS (medium) count read from ((TESForm*)((Actor*)this))+0x18
    unsigned entryIndex;  // src: GUESS (medium) loop counter
    unsigned handle;  // src: GUESS (medium) handle copied from entry
    unsigned handle2;  // src: GUESS (medium) handle taken from the manager
    Actor* refPtr;  // src: GUESS (medium) out pointer from handle lookup
    Struct_14081ce60_smartPtr* smartPtr;  // src: GUESS (medium) out pointer from manager lookup
    Actor* obj;  // src: GUESS (medium) resolved object
    Struct_14081ce60_smartPtr* smartRef;  // src: GUESS (medium) smart pointer target
    if (((PlayerCharacter*)g_pPlayer)->resistArrestCrime) {
        entryCount = *(unsigned int*)&((TESForm*)((Actor*)this))->inGameFormFlags;
        for (entryIndex = 0; entryIndex < entryCount; ++entryIndex) {
            handle = ((Struct_14081ce60_array_el*)((TESForm*)((Actor*)this))->sourceFiles.array)[(size_t)entryIndex].actorHandle;
            refPtr = 0;
            result = BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, (char**)&refPtr);
            obj = refPtr;
            if (obj && ((obj->boolBits >> 30) & 1)) {
                obj->StopCombat();
                if (((PlayerCharacter*)g_pPlayer)->resistArrestCrime) {
                    handle2 = *(unsigned*)(((char*)((PlayerCharacter*)g_pPlayer)->resistArrestCrime) + 8);
                    smartPtr = 0;
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle2, (char**)&smartPtr);
                    smartRef = smartPtr;
                    result = ((Fn140676930)Actor_GetIgnoreCrime)((long long*)obj,
                                                                 *(int*)(((char*)((PlayerCharacter*)g_pPlayer)->resistArrestCrime) + 4),
                                                                 (long long)(*(PlayerCharacter**)&g_pPlayer),
                                                                 (long long*)smartRef,
                                                                 *(unsigned*)(((char*)((PlayerCharacter*)g_pPlayer)->resistArrestCrime) + 0x58));
                    if (!result)
                        obj->InitiateAlarm((long long)(*(char**)&((PlayerCharacter*)g_pPlayer)->resistArrestCrime), 0u, 1, nullptr);
                    if (smartRef) {
                        unsigned remaining = (unsigned)_InterlockedExchangeAdd((volatile long*)&smartRef->refCount, -1) - 1;  // src: GUESS (medium) refcount after release
                        if ((remaining & 0x3FF) == 0)
                            ((NiRefObject*)&smartRef->handleRefObject)->DeleteThis();
                        obj = refPtr;
                    }
                }
                entryIndex = 0;
                entryCount = *(unsigned int*)&((TESForm*)((Actor*)this))->inGameFormFlags;
            }
            if (obj) {
                unsigned remaining = (unsigned)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) - 1;  // src: GUESS (medium) refcount after release
                if ((remaining & 0x3FF) == 0)
                    static_cast<BSHandleRefObject&>(*obj).DeleteThis();
            }
        }
    }
    return result;
}

// sub_14081db80  name: CombatGroup::StartSearch  // src: FO4_PDB (order: between 14081d000 and 14081e780; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1139, here 1249)
void CombatGroup::StartSearch() {
    SKD_FN(14081db80);
    CombatGroup* self = this;
    using namespace start_search;
    const unsigned int numTargets = self->targetArray.size;
    CombatGroup_UpdateSearchLocations((char*)self);
    for (unsigned int i = 0; i < numTargets; ++i) AddPlacesOf(self, ((CombatTarget*)self->targetArray.data)[i]);
    CombatGroup_ComputeSearchArea((char*)self);
    CombatGroup_BuildSearchTeleportDoorArray((char*)self);

    self->searchCount = 1;  // is searching
    self->searchUpdateTimer.targetTime = -1.0f;
    const float areaUpdateTime = fCombatSearchAreaUpdateTime;
    self->searchAreaUpdateTimer.startTime = AITimer_fTimer;
    self->searchAreaUpdateTimer.targetTime = areaUpdateTime;
    self->searchStartedTimeStamp = AITimer_fTimer;

    CombatTarget* const freshest = FindFreshest((CombatTarget*)self->targetArray.data, numTargets);
    if (freshest && freshest->lastDetectedTime != kNever) SayLost(self, freshest);
    StartMutterTimer(self->dialogueTimers[0].startTime, self->dialogueTimers[0].targetTime);
    StartMutterTimer(self->dialogueTimers[1].startTime, self->dialogueTimers[1].targetTime);
}

// sub_140820f50  name: CombatGroup::CalculateDetectionLevel  // src: FO4_PDB (?CalculateDetectionLevel@CombatGroup@@AEBAXPEAVCombatTarget@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
int CombatGroup::CalculateDetectionLevel(unsigned* ctx /* src: GUESS (low) */) {
    SKD_FN(140820f50);
    CombatGroup* self = this;
    int* ctxInts = (int*)ctx;  // src: GUESS (low)
    unsigned result = 0;  // src: GUESS (medium)
    Actor* target = 0;  // src: GUESS (medium) [retyped target -> Actor: GUESS (confidence: medium), read off the code]
    TESObjectREFR* candidate = 0;  // src: GUESS (medium)
    HGuard g = {(char**)&target};
    // Reset the best-score slot to the sentinel before scanning.
    ctxInts[1] = 0xFFFFFC18;
    ctxInts[0x28] = BSUntypedPointerHandle_16_10_hNull;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(ctx, (char**)&target);
    if (target) {
        for (unsigned idx = 0; idx < self->memberArray.size; idx = idx + 1) {
            int* entry = (int*)ARRAY_ELEMENT(Struct_140820f50_unk20_el, self->memberArray.data, idx);  // src: GUESS (medium)
            candidate = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)entry, (char**)&candidate);
            Actor* candidateRef = (Actor*)candidate;  // src: GUESS (medium)
            if (candidateRef) {
                int score = 0xFFFFFC18;  // src: GUESS (medium)
                unsigned kind = candidateRef->GetProcessLevel();  // src: GUESS (low)
                if (kind) {
                    if ((int)target->Actor::GetProcessLevel()) {
                        float limit = *(float*)&fCombatDetectionLowDetectionDistance;  // src: GUESS (low)
                        float dist = CombatUtilities_CalculateDistanceSquared_6a730(candidateRef, target);  // src: GUESS (low)
                        result = 1;
                        if (limit * limit > dist)
                            score = 1;
                    }
                } else {
                    score = candidateRef->RequestDetectionLevel(target, (int)kind + 3);
                    result = score;
                }
                // Keep the candidate with the highest score seen so far.
                if (score > ctxInts[1]) {
                    ctxInts[1] = score;
                    result = *(unsigned*)entry;
                    ctxInts[0x28] = result;
                }
            }
            if (candidateRef)
                relH((char*)candidateRef);
        }
    }
    return (char)result;
}

// sub_140821480  name: CombatGroup::RemoveTarget  // src: FO4_PDB (?RemoveTarget@CombatGroup@@AEAAXI@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 9.3)
void CombatGroup::RemoveTarget(unsigned index /* src: GUESS (medium) */) {
    SKD_FN(140821480);
    CombatGroup* self = this;
    PayloadRef payloadGuard;  // src: GUESS (medium) guard that releases the removed entry's payload
    payloadGuard.p = 0;
    TESObjectREFR* handleOut = 0;  // src: GUESS (medium) out-param filled by GetSmartPointer
    // array data pointer is at self+8, entry count is the int at self+0x18
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)((Struct_140821480_refr_el*)self->targetArray.data)[(unsigned long long)index].targetHandle, (char**)&handleOut);
    TESObjectREFR* obj = handleOut;  // src: GUESS (medium) object at the removed slot
    payloadGuard.p = (char*)obj;
    if (obj)
        sub_140852a80(pCombatManager, self, obj);
    int tailCount = 1;  // src: GUESS (low) number of entries to shift down
    if ((int)self->targetArray.size - (int)index == 1)
        tailCount = (int)self->targetArray.size - (int)index - 1;
    BSTArrayBase_MoveItems(&self->targetArray.size, (char*)self->targetArray.data, index, (int)self->targetArray.size - tailCount, tailCount, 0xA8);
    --*(int*)&self->targetArray.size;
}

// sub_140818d90  name: CombatGroup::CanAddTarget  // src: FO4_PDB (order: between 140818310 and 140818e80; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 218, here 226)
// sub_140818d90 -- for each 12-byte id entry of the array at +0x20 (count @+0x30) resolve its ref-counted object
// (sub_14018ff80) and require sub_14068c060(obj, arg) to hold; returns 0 on the first failure, else 1.
bool CombatGroup::CanAddTarget(Actor* arg /* src: GUESS (low) (passed as the target to CanAttackActor) */) {
    SKD_FN(140818d90);
    Struct_140818d90* self = (Struct_140818d90*)this;
    unsigned count = self->memberCount;  // src: GUESS (high) (count at +0x30)
    u64 entryOffset = 0;  // src: GUESS (medium) (byte offset of 12-byte entry)
    for (unsigned idx = 0; idx < count; ++idx, entryOffset += 0xc) {  // src: GUESS (medium) (entry index)
        unsigned handle = F_(unsigned, (*(char**)&self->members), entryOffset);  // src: GUESS (medium) (form id read from entry)
        RefP ref;  // src: GUESS (medium) (ref-counted smart pointer holder)
        ((bool (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(&handle, &ref.p);
        if (ref.p != 0 && Actor_CanAttackActor(ref.p, arg) == 0) return false;
    }
    return true;
}

// sub_140819870  name: CombatGroup::DecrementAttackerCount  // src: FO4_PDB (?DecrementAttackerCount@CombatGroup@@QEAAXPEAVActor@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 3.1 above the next one)
// sub_140819870 -- (self, obj): resolve obj's id (sub_140687400), find the matching 0xa8-byte entry in the array
// (data +8, count +0x18) and decrement its 16-bit use count at entry+0xa4.
void CombatGroup::DecrementAttackerCount(Actor* obj /* src: GUESS (high) */) {
    SKD_FN(140819870);
    Struct_140819800* self = (Struct_140819800*)this;
    char tmp[16];  // src: GUESS (medium) scratch buffer passed to sub_140687400
    int* idp = (int*)((Actor*)obj)->GetActorHandle((unsigned*)tmp);  // src: GUESS (medium) pointer to resolved id
    unsigned n = self->unk18;  // src: GUESS (high) entry count
    if (n != 0) {
        char* data = (char*)self->unk08;  // src: GUESS (high) entry array base
        int id = *idp;  // src: GUESS (medium) resolved id value
        unsigned i = 0;  // src: GUESS (high) loop index
        do {
            Struct_140819870_e* e = &((Struct_140819870_e*)data)[(unsigned long long)i];  // src: GUESS (high) current 0xa8-byte entry
            if (e->targetHandle == id) {
                if (e != 0) e->attackerCount += 0xffff;  // decrement use count
                return;
            }
            ++i;
        } while (i < n);
    }
}

// sub_14081f390  name: CombatGroup::AddSearchDoor  // src: FO4_PDB (order: between 14081ea00 and 14081f470; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 164, here 183)
// sub_14081f390 -- (self, key): unless sub_14081f240(self, key) already finds an entry, resolve key's id
// (sub_140301090) to its ref-counted object (sub_14017ed00) and register it through sub_140822070(self+0x138, key,
// &holder) with a temporary add-ref'd holder.
void CombatGroup::AddSearchDoor(TESObjectREFR* key /* src: GUESS (medium) */) {
    SKD_FN(14081f390);
    char* self = (char*)this;
    if (CombatGroup_GetCombatSearchDoor(self, key) != 0) return;
    unsigned id = *TESObjectREFR_GetTeleport(key);  // src: GUESS (high)
    void* got = 0;  // src: GUESS (medium)
    ((bool (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&id, &got);
    RefP holder(got);  // src: GUESS (medium) -- temporary add-ref'd holder
    sub_140822070(self + 0x138, key, &holder.p);
}

// sub_1408227f0  name: CombatGroup::~CombatGroup  // src: GUESS (confidence: medium) (frees array at self if non-null, zeroes size, destroys member at +0x10, then tail-jumps to base clea)
// sub_1408227f0: if *(a1) { ed0(a1); *(int*)(a1+0x10)=0; } ca0(a1+0x10); tail-jump f30(a1)
void CombatGroup::Destruct_1408227f0() {
    SKD_FN(1408227f0);
    clib::BSTArray<void>* self /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
    } catch (...) {
        throw;
    }
    // Tail call: the final step is a jump, so the return value is whatever the callee returns.
    return BSTArrayHeapAllocator_dtor(self);
}

// sub_1408228b0  name: CombatGroup::~CombatGroup  // src: GUESS (confidence: medium) (frees the array at offset 0, destroys the member at +0x10, then tail-calls a base cleanup; its calle)
// sub_1408228b0: if *(a1) is set, call sub_140ce0ed0(a1), clear a1+0x10, then call sub_140ce0ca0(a1+0x10) (else only the latter); tail-call sub_140ce0f30(a1).
void CombatGroup::Destruct_1408228b0() {
    SKD_FN(1408228b0);
    clib::BSTArray<void>* array /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    try {
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
            BSTArrayBase_dtor_e0ca0(&array->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&array->size);
        }
        BSTArrayHeapAllocator_dtor(array);
    } catch (...) {
        throw;
    }
}

// sub_140818ea0  name: CombatGroup::FillTargetArray  // src: FO4_PDB (order: between 140817fa0 and 14081a870; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 80, here 80)
unsigned long long CombatGroup::FillTargetArray(clib::BSTArray<void>* outBuffer /* src: GUESS (medium) */) {
    SKD_FN(140818ea0);
    Struct_140818ea0_self* self /* src: GUESS (high) */ = (Struct_140818ea0_self*)this;
    u64 lastValue;  // src: GUESS (low)
    // Reserve space for the output buffer using the count stored at +0x18.
    lastValue = BSTArray_Resize_681d0(outBuffer, self->targetCount);  // src: GUESS (low)
    unsigned int index = 0;  // src: GUESS (medium)
    if (self->targetCount != 0) {
        do {
            // Entries are 0xa8 bytes each; copy the first dword of each one.
            unsigned int entryIndex = index;  // src: GUESS (low)
            lastValue = self->targetArray[(unsigned long long)entryIndex].unk00;
            ((unsigned int*)outBuffer->data)[(unsigned long long)index] = lastValue;
            index++;
        } while (index < self->targetCount);
    }
    return lastValue;  // src: GUESS (low)
}

// sub_1408192f0  name: CombatGroup::FindRecordByKey  // src: GUESS (confidence: medium) (lock at +0x160, linear search of 12-byte records)
// sub_1408192f0 -- under the lock at this+0x160, linear-search the 12-byte-record array at +0x20 (count at +0x30)
// for an entry whose first dword equals the key fetched via sub_140687400; return whether found.
bool CombatGroup::FindRecordByKey(Actor* key /* src: GUESS (medium) */) {
    SKD_FN(1408192f0);
    Struct_140818d90* self = (Struct_140818d90*)this;
    char keyBuf[8];  // scratch buffer passed to the key lookup (src: GUESS (low))
    Lock guard((char*)((Struct_1408192f0_self*)self)->lock);  // src: GUESS (low)
    int* keyId = (int*)((Actor*)key)->GetActorHandle((unsigned*)keyBuf);  // src: GUESS (medium)
    int* found = 0;  // src: GUESS (medium)
    for (unsigned idx = 0; idx < self->memberCount; idx++) {  // src: GUESS (high)
        int* entry = (int*)&((Struct_140819190_unk20_el*)self->members)[(unsigned long long)idx];  // src: GUESS (medium)
        if (*entry == *keyId) {
            found = entry;
            break;
        }
    }
    return found != 0;
}

// sub_140819560  name: CombatGroup::FillMemberArray  // src: FO4_PDB (order: between 140817fa0 and 14081a870; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 86, here 86)
__int64 CombatGroup::FillMemberArray(clib::BSTArray<void>* dest /* src: GUESS (low) */) {
    SKD_FN(140819560);
    Struct_140819560_self* self /* src: GUESS (medium) */ = (Struct_140819560_self*)this;
    __int64 status;  // src: GUESS (medium)
    u64 index;  // src: GUESS (high)
    // Resize the destination array to the entry count first.
    status = ((__int64 (*)(void* p, unsigned int n))BSTArray_Resize_681d0)(dest, self->memberCount);  // src: GUESS (low)
    for (index = 0; (unsigned int)index < self->memberCount; index = (unsigned int)(index + 1)) {
        // Each source entry is 12 bytes; its first dword is the id to copy.
        status = self->memberArray[index].unk00;
        *(unsigned int*)((long long)dest->data + 4 * index) = status;
    }
    return status;  // src: GUESS (low)
}

// sub_14081abc0  name: CombatGroup::BuildTargetLastSeenLocationArray  // src: FO4_PDB (order: between 14081a870 and 14081d000; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 342, here 455)
void CombatGroup::BuildTargetLastSeenLocationArray(clib::BSTArray<void>* dstList /* src: GUESS (medium) */, float timeLimit /* src: GUESS (low) */) {
    SKD_FN(14081abc0);
    Struct_14081abc0_src* src /* src: GUESS (medium) */ = (Struct_14081abc0_src*)this;
    unsigned* dstAux = &dstList->size;  // src: GUESS (low)
    if (dstList->data) {
        *dstAux = 0;
    }
    {
        FunctorReserve reserveFn(((char*)dstList));  // src: GUESS (medium)
        BSTArrayBase_SetAllocSize(dstAux, &reserveFn.f, dstList->capacity, src->targetCount, 0xC);
    }
    for (unsigned index = 0; index < src->targetCount; ++index) {  // src: GUESS (medium)
        Struct_14081abc0_srcEntry* srcEntry = (Struct_14081abc0_srcEntry*)&((Struct_14081abc0_unk08_el*)src->targetArray)[(size_t)index];  // src: GUESS (medium)
        if (AITimer_fTimer - srcEntry->lastSeenTime < timeLimit) {
            unsigned slot;  // src: GUESS (medium)
            {
                FunctorGrow growFn(((char*)dstList));  // src: GUESS (medium)
                slot = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(dstAux, &growFn.f, dstList->capacity, 0xC);
            }
            if (slot != 0xFFFFFFFF) {
                unsigned* outRec = (unsigned*)((Struct_14081abc0_data_el*)dstList->data)[(size_t)slot].unk00;  // src: GUESS (medium)
                outRec[0] = srcEntry->lastSeenX;
                outRec[1] = srcEntry->lastSeenY;
                outRec[2] = srcEntry->lastSeenZ;
            }
        } else {
            HandleRef handle;  // src: GUESS (medium)
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(srcEntry, &handle.p);
            TESObjectREFR* refr = (TESObjectREFR*)handle.p;  // src: GUESS (medium)
            if (refr) {
                unsigned slot;  // src: GUESS (medium)
                {
                    FunctorGrow growFn(((char*)dstList));  // src: GUESS (medium)
                    slot = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(dstAux, &growFn.f, dstList->capacity, 0xC);
                }
                if (slot != 0xFFFFFFFF) {
                    unsigned* outRec = (unsigned*)((Struct_14081abc0_data_el*)dstList->data)[(size_t)slot].unk00;  // src: GUESS (medium)
                    outRec[0] = *(unsigned int*)&refr->data.location.x;
                    outRec[1] = *(unsigned int*)&refr->data.location.y;
                    outRec[2] = *(unsigned int*)&refr->data.location.z;
                }
            }
        }
    }
}

// sub_14081aef0  name: CombatGroup::UpdateTargetRecord  // src: GUESS (confidence: low) (finds keyed 0xa8-byte record, stamps time, copies ref position record, clamps value, notifies)
// sub_14081aef0 -- find the 0xa8-byte record keyed by *key(ref); stamp a time field, copy the ref's
// position-ish record into the entry (+0x58), clamp +8 to a max, and notify (sub_14081ec40) if enabled.
void CombatGroup::UpdateTargetRecord(void*, Actor* ref /* src: GUESS (medium) (target reference) */) {
    SKD_FN(14081aef0);
    Struct_14081aef0_self* self = (Struct_14081aef0_self*)this;
    if (ref != 0) {
        unsigned int out;  // src: GUESS (low) (scratch output for key lookup)
        unsigned int* key = ((Actor*)ref)->GetActorHandle(&out);  // src: GUESS (medium) (key lookup result)
        unsigned int i = 0;  // src: GUESS (high) (loop index over records)
        if (self->targetCount != 0) {
            Struct_14081aef0_entry* entry;  // src: GUESS (medium) (matching 0xa8-byte record)
            while (true) {
                entry = (Struct_14081aef0_entry*)&((Struct_14081aef0_unk08_el*)self->targets)[(unsigned long long)i];
                if (entry->targetHandle == *key) break;
                i++;
                if (self->targetCount <= i) return;
            }
            if (entry != 0) {
                char tmp[32];  // src: GUESS (low) (scratch buffer for position copy)
                entry->updateTime = AITimer_fTimer;
                Struct_14081aef0_dst* src = (Struct_14081aef0_dst*)ref->GetWorldLocation(tmp);  // src: GUESS (medium) (source record copied from ref)
                Struct_14081aef0_dst* dst = (Struct_14081aef0_dst*)&entry->lastKnownLocation;  // src: GUESS (medium) (embedded record at +0x58)
                ((unsigned int*)dst)[0] = ((unsigned int*)src)[0];
                *(unsigned int*)&((clib::NiPoint3*)dst)->y = *(unsigned int*)&((clib::NiPoint3*)src)->y;
                unsigned int zword = *(unsigned int*)&((clib::NiPoint3*)src)->z;  // src: GUESS (low) (third dword of source record)
                dst->unk10 = src->unk10;
                *(unsigned int*)&((clib::NiPoint3*)dst)->z = zword;
                float clamped = entry->clamped;  // src: GUESS (medium) (value clamped to max)
                if (fCombatStealthPointAttackedMaxValue <= clamped) clamped = fCombatStealthPointAttackedMaxValue;
                entry->clamped = clamped;
                if (self->searchCount != 0) ((void (*)(void* self, void* rec, float a, float b))CombatGroup_AddSearchLocation)(self, &entry->lastKnownLocation, kFloat_50, kFloat_NegMax);
            }
        }
    }
}

// sub_14081b810  name: CombatGroup::FindFirstRefInRadius  // src: GUESS (confidence: medium) (scans handle table at +0x20, resolves each via BSPointerHandle::get, compares squared distance to ra)
// sub_14081b810: scan a 0xC-stride record table, resolving handles and returning the first match within radius (float) of the target, else 0
__int64 CombatGroup::CombatGroup_FindFirstRefInRadius(TESObjectREFR* player /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */) {
    SKD_FN(14081b810);
    Struct_14081b810* searchList /* src: GUESS (medium) */ = (Struct_14081b810*)this;
    unsigned otherPos[6];  // src: GUESS (low)
    unsigned selfPos[8];  // src: GUESS (low)
    __int64 foundRef;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (high)
    unsigned count;  // src: GUESS (high)
    size_t offset;  // src: GUESS (high)

    unsigned* playerPos = player->GetWorldLocation(selfPos);  // src: GUESS (medium)
    float radiusSq = radius * radius;  // src: GUESS (high)
    count = searchList->memberCount;
    if (!count)
        return 0;
    index = 0;
    offset = 0;
    for (;;) {
        bool found = false;
        {
            unsigned handleKey = *(unsigned*)((char*)searchList->memberHandles + offset);  // src: GUESS (medium)
            foundRef = 0;
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handleKey, &foundRef);  // src: GUESS (low)
            Character* candidate = (Character*)foundRef;  // src: GUESS (medium) [retyped candidate -> Character: GUESS (confidence: medium), read off the code]
            Rel g{(char*)candidate};
            if (candidate && (char*)candidate != (char*)player && candidate->IsInActiveCombat()) {
                candidate->GetWorldLocation(otherPos);
                if (BGSWorldLocation_GetDistanceSquared(playerPos, otherPos) < radiusSq)
                    found = true;
            }
        }
        if (found)
            return foundRef;  // src: GUESS (low)
        if (++index >= count)
            return 0;
        offset += 0xC;
    }
}

// sub_14081c850  name: CombatGroup::AccumulateBoundsFromHandles  // src: GUESS (confidence: medium) (resets 8 box corners, then expands them by each resolved handle's position at +0x54..+0x5C)
// Accumulates 8 bounding box corners over the 0xC-stride handle array at +0x20.
void CombatGroup::AccumulateBoundsFromHandles(float* corners /* src: GUESS (high) */, bool keepInit /* src: GUESS (high) */) {
    SKD_FN(14081c850);
    Struct_14081c850_self* self /* src: GUESS (medium) */ = (Struct_14081c850_self*)this;
    const uint8_t* signs = &ByteTable_01010101[2];  // src: GUESS (medium) per-corner min/max selector table
    if (!keepInit) {
        float* pZ = corners + 2;  // src: GUESS (medium) z component of current corner
        const uint8_t* s = signs;  // src: GUESS (medium) cursor into the sign table
        float* pXY = corners;  // src: GUESS (medium) x/y component of current corner
        u64 cnt = 8;  // src: GUESS (high) eight corners
        float negMax = kFloat_NegMax;  // src: GUESS (low) initial value for min axes
        float posMax = kFloat_Max;  // src: GUESS (low) initial value for max axes
        do {
            pXY[0] = s[-2] ? negMax : posMax;
            pXY[1] = s[-1] ? negMax : posMax;
            *pZ = s[0] ? negMax : posMax;
            pXY += 3;
            s += 3;
            pZ += 3;
            --cnt;
        } while (cnt);
    }

    uint32_t count = self->count;  // src: GUESS (medium) number of handles
    if (count) {
        uintptr_t offset = 0;  // src: GUESS (high) byte offset into the handle array
        u64 rem = count;  // src: GUESS (high) handles left to process
        do {
            unsigned handle = *(unsigned*)((char*)self->memberArray + offset);  // src: GUESS (medium) handle at current slot
            RefGuard_14081c850 ref;
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &ref.refPtr);
            Struct_14081c850_obj* obj = (Struct_14081c850_obj*)ref.refPtr;  // src: GUESS (medium) resolved reference object
            if (obj) {
                // volatile so the position is read once, as in the original
                volatile float px = obj->x;  // src: GUESS (low) reference position x
                volatile float py = obj->y;  // src: GUESS (low) reference position y
                volatile float pz = obj->z;  // src: GUESS (low) reference position z
                float x = px;  // src: GUESS (low) position x copy
                float y = py;  // src: GUESS (low) position y copy
                float z = pz;  // src: GUESS (low) position z copy
                float* c = corners + 2;  // src: GUESS (medium) z component of current corner
                const uint8_t* s = signs;  // src: GUESS (medium) cursor into the sign table
                u64 k = 8;  // src: GUESS (high) eight corners
                do {
                    if (s[-2]) {
                        if (x > c[-2])
                            c[-2] = x;
                    } else {
                        if (x < c[-2])
                            c[-2] = x;
                    }
                    if (s[-1]) {
                        if (y > c[-1])
                            c[-1] = y;
                    } else {
                        if (y < c[-1])
                            c[-1] = y;
                    }
                    if (s[0]) {
                        if (z > c[0])
                            c[0] = z;
                    } else {
                        if (z < c[0])
                            c[0] = z;
                    }
                    s += 3;
                    c += 3;
                    --k;
                } while (k);
            }
            offset += 0xC;
            --rem;
        } while (rem);
    }
}

// sub_14081ca00  name: CombatGroup::ComputeTargetBoundingBox  // src: FO4_PDB (CombatGroup::ComputeTargetBoundingBox, confidence: high; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.06; callees same 0, other 0)
// Accumulates 8 bounding box corners over the 0xA8-stride handle array at +0x8.
void CombatGroup::ComputeTargetBoundingBox(float* corners /* src: GUESS (high) */, bool keepInit /* src: GUESS (medium) */) {
    SKD_FN(14081ca00);
    Struct_14081ca00_self* self /* src: GUESS (high) */ = (Struct_14081ca00_self*)this;
    const uint8_t* cornerSigns = &ByteTable_01010101[2];  // src: GUESS (low) sign table for corner selection
    if (!keepInit) {
        // Seed all 8 corners with the min/max sentinels.
        float* pZ = corners + 2;  // src: GUESS (low) z component cursor
        const uint8_t* s = cornerSigns;  // src: GUESS (low) sign cursor
        float* pXY = corners;  // src: GUESS (low) xy component cursor
        u64 cnt = 8;  // src: GUESS (medium) 8 corners
        float negMax = kFloat_NegMax;  // src: GUESS (low) sentinel for max-side corners
        float posMax = kFloat_Max;  // src: GUESS (low) sentinel for min-side corners
        do {
            pXY[0] = s[-2] ? negMax : posMax;
            pXY[1] = s[-1] ? negMax : posMax;
            *pZ = s[0] ? negMax : posMax;
            pXY += 3;
            s += 3;
            pZ += 3;
            --cnt;
        } while (cnt);
    }

    uint32_t count = self->count;  // src: GUESS (medium) handle count
    if (count) {
        uintptr_t offset = 0;  // src: GUESS (medium) byte offset into handle array
        u64 rem = count;  // src: GUESS (medium) handles remaining
        do {
            unsigned handle = *(unsigned*)((char*)self->targetArray + offset);  // src: GUESS (medium) handle at current stride
            RefGuard_14081ca00 ref;
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &ref.p);
            Struct_14081ca00_obj* obj = (Struct_14081ca00_obj*)ref.p;  // src: GUESS (medium) referenced object
            if (obj) {
                // Volatile reads keep the position loads in the original order.
                volatile float px = obj->x;  // src: GUESS (medium) position x
                volatile float py = obj->y;  // src: GUESS (medium) position y
                volatile float pz = obj->z;  // src: GUESS (medium) position z
                float x = px;  // src: GUESS (low) position x copy
                float y = py;  // src: GUESS (low) position y copy
                float z = pz;  // src: GUESS (low) position z copy
                float* c = corners + 2;  // src: GUESS (low) z component cursor
                const uint8_t* s = cornerSigns;  // src: GUESS (low) sign cursor
                u64 k = 8;  // src: GUESS (medium) 8 corners
                do {
                    if (s[-2]) {
                        if (x > c[-2])
                            c[-2] = x;
                    } else {
                        if (x < c[-2])
                            c[-2] = x;
                    }
                    if (s[-1]) {
                        if (y > c[-1])
                            c[-1] = y;
                    } else {
                        if (y < c[-1])
                            c[-1] = y;
                    }
                    if (s[0]) {
                        if (z > c[0])
                            c[0] = z;
                    } else {
                        if (z < c[0])
                            c[0] = z;
                    }
                    s += 3;
                    c += 3;
                    --k;
                } while (k);
            }
            offset += 0xA8;
            --rem;
        } while (rem);
    }
}

// sub_14081f450  name: CombatGroup::InvestigatedSearchDoor  // src: FO4_PDB (order: between 14081ea00 and 14081f470; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 23, here 23)
// sub_14081f450: call sub_14081f240; if result non-null, set byte [result+9]=1; return result.
Struct_14081f450* CombatGroup::InvestigatedSearchDoor(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(14081f450);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Struct_14081f450* result = ((Struct_14081f450 * (*)(char* self /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */)) CombatGroup_GetCombatSearchDoor)(self, ref);  // src: GUESS (medium) // retail forwards rcx/rdx
    if (result)
        result->unk09 = 1;
    return result;
}

// sub_14081f470  name: CombatGroup::FailedToInvestigateSearchDoor  // src: FO4_PDB (order: between 14081a870 and 140822b60; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 26, here 26)
// Forwards both args to Actor::FindHandlePairByRef (sub_14081f240); on a hit, bumps byte +8 and clears byte +0xA.
Struct_14081f450* CombatGroup::FailedToInvestigateSearchDoor(TESObjectREFR* ref /* src: GUESS (low) */) {
    SKD_FN(14081f470);
    char* self /* src: GUESS (low) */ = (char*)this;
    Struct_14081f450* found = ((Struct_14081f450 * (*)(char* self, TESObjectREFR* ref)) CombatGroup_GetCombatSearchDoor)(self, ref);  // src: GUESS (medium) retail forwards rcx/rdx
    if (found) {
        ++found->unk08;
        found->isReserved = 0;
    }
    return found;  // src: GUESS (low)
}

// sub_14081f950  name: CombatGroup::GetAverageEntryWeight  // src: GUESS (confidence: low) (loops 12-byte entries, resolves handles, averages weights per target match, falls back to default at)
// sub_14081f950: average of per-entry float weights over an entry array; returns float in xmm0.
float CombatGroup::GetAverageEntryWeight(char* target /* src: GUESS (medium) */) {
    SKD_FN(14081f950);
    Struct_14081f950_self* self /* src: GUESS (high) */ = (Struct_14081f950_self*)this;
    CombatGroup_UpdateCombatStrength(self);  // refresh metrics before reading the cached default
    if (!target)
        return self->memberPlayerStrength;
    float total = 0.0f;  // src: GUESS (medium)
    unsigned count = 0;  // src: GUESS (medium)
    unsigned entryCount = self->entryCount;  // src: GUESS (medium)
    if (!entryCount)
        return total;  // src: GUESS (low)
    char* entries = (char*)self->memberArray;  // src: GUESS (medium)
    u64 offset = 0;  // src: GUESS (medium)
    do {
        Struct_14081f950_entry* entry = (Struct_14081f950_entry*)(entries + offset);  // src: GUESS (medium)
        Struct_14081f950_ref* ref = 0;  // src: GUESS (medium)
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(entry, &ref);
        if (ref) {
            RefGuard_14081f950 guard(((char*)ref));  // src: GUESS (low)  // releases the resolved ref on scope exit
            CombatController* linked = (CombatController*)ref->linked;  // src: GUESS (low)
            bool useFallback = false;  // src: GUESS (medium)
            if (target == (char*)ref) {
                if (!linked) {
                    useFallback = true;
                } else {
                    float weight = linked->state->continuousDamageTaken;  // src: GUESS (low)
                    if (weight > 0.0f) {
                        total += weight;
                        ++count;
                    }
                }
            } else if (!linked || !CombatController_IsFleeing(linked)) {
                useFallback = true;
            }
            if (useFallback && entry->joinTime >= 0.0f) {  // entry's own weight counts only when non-negative
                total += entry->weight;
                ++count;
            }
        }
        offset += 0xC;
    } while (--entryCount);
    if (count)
        total = total / (float)(long long)count;
    return total;  // src: GUESS (low)
}

// sub_140821560  name: CombatGroup::CheckRemoveCombatTarget  // src: LE_MAP (?CheckRemoveCombatTarget@CombatGroup@@AAE_NPAVCombatTarget@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140821560: checks actor combat/detection timers, proximity to other targets, and actor state flags
bool CombatGroup::CheckRemoveCombatTarget(void* target__p) {
    SKD_FN(140821560);
    Struct_140821560_target* target /* src: GUESS (low) */ = (Struct_140821560_target*)target__p;
    bool result = false;  // src: GUESS (medium) (return value of the forget check)
    RefGuard_140821560 targetGuard;  // src: GUESS (medium) (holds the resolved target reference)
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(target, &targetGuard.p);
    Struct_140821560_targetRef* targetRef = (Struct_140821560_targetRef*)targetGuard.p;  // src: GUESS (medium)
    if (targetRef) {
        if (!test_bit1(target->flags))
            goto LABEL_24;

        float now = AITimer_fTimer;  // src: GUESS (low)
        float dist1 = now - target->unk90;  // src: GUESS (low)
        float dist2 = now - target->unk94;  // src: GUESS (low)
        float minDist = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(dist1), _mm_set_ss(dist2)));  // src: GUESS (medium)

        if ((*(uint32_t*)&this->nonFleeingMemberCount) != 0 || this->fleeingMemberCount == 0 || minDist <= fCombatDetectionFleeingLostRemoveTime) {
            if (minDist <= fCombatDetectionLostRemoveTime)
                goto LABEL_24;
            if (target->unkA4 != 0) {
                if (minDist <= fCombatDetectionLostRemoveDistanceTime)
                    goto LABEL_24;

                float radius = fCombatDetectionLostRemoveDistance;  // src: GUESS (low)
                unsigned pos1[6];  // src: GUESS (low) (sub_1402f0b70 writes a qword at +0x10)
                unsigned* pos1Ptr = TESObjectREFR_GetWorldLocation((TESObjectREFR*)targetRef, pos1);  // src: GUESS (low)
                float radiusSq = radius * radius;  // src: GUESS (low)
                unsigned count = this->memberArray.size;  // src: GUESS (medium) (entry count of this's list)
                unsigned idx = 0;  // src: GUESS (medium) (loop index into the list)
                if (count != 0) {
                    uintptr_t offset = 0;  // src: GUESS (medium) (byte offset of the current 12-byte entry)
                    for (;;) {
                        unsigned handle = *(unsigned*)(offset + (uintptr_t)this->memberArray.data);  // src: GUESS (medium)
                        RefGuard_140821560 memberGuard;  // src: GUESS (medium) (holds the resolved other reference)
                        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &memberGuard.p);
                        Actor* otherRef = (Actor*)memberGuard.p;  // src: GUESS (medium) [retyped otherRef -> Actor: GUESS (confidence: medium), read off the code]
                        if (otherRef && (char*)otherRef != (char*)targetRef && otherRef->IsInActiveCombat()) {
                            unsigned pos2[6];  // src: GUESS (low) (sub_1402f0b70 writes a qword at +0x10)
                            otherRef->GetWorldLocation(pos2);
                            if (BGSWorldLocation_GetDistanceSquared(pos1Ptr, pos2) < radiusSq)
                                break;
                        }
                        ++idx;
                        offset += 0xC;
                        if (idx >= count)
                            goto LABEL_29;
                        targetRef = (Struct_140821560_targetRef*)targetGuard.p;
                    }
                    targetRef = (Struct_140821560_targetRef*)targetGuard.p;
                LABEL_24:
                    if (((*(uint32_t*)&this->searchCount) == 0 || fCombatStealthPointMax > target->stealthPoints) &&
                        (targetRef->stateFlags & 0x1E00000) != 0x600000 &&
                        (targetRef->formFlags & 0x820) == 0 &&
                        !((TESObjectREFR*)targetRef)->IsDead(0)) {
                        goto LABEL_30;
                    }
                }
            }
        }
    }
LABEL_29:
    result = true;
LABEL_30:
    return result;
}
