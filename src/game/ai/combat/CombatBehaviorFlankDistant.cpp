// CombatBehaviorFlankDistant: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFlankDistant.h
#include "types/CombatBehaviorFlankDistant.h"
#include <intrin.h>
#include <stdint.h>
#include "combat_fighters.h"
#include "types/Actor.h"
#include "types/CombatDisableAimController.h"
#include "types/CombatPath.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"
namespace {
// Struct_140898ac0_request: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140898ac0_request {
    unsigned char _pad_0[0x104];
    unsigned int flags;  // 104  src: GUESS (medium)
};
static_assert(sizeof(Struct_140898ac0_request) == 0x108, "Struct_140898ac0_request layout");
}
extern "C" unsigned* TESObjectREFR_GetWorldLocation(char* self, unsigned* out);  // 1402f0b70
extern "C" void* CombatPath_ctor(void* self, void* src);  // 1408d8ba0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" long long CombatPath_AddPathRecord(char* self, unsigned* record);  // 1408d9320
extern "C" void CombatPath_SetSpeed_d95e0(void* self, int speedIndex);  // 1408d95e0
extern "C" void CombatPath_BuildRequest(long long* self, void* param_2, void* resolveFlags, void* resolveContext);  // 1408da190
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_14331c458;
extern "C" char vtbl_14195c7a8[];
extern "C" char vtbl_141943fa8[];
extern "C" float CombatAIFormulas_CalcFlankDistance(void* actor, void* target);  // 1408f20c0
// 1408f20c0: how far away to stay from the target; src: GUESS (low)
namespace {

__forceinline void* Allocate(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct WorldLocation {  // BGSWorldLocation
    clib::NiPoint3 place;
    unsigned _pad_C;
    void* space;
};

struct FlankPath {  // CombatPathT<.. CombatPathingGoalPolicyFlankDistant ..>, a CombatPath with what follows
    const void* vtable;
    unsigned char _pad_8[0x30];
    long long unk38;                    // 38
    clib::NiPoint3 unk40;               // 40
    unsigned unk4C[3];                  // 4C
    float distance;                     // 58  src: GUESS (medium)
    unsigned _pad_5C;
    struct {
        long long unk00;
        short unk08;
        char unk0A;
        bool unk0B;
        int unk0C;
    } costs;  // 60
    long long _pad_70;
    WorldLocation from;                 // 78
    float unk90;                        // 90
};
static_assert(sizeof(FlankPath) == 0x98 && offsetof(FlankPath, from) == 0x78, "flank path layout");

__forceinline FlankPath* MakePath(Actor* attacker, const WorldLocation& from, float distance) {
    FlankPath* const path = (FlankPath*)Allocate(sizeof(FlankPath));
    if (!path) return nullptr;
    CombatPath_ctor(path, attacker);
    path->unk38 = 0;
    path->unk40 = *(const clib::NiPoint3*)&NiPoint3_ZERO;
    path->unk4C[0] = path->unk4C[1] = path->unk4C[2] = 0;
    path->distance = distance;
    path->costs.unk00 = 0;
    path->costs.unk08 = 0;
    path->costs.unk0B = false;
    path->from.place = from.place;
    path->from.space = from.space;
    path->unk90 = -1.0f;
    path->vtable = vtbl_14195c7a8;
    return path;
}

__forceinline CombatDisableAimController* MakeAimController() {
    CombatDisableAimController* const controller = (CombatDisableAimController*)Allocate(sizeof(CombatDisableAimController));
    if (!controller) return nullptr;
    controller->Construct_140809ee0((CombatController*)combat::CurrentController(), 5);
    *(const void**)controller = vtbl_141943fa8;
    *(unsigned*)&controller->ownerID |= 0x11;
    return controller;
}

struct NodeData {
    NiRefObject* path;                  // 00
    NiRefObject* aimController;         // 08
};
struct Struct_140898ac0_pathSlots;

}
namespace {
// Struct_140898fb0_handle_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140898fb0_handle::unk00; class not known)
struct Struct_140898fb0_handle_unk00 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_140898fb0_handle_unk00) == 0x18, "Struct_140898fb0_handle_unk00 layout");
}
namespace {
// Struct_140898fb0_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140898fb0_handle {
    Struct_140898fb0_handle_unk00* path;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140898fb0_handle) == 0x8, "Struct_140898fb0_handle layout");
}
// Opaque_140898fb0_thread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140898fb0_thread;
extern "C" void CombatPath_Update(void* s);  // 1408d8da0
extern "C" bool CombatBehavior_CheckTargetChanged(void* a);  // 14086d700
extern "C" unsigned int DAT_14369a278;
namespace {
__forceinline char* CurrentBehaviorThread() {
    unsigned long long tls = __readgsqword(0x58);  // src: GUESS (high) thread environment block base
    unsigned int idx = g_tls_index;  // src: GUESS (high) TLS slot index
    char* blk = *(char**)(tls + (unsigned long long)idx * 8);  // src: GUESS (medium) per-thread block
    return *(char**)(blk + 0x6a0);
}
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
struct VObj;
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, VObj* obj);  // 140854fa0

