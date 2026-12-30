// CombatBehaviorFlank: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFlank.h
#include "types/CombatBehaviorFlank.h"
#include <float.h>
#include <intrin.h>
#include <new>
#include <stddef.h>
#include "ref_handle.h"
#include "ref_release.h"
#include "types/CombatApproachTargetSpeedController.h"
#include "types/CombatController.h"
#include "types/CombatDisableAimController.h"
#include "types/CombatTargetLocationSearch.h"
#include "types/CombatTargetLocationSearchResult.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "types/CombatPath.h"
#include "types/BGSSaveGameBuffer.h"

namespace {
// Struct_140897130_inventory: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140897130_inventory {
    unsigned char _pad_0[0x1A0];
    float optimalMinRange;  // 1A0  src: GUESS (low) (field of CombatInventory)
};
}

namespace {
// Struct_140897870_ret: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140897870_ret {
    unsigned char _pad_0[0x128];
    unsigned char currentContext[0x8];  // 128  src: GUESS (medium)
};
}

namespace {
// Struct_140897870_unk30: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140897870_unk30 {
    unsigned char _pad_0[0x2C];
    unsigned char flags;  // 2C  src: GUESS (medium)
};
}
namespace {
// Struct_140897130_CurrentController_behaviorController: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140897130_CurrentController_behaviorController {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140897130_CurrentController_behaviorController) == 0x28, "Struct_140897130_CurrentController_behaviorController layout");
}
namespace {
// Struct_140897130_CurrentController_currentThread: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140897130_CurrentController_currentThread {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_140897130_CurrentController_currentThread) == 0x160, "Struct_140897130_CurrentController_currentThread layout");
}
namespace {
// Struct_140897130_request: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140897130_request {
    unsigned char _pad_0[0x104];
    unsigned int flags;  // 104  src: GUESS (medium)
};
static_assert(sizeof(Struct_140897130_request) == 0x108, "Struct_140897130_request layout");
}
extern "C" __declspec(thread) void* tls_currentThread;
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141943fa8[];
extern "C" char vtbl_14195a878[];
extern "C" char vtbl_14195ca70[];
extern "C" float DAT_1420a2338;
extern "C" char DAT_1420b9ea4[];
extern "C" float DAT_1420d45b0;
extern "C" float DAT_1420d45c8;
extern "C" float DAT_14331c458;
extern "C" volatile long DAT_14331c620;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float Actor_GetBoundRadius(void* self);  // 140685900
extern "C" CombatTargetLocationSearchResult* CombatTargetLocationSearchResult_ctor(CombatTargetLocationSearchResult* self, void* search);  // 14085a770
extern "C" void* ActorCombat_CreateFlankPath(void* a1, void* goalIn, void* searchSrc, void* cfg, int a5);  // 14089bbd0
extern "C" void ClearOwnedHandleArray(char* self);  // 14089c6b0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" long long CombatPath_AddPathRecord(char* self, unsigned* record);  // 1408d9320
extern "C" void NiPointerAssign_d9500(void* self, void* rhs);  // 1408d9500
extern "C" char* CombatPathDestinationRef_ctor(char* self, char* target, float radius);  // 1408dbce0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" float CombatAIFormulas_CalcFlankDistance(void* actor, void* target);  // 1408f20c0
// 1408f20c0: how far away to stay from the target; src: GUESS (low)
namespace {

__forceinline void* Allocate(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct Controller {  // CombatController; src: COMMONLIB
    unsigned char _pad_0[0x10];
    char* inventory;  // 10  CombatInventory
    unsigned char _pad_18[0x10];
    unsigned attacker;                  // 28  handles
    unsigned target;                    // 2C
    unsigned char _pad_30[0x98];
    unsigned hasCachedActors;  // C8  src: GUESS (medium)
    unsigned _pad_CC;
    TESObjectREFR* cachedAttacker;      // D0
    TESObjectREFR* cachedTarget;        // D8
};
static_assert(offsetof(Controller, cachedTarget) == 0xD8, "CombatController layout");

__forceinline Controller* CurrentController() {
    Struct_140897130_CurrentController_behaviorController* const behaviorController = (Struct_140897130_CurrentController_behaviorController*)((Struct_140897130_CurrentController_currentThread*)tls_currentThread)->unk158;
    return (Controller*)behaviorController->unk20;
}

// One of the two fighters: looked up by the handle, unless the controller has the pointer at hand.
struct Fighter {
    refhandle::ReferencePointer held;
    TESObjectREFR* actor;
    __forceinline Fighter(TESObjectREFR* Controller::* cached, unsigned Controller::* handle) {
        const Controller* const controller = CurrentController();
        unsigned wanted = 0;
        actor = nullptr;
        if (controller->hasCachedActors)
            actor = controller->*cached;
        else
            wanted = controller->*handle;
        if (!wanted) return;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&wanted, (char**)&held.object);
        actor = held.object;
    }
};

struct RefPointer {
    NiRefObject* object;
    __forceinline explicit RefPointer(NiRefObject* itsObject) : object(itsObject) {
        if (object) _InterlockedIncrement((volatile long*)&object->_refCount);
    }
    __forceinline ~RefPointer() {
        if (object) refs::Release(object);
    }
};

struct SearchData {  // CombatFlankingSearchData, an NiRefObject
    const void* vtable = vtbl_1417fffb8;
    unsigned referenceCount = 0;
    unsigned _pad_C;
    clib::NiPoint3 points[4];  // 10
    unsigned long long unk40 = 0;
    unsigned long long unk48 = 0;
    float farthest;                     // 50  src: GUESS (medium)
    float range;                        // 54
    unsigned unk58 = 0;

