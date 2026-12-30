// CombatPathingGoalPolicyFindTargetLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingGoalPolicyFindTargetLocation.h
#include "types/CombatPathingGoalPolicyFindTargetLocation.h"
#include <float.h>
#include <intrin.h>
#include <stddef.h>
#include "ni_math.h"
#include "ref_release.h"
#include "types/CombatNavmeshSearch.h"
#include "types/NiRefObject.h"
#include "types/Pathing.h"
#include "global_names.h"  // global names
#include <stdint.h>
#include "types/Struct_14085d210.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/CombatPathBuilder.h"
#include "types/Struct_140896bd0.h"
#include "types/CombatTargetLocationSearch.h"
#include "placeholder_slots.h"

namespace {
// Struct_Begin_x10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Begin_x10 {
    unsigned char _pad_0[0xA9];
    bool unkA9;  // A9
};
}
namespace {
// Struct_14085cce0_KeepAwayFromTarget_DAT_143254a78: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14085cce0_KeepAwayFromTarget_DAT_143254a78 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_14085cce0_KeepAwayFromTarget_DAT_143254a78) == 0x40, "Struct_14085cce0_KeepAwayFromTarget_DAT_143254a78 layout");
}
extern "C" float DAT_1420a2428;
extern "C" float DAT_1420a2458;
extern "C" float DAT_1420a2488;
extern "C" float DAT_1420a0e80;
struct Struct_14085cce0_state;
extern "C" Pathing* DAT_1431df208;
extern "C" char* DAT_143254a78;
extern "C" void sub_1408e3eb0(char*, char*);
extern "C" char sub_1404dab30(Pathing* mgr, void* a, void* b);
extern "C" char CombatTargetLocationSearch_CalculateGoalLocations(void* owner, CombatNavmeshSearch* actor);  // 140859230
extern "C" void BSPathingGoal_SetPointToFace(void* dst, void* src, float f, char flag);  // 1411cb430
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, unsigned dstIdx, unsigned srcIdx, unsigned count, unsigned elemSize);  // 140ce0980
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" void BSTArray_dtor_6cf60(void* p);  // 14046cf60
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void CombatGroup_AddEntry(void* arr, void* elem);  // 140860c80
extern "C" char LockedScatterLookup_FillTargetOffsets(void* mgr, unsigned id, void* req);  // 14085fa50
// 14085fa50
namespace {

using namespace ni_math;

struct TargetLocationSearch {  // CombatTargetLocationSearch; src: FO4_PDB (names)
    unsigned char _pad_0[0x18];
    void* triangles;  // 18  a BSTArray
    unsigned char _pad_20[8];
    unsigned triangleCount;             // 28
    void* locations;                    // 30  another one
    unsigned char _pad_38[8];
    unsigned locationCount;  // 40
    unsigned char _pad_44[0xC];
    unsigned targetId;                  // 50
    Point3 targetLocation;              // 54
    float distance;                     // 60
    unsigned _pad_64;
    unsigned state;  // 68
};
static_assert(offsetof(TargetLocationSearch, targetLocation) == 0x54 && offsetof(TargetLocationSearch, state) == 0x68, "CombatTargetLocationSearch layout");

#pragma pack(push, 4)
struct AvoidedPlace {
    Point3 location;
    long long unk0C;
    int unk14;
    float radius;
    float cost;
    unsigned shape;
};
#pragma pack(pop)
static_assert(sizeof(AvoidedPlace) == 0x24, "avoid node layout");

struct AvoidedPlaces {  // BSPathingAvoidNodeArray: a BSTArray with a reference count
    AvoidedPlace* items;
    unsigned capacity;
    unsigned _pad_C;
    unsigned size;
    unsigned _pad_14;
    volatile long referenceCount;  // 18
    unsigned _pad_1C;
};
static_assert(sizeof(AvoidedPlaces) == 0x20, "BSPathingAvoidNodeArray layout");

struct Request {  // CombatPathingRequest
    unsigned char _pad_0[0x10];
    Point3 start;  // 10
    unsigned char _pad_1C[0x2C];
    char goal[0x10];                    // 48  a BSPathingGoal
    Point3 goalLocation;                // 58
    unsigned char _pad_64[0x1F];
    unsigned char goalFlags;  // 83
    unsigned char _pad_84[8];
    float goalRadius;  // 8C
    unsigned char _pad_90[8];
    AvoidedPlaces* avoided;  // 98
    unsigned char _pad_A0[0x20];
    float actorRadius;  // C0
    unsigned char _pad_C4[0x3C];
    unsigned actor;  // 100  a handle
};
static_assert(offsetof(Request, goalFlags) == 0x83 && offsetof(Request, actor) == 0x100, "CombatPathingRequest layout");

struct Task {
    unsigned char _pad_0[0x20];
    TargetLocationSearch* locationSearch;  // 20
    CombatNavmeshSearch* search;           // 28
};

__forceinline Request*& RequestOf(CombatNavmeshSearch* search) { return *(Request**)&search->request; }

__forceinline void Release(AvoidedPlaces* places) {
    if (!places || _InterlockedExchangeAdd(&places->referenceCount, -1) != 1) return;
    BSTArray_dtor_6cf60(places);
    operator_delete_sized(places, sizeof(AvoidedPlaces));
}

__forceinline AvoidedPlaces* GiveNewList(Request* request) {
    AvoidedPlaces* const places = (AvoidedPlaces*)MemoryManager_Allocate_0b9f0(sizeof(AvoidedPlaces));
    if (places) {
        BSTArrayHeapAllocator_ctor(places);
        BSTArrayBase_ctor(&places->size);
        places->referenceCount = 0;
        _InterlockedIncrement(&places->referenceCount);
    }
    AvoidedPlaces* const old = request->avoided;
    if (old != places) {
        if (places) _InterlockedIncrement(&places->referenceCount);
        request->avoided = places;
        Release(old);
    }
    Release(places);
    return places;
}

// Takes away what this function has put on the list the last time.
__forceinline void RemoveTargets(AvoidedPlaces* places) {
    for (unsigned i = 0; i < places->size;) {
        if (places->items[i].shape != 0) {
            ++i;
        } else if (places->size == 1) {
            places->size = 0;
        } else {
            BSTArrayBase_MoveItems(&places->size, places->items, i, i + 1, places->size - i - 1, sizeof(AvoidedPlace));
            --places->size;
        }
    }
}

__forceinline void KeepAwayFromTarget(Task* task, CombatNavmeshSearch* search) {
    AvoidedPlaces* places = RequestOf(search)->avoided;
    if (places)
        RemoveTargets(places);
    else
        places = GiveNewList(RequestOf(search));
    const TargetLocationSearch& wanted = *task->locationSearch;
    const float radius = wanted.distance - RequestOf(search)->actorRadius + fCombatTargetLocationAvoidNodeRadiusOffset;
    AvoidedPlace place = {wanted.targetLocation, 0, 0, radius, 1.0f, 0};
    CombatGroup_AddEntry(places, &place);
    struct {
        unsigned actor;
        Point3 targetLocation;
        AvoidedPlaces* places;
    } query = {RequestOf(search)->actor, wanted.targetLocation, places};
    LockedScatterLookup_FillTargetOffsets(((Struct_14085cce0_KeepAwayFromTarget_DAT_143254a78*)pCombatManager)->unk38, wanted.targetId, &query);  // the places of other fighters, too; src: GUESS (low)
}

__forceinline float SquaredDistance(const Point3& a, const Point3& b) { return Dot(a - b, a - b); }

// True when the search has begun.
bool Begin(Task* task, CombatNavmeshSearch* search) {
    enum GoalFlags : unsigned char { kUnk0 = 1 << 0,
                                     kUnk1 = 1 << 1,
                                     kUnk2 = 1 << 2,
                                     kUnk3 = 1 << 3 };
    const float kRadians = 0.0174532924f;
    Request* const request = RequestOf(search);
    request->goalFlags = request->goalFlags & ~(kUnk0 | kUnk1 | kUnk2 | kUnk3) | kUnk1;
    TargetLocationSearch* const wanted = task->locationSearch;
    if (wanted->triangles) wanted->triangleCount = 0;
    if (wanted->locations) wanted->locationCount = 0;
    wanted->state = 0;
    if (!(SquaredDistance(request->start, request->goalLocation) < fCombatTargetLocationMaxDistance * fCombatTargetLocationMaxDistance)) return false;
    if (!sub_1404dab30(Pathing_pInstance, &RequestOf(search)->start, &RequestOf(search)->goalLocation)) return false;
    if (!CombatTargetLocationSearch_CalculateGoalLocations(task->locationSearch, search)) {
        const unsigned kFailed = 2;  // src: GUESS (low)
        if (task->locationSearch->state == kFailed) search->state = 2;
        return false;
    }
    RequestOf(search)->goalFlags = RequestOf(search)->goalFlags & ~kUnk1 | kUnk0;
    const float radius = fCombatTargetLocationPathingRadius;
    RequestOf(search)->goalRadius = radius > 0.0f ? radius : FLT_MAX;
    BSPathingGoal_SetPointToFace(RequestOf(search)->goal, &request->goalLocation, fCombatAngleTolerance * kRadians, 1);
    ((Struct_Begin_x10*)(*(char**)&((CombatPathBuilder*)(*(char**)&search->builder))->solution))->unkA9 = true;
    const float distance = task->locationSearch->distance;
    if (SquaredDistance(request->start, task->locationSearch->targetLocation) > distance * distance) KeepAwayFromTarget(task, search);
    return true;
}

}
namespace {
struct Entry {
    char pad00[0x14];
    uint32_t a;
    uint32_t b;
    float c;
};

struct SubObj {
    char pad00[0x30];
    Entry* entries;
    char pad38[0x34];
    uint32_t index;
};

struct Obj {
    char pad00[0x10];
    uint32_t a;
    uint32_t b;
    float c;
    char pad1C[0x4];
    SubObj* sub;
};

struct OutData {
    uint32_t a;
    uint32_t b;
    float c;
};
}
namespace {
// Struct_14085d210_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085d210_oldObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085d210_oldObj) == 0xC, "Struct_14085d210_oldObj layout");
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143254b2c;
extern "C" int DAT_143254b28;
struct CombatTargetLocationSearch;
extern "C" bool CombatTargetLocationSearch_FindGoal(CombatTargetLocationSearch* self, const void* a2, void* a3);  // 140858f30
extern "C" void CombatObject_Save();  // 140854fa0

// sub_14085cce0  name: CombatPathingGoalPolicyFindTargetLocation::Setup  // src: LE_MAP (?Setup@CombatPathingGoalPolicyFindTargetLocation@@QAEXPAVCombatNavmeshSearch@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14085cce0: a fighter looks for a good place to attack from: begins the search on the navmesh. Only when the target is near enough and the way to it is
// clear; the path keeps away from the target, further than the wanted distance. Otherwise the wish for a place is dropped.
// locals: src: GUESS (confidence: high) (named from their use)
void CombatPathingGoalPolicyFindTargetLocation::Setup(CombatNavmeshSearch* search /* src: GUESS (high) */) {
    SKD_FN(14085cce0);
    Struct_14085cce0_state* state /* src: GUESS (medium) */ = (Struct_14085cce0_state*)this;
    Task* const task = (Task*)state;
    sub_1408e3eb0((char*)task, (char*)search);
    task->search = search;
    if (Begin(task, search)) return;
    if (NiRefObject* const wanted = (NiRefObject*)task->locationSearch) {
        task->locationSearch = nullptr;
        refs::Release(wanted);
    }
}

// sub_14085d190  name: CombatPathingGoalPolicyFindTargetLocation::GetGoalLocation  // src: FO4_PDB (?GetGoalLocation@CombatPathingGoalPolicyFindTargetLocation@@QEAA_NAEAVNiPoint3@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 3.1 above the next one)
// sub_14085d190: reads two dwords and a float from active entry at +0x20 or fallback at +0x10
bool CombatPathingGoalPolicyFindTargetLocation::GetGoalLocation(void* out__p) {
    SKD_FN(14085d190);
    const Obj* self = (const Obj*)this;
    OutData* out = (OutData*)out__p;
    SubObj* sub = self->sub;
    if (sub) {
        const Entry& e = sub->entries[sub->index];
        out->a = e.a;
        out->b = e.b;
        out->c = e.c;
        return true;
    }
    out->a = self->a;
    out->b = self->b;
    out->c = self->c;
    return true;
}

// sub_14085d210  name: CombatPathingGoalPolicyFindTargetLocation::LoadGame  // src: FO4_PDB (?LoadGame@CombatPathingGoalPolicyFindTargetLocation@@QEAAXPEAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 5.9)
long long CombatPathingGoalPolicyFindTargetLocation::LoadGame(BGSLoadGameBuffer* stream) {
    SKD_FN(14085d210);
    Struct_14085d210* self = (Struct_14085d210*)this;
    Struct_14085d210* base = self;  // src: GUESS (low)
    long long incomingObj = (long long)ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile Struct_14085d210_oldObj* oldObj = (Struct_14085d210_oldObj*)base->unk20;  // src: GUESS (medium)
    if (&oldObj->unk00 != (volatile long*)incomingObj) {
        if (incomingObj)
            _InterlockedIncrement((volatile long*)(incomingObj + 8));  // add ref to new object
        *(long long*)&base->unk20 = incomingObj;
        if (oldObj) {
            // Drop our ref on the old object; the value is reused as the decremented count.
            incomingObj = (unsigned)_InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1);
            if ((int)incomingObj == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)((void*)oldObj);  // release via vtable[1]
        }
    }
    return incomingObj;  // src: GUESS (low)
}