// sub_140898ac0  name: CombatBehaviorFlankDistant::Enter  // src: FO4_PDB (?Enter@CombatBehaviorFlankDistant@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.3, gap 12.7)
// sub_140898ac0: a fighter goes around an enemy at a distance: makes the path, that doesn't come nearer than the wanted distance, and lets the weapon
// sink on the way.
// locals: src: GUESS (confidence: high) (named from their use)
void CombatBehaviorFlankDistant::Enter() {
    SKD_FN(140898ac0);
    Struct_140898ac0_pathSlots* nodeData /* src: GUESS (medium) */ = (Struct_140898ac0_pathSlots*)this;
    NodeData* const data = (NodeData*)nodeData;
    const combat::Attacker attacker;
    if (((Actor*)attacker.actor)->IsMovementAnimationDriven()) return combat::GiveUp();
    const combat::Target target;
    const float distance = CombatAIFormulas_CalcFlankDistance(attacker.actor, target.actor);
    unsigned made[6];
    const WorldLocation from = *(const WorldLocation*)TESObjectREFR_GetWorldLocation((char*)target.actor, made);

    FlankPath* const path = MakePath((Actor*)attacker.actor, from, distance);
    CombatPath_BuildRequest((long long*)path, nullptr, nullptr, nullptr);
    const int kRun = 3;  // CombatPath::SPEED; src: GUESS (low)
    CombatPath_SetSpeed_d95e0(path, kRun);
    refs::Assign(data->path, (NiRefObject*)path);
    Struct_140898ac0_request* const request = (Struct_140898ac0_request*)((CombatPath*)data->path)->GetRequest();
    const unsigned kUnk1 = 1 << 1;
    request->flags |= kUnk1;

    combat::AvoidedPlace place = {target.actor->data.location, 0, 0, distance, 10.0f, 0};
    CombatPath_AddPathRecord((char*)data->path, (unsigned*)&place);
    CombatPath_Start((long long*)data->path);
    refs::Assign(data->aimController, (NiRefObject*)MakeAimController());
}

// sub_140898fb0  name: CombatBehaviorFlankDistant::Update  // src: FO4_PDB (CombatBehaviorFlankDistant::Update, Diaphora partial match (Local affinity, ratio 0.816), agrees with candidate rank 1)
void CombatBehaviorFlankDistant::Update() {
    SKD_FN(140898fb0);
    Struct_140898fb0_handle* handle /* src: GUESS (medium) */ = (Struct_140898fb0_handle*)this;
    CombatPath_Update(handle->path);
    int state = handle->path->unk14;  // src: GUESS (medium) state at +0x14
    if (state == 5) {
        Opaque_140898fb0_thread* thread = (Opaque_140898fb0_thread*)CurrentBehaviorThread();  // src: GUESS (medium) per-thread combat thread
        ((void (*)(void* a, void* b))CombatBehaviorThread_SetStatus)(thread, (char*)1);
        CombatBehaviorThread_Ascend(thread);
        return;
    }
    if ((unsigned int)(state - 1) > 2) {
        CombatBehaviorThread_Ascend(CurrentBehaviorThread());
        return;
    }
    if (CombatBehavior_CheckTargetChanged(handle)) {
        CombatBehaviorThread_Ascend(CurrentBehaviorThread());
        return;
    }
    return;
}

// sub_140899090  name: CombatBehaviorFlankDistant::LoadGame  // src: FO4_PDB (?LoadGame@CombatBehaviorFlankDistant@@QEAAXPEAVBGSLoadFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 3.2 above the next one)
void* CombatBehaviorFlankDistant::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140899090);
    volatile long** handles /* src: GUESS (medium) */ = (volatile long**)this;
    CombatProjectileAimController* newObj = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile long* oldObj = *handles;  // src: GUESS (medium)
    if (oldObj != (volatile long*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        *handles = (volatile long*)newObj;
        if (oldObj && _InterlockedExchangeAdd(oldObj + 2, -1) == 1)
            ((NiRefObject*)oldObj)->DeleteThis();
    }
    CombatProjectileAimController* newObj2 = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile long* oldObj2 = handles[1];  // src: GUESS (medium)
    if (oldObj2 != (volatile long*)newObj2) {
        if (newObj2)
            _InterlockedIncrement((volatile long*)(&newObj2->_refCount));
        handles[1] = (volatile long*)newObj2;
        if (oldObj2) {
            if (_InterlockedExchangeAdd(oldObj2 + 2, -1) == 1)
                return ((void* (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj2)->DeleteThis)(oldObj2);
        }
    }
    return newObj2;  // src: GUESS (low)
}

// sub_140899050  name: CombatBehaviorFlankDistant::SaveGame  // src: FO4_PDB (order: between 140898fb0 and 140899ae0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 49, here 49)
// Saves both objects of a pair to the same stream via sub_140854fa0 (SaveObjectReference).
void CombatBehaviorFlankDistant::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140899050);
    VObj** pair /* src: GUESS (medium) */ = (VObj**)this;
    CombatObject_Save(stream, pair[0]);
    CombatObject_Save(stream, pair[1]);
}