    __forceinline SearchData(float itsFarthest, float itsRange) : farthest(itsFarthest), range(itsRange) {
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        vtable = vtbl_14195ca70;
        for (clib::NiPoint3& point : points) point = *(const clib::NiPoint3*)&NiPoint3_ZERO;
    }
};
static_assert(sizeof(SearchData) == 0x60, "CombatFlankingSearchData layout");

struct Destination {  // CombatPathDestinationRef: a place near the target
    alignas(8) char data[0x30];
    __forceinline Destination(TESObjectREFR* target, float radius) { CombatPathDestinationRef_ctor(data, (char*)target, radius); }
};

// How the search looks for places, and what the way to one costs. Members src: SHAPE
struct GoalSettings {
    char unk00[16];
    long long unk10 = 0;
    int unk18 = 0;
    RefPointer search;  // 20
    long long unk28 = 0;
    RefPointer data;  // 30
    __forceinline GoalSettings(NiRefObject* itsSearch, NiRefObject* itsData) : search(itsSearch), data(itsData) {}
};
#pragma pack(push, 4)
struct Threats {  // whom to avoid; the same as in other combat paths
    char unk00[4];
    long long unk04 = 0;
    int unk0C = 0;
    const void* setting = g_BSTDerivedCreator_CreateImpl_93470_data;  // 10
    long long unk18;
    long long unk20 = 0;
    long long unk28 = 0;
    __forceinline Threats() {}
    __forceinline ~Threats() { ClearOwnedHandleArray(unk00); }
};
#pragma pack(pop)
struct CostSettings {
    long long unk00 = 0;
    short unk08 = 0;
    char unk0A;
    bool unk0B = false;
    int unk0C;
    RefPointer search;                  // 10
    RefPointer data;                    // 18
    long long unk20;
    Threats threats;  // 28
    __forceinline CostSettings(NiRefObject* itsSearch, NiRefObject* itsData) : search(itsSearch), data(itsData) {}
};

__forceinline NiRefObject* MakeSpeedController(float range) {
    CombatApproachTargetSpeedController* const controller = (CombatApproachTargetSpeedController*)Allocate(sizeof(CombatApproachTargetSpeedController));
    if (!controller) return nullptr;
    *(const void**)controller = vtbl_1417fffb8;
    controller->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(const void**)controller = vtbl_14195a878;
    controller->refHandle = CurrentController()->target;
    controller->slowdownRange = range;
    controller->fullSpeedDistance = range + fCombatFlankingStalkRange;  // slow from here on
    controller->distanceToGoal = FLT_MAX;
    controller->maxSpeedType = 3;
    controller->updateTimerStart = 0.0f;
    controller->updateTimerDelay = 0.0f;
    controller->isSlowingDown = 0;
    return (NiRefObject*)controller;
}

#pragma pack(push, 4)
struct AvoidedPlace {
    clib::NiPoint3 location;
    long long unk0C;
    int unk14;
    float radius;
    float cost;
    unsigned shape;
};
#pragma pack(pop)

// The path must not lead past the target too close.
__forceinline void KeepAwayFrom(TESObjectREFR* target, void* path) {
    const unsigned kSphere = 2;  // src: GUESS (medium)
    const float radius = Actor_GetBoundRadius(target);
    AvoidedPlace place = {target->data.location, 0, 0, radius + fAvoidNodeRadiusAdd_Pathfinding, fAvoidNodeCost_Pathfinding, kSphere};
    CombatPath_AddPathRecord((char*)path, (unsigned*)&place);
}

__forceinline NiRefObject* MakeAimController() {
    CombatDisableAimController* const controller = (CombatDisableAimController*)Allocate(sizeof(CombatDisableAimController));
    if (!controller) return nullptr;
    controller->Construct_140809ee0((CombatController*)CurrentController(), 2);
    *(const void**)controller = vtbl_141943fa8;
    *(unsigned*)&controller->ownerID |= 0x11;
    return (NiRefObject*)controller;
}

struct NodeData {
    NiRefObject* path;                  // 00  CombatPath
    NiRefObject* aimController;         // 08
    NiRefObject* search;                // 10  CombatTargetLocationSearch
    NiRefObject* searchResult;          // 18
};
struct RefObj;

}
struct CombatPath;
namespace {
// Struct_140897870_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140897870_unk00 {
    unsigned char _pad_0[0x30];
    char* request;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140897870_unk00) == 0x38, "Struct_140897870_unk00 layout");
}
namespace {
// Struct_140897870_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140897870_unk10 {
    unsigned char _pad_0[0x60];
    float unk60;  // 60
};
static_assert(sizeof(Struct_140897870_unk10) == 0x64, "Struct_140897870_unk10 layout");
}
// Opaque_140897870_combatObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140897870_combatObj;
// Opaque_140897870_slotObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140897870_slotObj;
namespace {
// Struct_140897870_ownerObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140897870_ownerObj {
    unsigned char _pad_0[0x14];
    int pathState;                          // 14  src: GUESS (medium)
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140897870_ownerObj) == 0x20, "Struct_140897870_ownerObj layout");
}
namespace {
// Struct_140897870_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140897870_state {
    long long ownerObj;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    Struct_140897870_unk10* targetLocationSearch;         // 10  src: GUESS (medium)
    long long targetLocationSearchResult;  // 18  // src: FO4_PDB (confidence: medium) (CombatBehaviorFlank::spTargetLocationSearchResult)
};
static_assert(sizeof(Struct_140897870_state) == 0x20, "Struct_140897870_state layout");
}
extern "C" void CombatBehaviorThread_Ascend(void* thread /* src: GUESS (low) */);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* combat /* src: GUESS (low) */, void* b /* src: GUESS (low) */);  // 1408732d0
extern "C" void CombatPath_Update(void* s /* src: GUESS (low) */);  // 1408d8da0
extern "C" void CombatPath_Stop(CombatPath* self /* src: GUESS (medium) CombatPath::Stop target */);  // 1408d91d0
extern "C" bool CombatBehavior_CheckTargetChanged(void* p /* src: GUESS (low) */);  // 14086d700
extern "C" char CombatBehaviorContextFlankingMovement_CheckShouldStop(void* p /* src: GUESS (low) */, float f /* src: GUESS (low) */);  // 140896e80
extern "C" char CombatTargetLocationSearchResult_GetResult(void* p /* src: GUESS (low) */, void* out /* src: GUESS (medium) receives result ref */);  // 14085a890
extern "C" unsigned int DAT_14369a278;
namespace {

struct Ptr2 {
    char** base;  // src: GUESS (medium) pointer to a pointer holding the slot object
    unsigned int off;  // src: GUESS (medium) offset added to the resolved base
    unsigned int pad;  // src: GUESS (low) padding to the 16-byte slot size
};

struct Ref {
    volatile long* p;  // src: GUESS (medium) shared-ref object with refcount at +8
    Ref() : p(0) {}
    ~Ref() {
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};

static __forceinline char* tlsObj(unsigned int idx /* src: GUESS (medium) TLS slot index */) {
    return *(char**)(((char**)__readgsqword(0x58))[idx] + 0x6A0);
}

}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
struct VObj;
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, VObj* obj);  // 140854fa0

