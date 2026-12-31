// CombatBehaviorFleeToAlly: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFleeToAlly.h
#include "types/CombatBehaviorFleeToAlly.h"
#include "types/Struct_140882580.h"
#include "types/CombatThreadContext.h"
#include "types/BGSLoadedReferenceCollection.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include "types/CombatPath.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_14089f240_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089f240_currentThread {
    unsigned char _pad_0[0x158];
    char* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089f240_currentThread) == 0x160, "Struct_14089f240_currentThread layout");
}
namespace {
// Struct_14089f240_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089f240_slot {
    unsigned char _pad_0[0x4];
    unsigned int actorHandle;                 // 04  src: GUESS (medium)
    void* nextSlot;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14089f240_slot) == 0x10, "Struct_14089f240_slot layout");
}
namespace {
// Struct_14089f240_actorRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089f240_actorRef {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x6];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0x1];
};
static_assert(sizeof(Struct_14089f240_actorRef) == 0x1C, "Struct_14089f240_actorRef layout");
}
namespace {
// Struct_14089f240_nodeObjBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089f240_nodeObjBase {
    unsigned char _pad_0[0xD0];
    unsigned int pathFlags;  // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_14089f240_nodeObjBase) == 0xD8, "Struct_14089f240_nodeObjBase layout");
}
namespace {
// Struct_14089f240_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089f240_entry {
    float positionX;                        // 00  src: GUESS (medium)
    float positionY;                        // 04  src: GUESS (medium)
    float positionZ;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long cell;           // 10  src: GUESS (medium)
    float radius;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14089f240_entry) == 0x20, "Struct_14089f240_entry layout");
}
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" char DAT_1431a5730[];
extern "C" char DAT_143254a78[];
extern "C" char DAT_1420a34f0[];
extern "C" char DAT_1420a3508[];
extern "C" char DAT_1420a3520[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" float BGSWorldLocation_GetDistanceSquared(const float* self, const float* pos2);  // 1402a0ef0
extern "C" bool CombatManager_GetWanttoHelpGroup(void* self, Actor* actor, char* groupOwner);  // 140852560
extern "C" char CombatController_CheckMovement(void* ctl, void* pos, float range);  // 140563180
extern "C" CombatPath* CombatPathUtilities_CreatePath_ece50(void* attacker, void* list, int kind);  // 1408ece50
extern "C" bool Actor_DoesSwim(char* actor);  // 140673b00
extern "C" void CombatBehaviorContextFlee_AddFleeAvoidNodes(char* a1, float a2);  // 14089f020
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" void CombatBehaviorThread_SetStatus(char* ctx, bool b);  // 1408732d0
extern "C" void CombatBehaviorThread_Ascend(char* ctx);  // 140872fa0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned elem);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
// 140ce0ca0
namespace {
__forceinline void ReleaseRef(char* owner /* src: GUESS (medium) */) {  // BSHandleRefObject count (& 0x3ff) at +0x28, vtable at +0x20
    char* handleBase = owner + 0x20;  // src: GUESS (medium)
    if (((_InterlockedExchangeAdd((volatile long*)(handleBase + 8), -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)handleBase)->DeleteThis();
}
struct ScrapArr {  // BSScrapArray of 0x20-byte entries: data +0x8, capacity +0x10, size +0x18
    uint64_t a;  // src: GUESS (low)
    char* data;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (medium)
    unsigned pad14;  // src: GUESS (low)
    unsigned size;  // src: GUESS (medium)
    unsigned pad1c;  // src: GUESS (low)
};
struct Functor {
    void* vt;  // src: GUESS (low)
    void* arr;  // src: GUESS (low)
};
struct Pos {  // sub_1402f0b70 output (position + cell)
    float x, y, z;  // src: GUESS (medium)
    unsigned pad;  // src: GUESS (low)
    uint64_t cell;  // src: GUESS (medium)
    uint64_t pad18;  // src: GUESS (low)
};
}

// sub_14089f240  name: CombatBehaviorFleeToAlly::Enter  // src: FO4_PDB (?Enter@CombatBehaviorFleeToAlly@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14089f240 -- combat behaviour-tree node init: build the ally list for the current attacker/target pair.
// Resolves attacker (+0xd0 / handle +0x28) and target (+0xd8 / handle +0x2c) of the combat controller (thread local
// +0x6a0 -> +0x158 -> +0x20). With a target, every high-process actor handle of DAT_1431a5730 (+0x168 slots of 0x10,
// count +0x14c) that is a live, enabled, alive Actor other than the pair, with positive health (actor value 1 via
// +0xb8), between DAT_1420a34f0 and DAT_1420a3508 from the attacker, no farther from the target than the attacker,
// inside the combat area (sub_140563180, range 0), passing sub_14068c110(actor, target, 0xff) or
// sub_140852560 but not sub_14068c110(actor, attacker, 0xff), is collected as {position (0x18 bytes), radius sum +
// DAT_1420a3520}. A non-empty list becomes the node data *a1 (sub_1408ece50(attacker, list, 3), refcount +0x8),
// flagged 0x20 at its vfunc-0x28 object's +0xd0 when sub_140673b00(attacker), then sub_14089f020(FLT_MAX) and
// sub_1408d9000. Without node data the node fails (sub_1408732d0(ctx, 1) + sub_140872fa0).
// Written 2026-11-12 from the retail binary (was a PHASE1 stub returning 0 -> sub_1408a9200 read a null data slot).
void CombatBehaviorFleeToAlly::Enter() {
    SKD_FN(14089f240);
    s64* nodeData /* src: GUESS (high) */ = (s64*)this;
    CombatThreadContext* combatCtl = (CombatThreadContext*)*(char**)(((Struct_14089f240_currentThread*)tls_currentThread)->behaviorController + 0x20);  // src: GUESS (medium)
    char* attacker;  // src: GUESS (high)
    unsigned attackerHandle;  // src: GUESS (medium)
    if (combatCtl->useActorPointers) {
        attacker = (char*)combatCtl->actor;
        attackerHandle = 0;
    } else {
        attackerHandle = combatCtl->actorHandle;
        attacker = 0;
    }
    char* attackerRef = 0;  // src: GUESS (medium)
    if (attackerHandle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&attackerHandle, &attackerRef);
        attacker = attackerRef;
    }
    combatCtl = (CombatThreadContext*)*(char**)(((Struct_14089f240_currentThread*)tls_currentThread)->behaviorController + 0x20);
    Actor* target;  // src: GUESS (high) [retyped target -> Actor: GUESS (confidence: medium), read off the code]
    unsigned targetHandle;  // src: GUESS (medium)
    if (combatCtl->useActorPointers) {
        target = (Actor*)combatCtl->target;
        targetHandle = 0;
    } else {
        targetHandle = combatCtl->targetHandle;
        target = 0;
    }
    Actor* targetRef = 0;  // src: GUESS (medium)
    if (targetHandle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetHandle, (char**)&targetRef);
        target = targetRef;
    }
    if (target) {
        Pos attackerPos;  // src: GUESS (medium)
        Pos targetPos;  // src: GUESS (medium)
        ((TESObjectREFR*)attacker)->GetWorldLocation(&attackerPos);
        target->GetWorldLocation(&targetPos);
        ScrapArr list;  // src: GUESS (medium)
        list.a = 0;
        list.data = 0;
        list.cap = 0;
        BSTArrayBase_ctor((char*)&list.size);
        float attackerRadius = ((Actor*)attacker)->GetBoundRadius();  // src: GUESS (medium)

        BGSLoadedReferenceCollection* highActors = (BGSLoadedReferenceCollection*)*(char**)pLoadedReferenceCollection;  // src: GUESS (medium)
        Struct_14089f240_slot* slot = 0;  // src: GUESS (medium)
        char* scanEnd = 0;  // src: GUESS (medium)
        char* end = 0;  // src: GUESS (medium)
        char* tbl = (char*)highActors->actors.references.entries;  // src: GUESS (medium)
        if (tbl) {
            scanEnd = tbl + 0x10ull * highActors->actors.references.capacity;
            slot = (Struct_14089f240_slot*)tbl;
            while ((char*)slot < scanEnd && !slot->nextSlot) ++slot;
            end = tbl + 0x10ull * highActors->actors.references.capacity;
        }
        while ((char*)slot != end) {
            unsigned actorHandle = slot ? slot->actorHandle : 0;  // src: GUESS (medium)
            do ++slot;
            while ((char*)slot < scanEnd && !slot->nextSlot);
            Struct_14089f240_actorRef* actorRef = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer(&actorHandle, (char**)&actorRef);
            if (actorRef && !(actorRef->formFlags & 0x820) && actorRef->formType == 0x3e &&
                !((TESObjectREFR*)actorRef)->IsDead(0) && (char*)actorRef != attacker &&
                (char*)actorRef != (char*)target) {
                Actor* actor = (Actor*)(actorRef->formType == 0x3e ? (char*)actorRef : 0);  // src: GUESS (medium)
                char* avOwner = (char*)&static_cast<ActorValueOwner&>(*actor);  // src: GUESS (medium)
                if (!actor->IsFleeing() && ((ActorValueOwner*)avOwner)->GetActorValue(1) > 0.0f) {
                    Pos actorPos;  // src: GUESS (medium)
                    actor->GetWorldLocation(&actorPos);
                    float distSq = BGSWorldLocation_GetDistanceSquared(&attackerPos.x, &actorPos.x);  // src: GUESS (medium)
                    float minSq = *(float*)fCombatFleeAllyDistanceMin;  // src: GUESS (medium)
                    float maxSq = *(float*)fCombatFleeAllyDistanceMax;  // src: GUESS (medium)
                    if (distSq >= minSq * minSq && !(distSq > maxSq * maxSq)) {
                        float targetDistSq = BGSWorldLocation_GetDistanceSquared(&targetPos.x, &actorPos.x);  // src: GUESS (medium)
                        if (!(BGSWorldLocation_GetDistanceSquared(&targetPos.x, &attackerPos.x) > targetDistSq) &&
                            CombatController_CheckMovement(*(char**)(((Struct_14089f240_currentThread*)tls_currentThread)->behaviorController + 0x20), &actorPos, 0.0f) &&
                            (actor->IsHostileToActorWithThreshold(target, 0xff) || CombatManager_GetWanttoHelpGroup(*(void**)pCombatManager, actor, attacker)) &&
                            !actor->IsHostileToActorWithThreshold((Actor*)attacker, 0xff)) {
                            float boundPad = *(float*)fCombatFleeAllyRadius;  // src: GUESS (medium)
                            float radius = actor->GetBoundRadius();  // src: GUESS (medium)
                            radius += attackerRadius;
                            radius += boundPad;
                            Functor functor = {vtbl_1417efb40, &list};  // src: GUESS (medium)
                            unsigned index = BSTArrayBase_AddUninitialized(&list.size, &functor, list.cap, 0x20);  // src: GUESS (medium)
                            functor.vt = vtbl_1417e1408;
                            if (index != 0xffffffffu) {
                                Struct_14089f240_entry* entry = (Struct_14089f240_entry*)(list.data + 0x20ull * index);  // src: GUESS (medium)
                                entry->positionX = actorPos.x;
                                entry->positionY = actorPos.y;
                                entry->positionZ = actorPos.z;
                                entry->cell = actorPos.cell;
                                entry->radius = radius;
                            }
                        }
                    }
                }
            }
            if (actorRef) ReleaseRef((char*)actorRef);
        }
        if (list.size) {
            CombatPath* nodeObj = CombatPathUtilities_CreatePath_ece50(attacker, &list, 3);  // src: GUESS (medium)
            NiRefObject* oldData = (NiRefObject*)(*nodeData);  // src: GUESS (medium)
            if (((char*)oldData) != (char*)nodeObj) {
                if (nodeObj) _InterlockedIncrement((volatile long*)&nodeObj->_refCount);
                *nodeData = (long long)nodeObj;
                if (oldData && _InterlockedExchangeAdd((volatile long*)&oldData->_refCount, -1) == 1)
                    oldData->DeleteThis();
            }
            CombatPath* newData = (CombatPath*)(*nodeData);  // src: GUESS (medium)
            bool keepFlag = Actor_DoesSwim(attacker);  // src: GUESS (medium)
            Struct_14089f240_nodeObjBase* nodeObjBase = (Struct_14089f240_nodeObjBase*)newData->GetRequest();  // src: GUESS (medium)
            if (keepFlag)
                nodeObjBase->pathFlags |= 0x20;
            else
                nodeObjBase->pathFlags &= ~0x20u;
            unsigned fltMaxBits = 0x7f7fffffu;  // FLT_MAX  // src: GUESS (high)
            CombatBehaviorContextFlee_AddFleeAvoidNodes((char*)(*nodeData), *(float*)&fltMaxBits);
            CombatPath_Start((long long*)(*nodeData));
        }
        if (list.data) {
            BSScrapArrayAllocator_Deallocate(&list);
            list.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&list.size);
    }
    if (!*nodeData) {
        Struct_140882580* tlsCtx = (Struct_140882580*)tls_currentThread;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus((char*)tlsCtx, true);
        CombatBehaviorThread_Ascend((char*)tlsCtx);
    }
    if (targetRef) ReleaseRef((char*)targetRef);
    if (attackerRef) ReleaseRef(attackerRef);
}