// sub_1408610a0  name: CombatPathingGoalPolicyFindTargetLocation::GetClassType  // src: LE_MAP (?GetClassType@CombatPathingGoalPolicyFindTargetLocation@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// sub_1408610a0: TLS-guarded once-init returning cached int for CombatPathingGoalPolicyFindTargetLocation.
// static
int CombatPathingGoalPolicyFindTargetLocation::GetClassType() {
    SKD_FN(1408610a0);
    try {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium)
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium)
        if (CombatPathingGoalPolicyFindTargetLocation_GetClassType_guard <= tlsBlock->initThreadEpoch)
            return CombatPathingGoalPolicyFindTargetLocation_GetClassType_static_int;
        crt_Init_thread_header(&CombatPathingGoalPolicyFindTargetLocation_GetClassType_guard);
        if (CombatPathingGoalPolicyFindTargetLocation_GetClassType_guard != -1)
            return CombatPathingGoalPolicyFindTargetLocation_GetClassType_static_int;
        // Guard acquired: resolve the cached value once.
        unsigned cachedValue = 0;  // src: GUESS (medium)
        BSCRC32_GenerateCRC_e2240(&cachedValue, "CombatPathingGoalPolicyFindTargetLocation", 0);
        CombatPathingGoalPolicyFindTargetLocation_GetClassType_static_int = cachedValue;
        crt_Init_thread_footer(&CombatPathingGoalPolicyFindTargetLocation_GetClassType_guard);
        return CombatPathingGoalPolicyFindTargetLocation_GetClassType_static_int;
    } catch (...) {
        throw;
    }
}