// sub_140897130  name: CombatBehaviorFlank::Enter  // src: FO4_PDB (?Enter@CombatBehaviorFlank@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140897130: a fighter begins to get around an enemy who hasn't noticed them: starts a search for a good place, makes the path there, that keeps
// away from the enemy, slows down near them, and lets the weapon sink on the way. The four objects are kept by the node of the behavior tree.
// locals: src: GUESS (confidence: high) (named from their use)
void CombatBehaviorFlank::Enter() {
    SKD_FN(140897130);
    RefObj** nodeData /* src: GUESS (medium) */ = (RefObj**)this;
    NodeData* const data = (NodeData*)nodeData;
    const Fighter attacker(&Controller::cachedAttacker, &Controller::attacker);
    const Fighter target(&Controller::cachedTarget, &Controller::target);
    const float range = ((Struct_140897130_inventory*)(CurrentController()->inventory))->optimalMinRange;  // of the weapon; src: GUESS (medium)
    const float farthest = CombatAIFormulas_CalcFlankDistance(attacker.actor, target.actor) + range;

    CombatTargetLocationSearch* const search = (CombatTargetLocationSearch*)Allocate(sizeof(CombatTargetLocationSearch));
    refs::Assign(data->search, search ? (NiRefObject*)search->Construct((Actor*)attacker.actor, (TESForm*)target.actor, range) : nullptr);
    CombatTargetLocationSearchResult* const result = (CombatTargetLocationSearchResult*)Allocate(sizeof(CombatTargetLocationSearchResult));
    refs::Assign(data->searchResult, result ? (NiRefObject*)CombatTargetLocationSearchResult_ctor(result, data->search) : nullptr);
    void* const memory = Allocate(sizeof(SearchData));
    const RefPointer searchData((NiRefObject*)(memory ? new (memory) SearchData(farthest, range) : nullptr));

    Destination destination(target.actor, range);
    GoalSettings goal(data->search, searchData.object);
    CostSettings cost(data->search, searchData.object);
    refs::Assign(data->path, (NiRefObject*)ActorCombat_CreateFlankPath(attacker.actor, &goal, &cost, &destination, 2));
    typedef char* (*GetRequest)(NiRefObject*);
    Struct_140897130_request* const request = (Struct_140897130_request*)((char* (*)(NiRefObject*))(*(const CombatPath_vtbl**)data->path)->GetRequest)(data->path);
    const unsigned kFlags = 0x1A;  // of a CombatPathingRequest; not known
    request->flags |= kFlags;
    NiPointerAssign_d9500(data->path, MakeSpeedController(range));
    KeepAwayFrom(target.actor, data->path);
    CombatPath_Start((long long*)data->path);
    refs::Assign(data->aimController, MakeAimController());
}