// sub_14085d150  name: CombatPathingGoalPolicyFindTargetLocation::IsGoal  // src: FO4_PDB (order: between 14085a9d0 and 14085d260; same size, bytes alike, no other candidate close; FO4 size 45, here 45)
// sub_14085d150: delegates comparison to sub_140858f30 if +0x20 is set, else compares 10-byte key at +0.
bool CombatPathingGoalPolicyFindTargetLocation::IsGoal(unsigned short* goalKey /* src: GUESS (medium) */) {
    SKD_FN(14085d150);
    Struct_140896bd0* object /* src: GUESS (low) */ = (Struct_140896bd0*)this;
    CombatTargetLocationSearch* p = (CombatTargetLocationSearch*)object->unk20;
    if (p)
        return CombatTargetLocationSearch_FindGoal(p, goalKey, object->unk28);
    if (*(uint64_t*)goalKey == object->unk00 && goalKey[4] == object->unk08)
        return true;
    return false;
}

// sub_14085d1f0  name: CombatPathingGoalPolicyFindTargetLocation::SaveGame  // src: FO4_PDB (CombatPathingGoalPolicyFindTargetLocation::SaveGame; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
void CombatPathingGoalPolicyFindTargetLocation::SaveGame(char* b) {
    SKD_FN(14085d1f0);
    char* a = (char*)this;
    char* targetRef = *(char**)(a + 0x20);
    ((void (*)(char*, char*))CombatObject_Save)(b, targetRef);
    return;
}