// sub_140897870  name: CombatBehaviorFlank::Update  // src: LE_MAP (matched by hand, confidence: high: vtable slot of the function that jumps to it; CombatBehaviorFlank::Update: slot 4, Update, of CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlank> jumps to it)
// sub_140897870: TLS-slot shared-ref swap, conditional update, state-dispatched tail call with ref release.
char CombatBehaviorFlank::Update() {
    SKD_FN(140897870);
    Struct_140897870_state* state /* src: GUESS (low) */ = (Struct_140897870_state*)this;
    Ref ref;  // src: GUESS (medium) holds the shared ref swapped below
    Opaque_140897870_slotObj* slotObj = 0;  // src: GUESS (medium) TLS slot object for the float check
    char result;  // src: GUESS (low) return flag, set only on the dispatch path
    unsigned int tlsIdx = g_tls_index;  // src: GUESS (medium) TLS index global

    CombatPath_Update((char*)state->ownerObj);

    {
        Struct_140897870_ownerObj* ownerObj = (Struct_140897870_ownerObj*)state->ownerObj;  // src: GUESS (medium)
        if (ownerObj->unk18 == 1 &&
            ((ownerObj->pathState - 1) & 0xFFFFFFFD) != 0 &&
            CombatTargetLocationSearchResult_GetResult((void*)state->targetLocationSearchResult, &ref.p)) {
            Ptr2 slot = *(Ptr2*)&((Struct_140897870_ret*)(tlsObj(tlsIdx)))->currentContext[0];  // src: GUESS (medium)
            volatile long** slotPtr = slot.base ? (volatile long**)(*(char**)slot.base + slot.off) : 0;  // src: GUESS (medium)
            NiRefObject* oldRef = (NiRefObject*)*slotPtr;  // src: GUESS (medium) previous ref in slot
            if ((volatile long*)oldRef != ref.p) {
                // Swap the slot's shared ref; release the old one if we were its last holder.
                if (ref.p)
                    _InterlockedIncrement(ref.p + 2);
                *slotPtr = ref.p;
                if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                    oldRef->DeleteThis();
            }
        }
    }

    // retail +0xcc rcx = [rbx], eax = [rcx + 0x14]: the fields are the owner's (one dereference), as above
    if ((unsigned int)(((Struct_140897870_ownerObj*)state->ownerObj)->pathState - 1) <= 2 &&
        (((Struct_140897870_unk30*)(((Struct_140897870_unk00*)state->ownerObj)->request))->flags & 1) != 0) {  // src: GUESS (confidence: low) (read off the code: member Struct_140897870_ownerObj)
        Ptr2 slot2 = *(Ptr2*)&((Struct_140897870_ret*)(tlsObj(tlsIdx)))->currentContext[0];  // src: GUESS (medium)
        if (slot2.base)
            slotObj = (Opaque_140897870_slotObj*)(*slot2.base + slot2.off);
        if (CombatBehaviorContextFlankingMovement_CheckShouldStop(slotObj, state->targetLocationSearch->unk60))
            CombatPath_Stop((CombatPath*)(state == 0 ? 0 : (long long*)state->ownerObj));
    }

    {
        int stateKind = ((Struct_140897870_ownerObj*)state->ownerObj)->pathState;  // src: GUESS (medium) dispatch key
        if (stateKind == 5) {
            Opaque_140897870_combatObj* combatObj = (Opaque_140897870_combatObj*)tlsObj(tlsIdx);  // src: GUESS (medium)
            CombatBehaviorThread_SetStatus(combatObj, (char*)1);
            CombatBehaviorThread_Ascend(tlsObj(tlsIdx));
        } else if ((unsigned int)(stateKind - 1) > 2 || (result = CombatBehavior_CheckTargetChanged(state)) != 0) {
            CombatBehaviorThread_Ascend(tlsObj(tlsIdx));
        }
    }

    return result;
}

// sub_140897a80  name: CombatBehaviorFlank::LoadGame  // src: FO4_PDB (?LoadGame@CombatBehaviorFlank@@QEAAXPEAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 6.2)
// sub_140897a80: reassign four refcounted slots from sub_140855090(stream), releasing old refs.
__int64 CombatBehaviorFlank::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140897a80);
    volatile signed __int32** slots /* src: GUESS (medium) */ = (volatile signed __int32**)this;
    CombatProjectileAimController* newRef0 = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile signed __int32* oldRef0 = slots[0];  // src: GUESS (medium)
    if (oldRef0 != (volatile signed __int32*)newRef0) {
        // take a reference on the new object before storing it
        if (newRef0)
            _InterlockedIncrement((volatile long*)&newRef0->_refCount);
        slots[0] = (volatile signed __int32*)newRef0;
        // drop the slot's old reference; vtbl slot 1 destroys it at zero
        if (oldRef0 && _InterlockedExchangeAdd((volatile long*)(oldRef0 + 2), -1) == 1)
            (*(void(__fastcall**)(volatile signed __int32*))(*(__int64*)oldRef0 + 8))(oldRef0);
    }
    CombatProjectileAimController* newRef1 = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile signed __int32* oldRef1 = slots[1];  // src: GUESS (medium)
    if (oldRef1 != (volatile signed __int32*)newRef1) {
        if (newRef1)
            _InterlockedIncrement((volatile long*)&newRef1->_refCount);
        slots[1] = (volatile signed __int32*)newRef1;
        if (oldRef1 && _InterlockedExchangeAdd((volatile long*)(oldRef1 + 2), -1) == 1)
            (*(void(__fastcall**)(volatile signed __int32*))(*(__int64*)oldRef1 + 8))(oldRef1);
    }
    CombatProjectileAimController* newRef2 = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile signed __int32* oldRef2 = slots[2];  // src: GUESS (medium)
    if (oldRef2 != (volatile signed __int32*)newRef2) {
        if (newRef2)
            _InterlockedIncrement((volatile long*)&newRef2->_refCount);
        slots[2] = (volatile signed __int32*)newRef2;
        if (oldRef2 && _InterlockedExchangeAdd((volatile long*)(oldRef2 + 2), -1) == 1)
            (*(void(__fastcall**)(volatile signed __int32*))(*(__int64*)oldRef2 + 8))(oldRef2);
    }
    CombatProjectileAimController* newRef3 = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile signed __int32* oldRef3 = slots[3];  // src: GUESS (medium)
    if (oldRef3 != (volatile signed __int32*)newRef3) {
        if (newRef3)
            _InterlockedIncrement((volatile long*)&newRef3->_refCount);
        slots[3] = (volatile signed __int32*)newRef3;
        if (oldRef3) {
            // last reference released: destroy the old object
            if (_InterlockedExchangeAdd((volatile long*)(oldRef3 + 2), -1) == 1)
                return (*(__int64(__fastcall**)(volatile signed __int32*))(*(__int64*)oldRef3 + 8))(oldRef3);
        }
    }
    return (__int64)newRef3;  // src: GUESS (low)
}

// sub_140897a30  name: CombatBehaviorFlank::SaveGame  // src: FO4_PDB (?SaveGame@CombatBehaviorFlank@@QEBAXPEAVBGSSaveFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 6.2 above the next one)
// Calls sub_140854fa0 on each of the four pointer slots of slots in order, last one as a tail call.
void CombatBehaviorFlank::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140897a30);
    VObj** slots /* src: GUESS (medium) */ = (VObj**)this;
    CombatObject_Save(stream, slots[0]);
    CombatObject_Save(stream, slots[1]);
    CombatObject_Save(stream, slots[2]);
    CombatObject_Save(stream, slots[3]);
}
