// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 21: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "tag_ref8_spin_array_move.h"
#include "types/NiRefObject.h"
#include "types/InventoryEntryData.h"
#include "types/AIProcess.h"
#include "types/TESActorBase.h"
#include "types/MountInteraction.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_1406b7c40_a1_el.h"
namespace {
// Struct_1406c7cb0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406c7cb0_owner {
    unsigned char _pad_0[0x40];
    int capacityFlags;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    void* entryBase;                        // 48  src: GUESS (low)
    unsigned int count;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x48];
    unsigned char updateLock[0x1];  // A0 only its address is used: extent unknown  src: GUESS (low) (field of BSAnimationGraphManager)
};
static_assert(sizeof(Struct_1406c7cb0_owner) == 0xA8, "Struct_1406c7cb0_owner layout");
}
extern "C" int DAT_14207b1b0[];
extern "C" char DAT_14207b1d8[];
extern "C" unsigned long long Actor_SetHavokWeapon_c7e50(TESObjectREFR*, bool, unsigned);  // 1406c7e50
extern "C" int RagdollSystemUtils_HasRagdollFunctor_call(void*, void*);  // 140555f30
extern "C" bool Actor_CanKillMe(void*, Actor*);  // 140674030
extern "C" bool AIProcess_GetMiddleHigh_DoNoDamage(void*);  // 140727d30
extern "C" void HitData_ctor_ef7d0(void*);  // 1407ef7d0
extern "C" void HitData_ctor_ef9e0(void*);  // 1407ef9e0
extern "C" void NiPointer_Assign_f0860(void*, void*);  // 1407f0860
extern "C" void HitData_InitializeHitData_efca0(void*, void*, void*, void*, bool);  // 1407efca0
extern "C" void BGSAttackDataMap_GetBestAttackData(void*, void*);  // 14044ab20
namespace {
struct RefV1 {
    char* p;
    __forceinline ~RefV1() {
        if (p) {
            if (_InterlockedExchangeAdd((long*)&((NiRefObject*)p)->_refCount, -1) == 1) ((NiRefObject*)p)->DeleteThis();
        }
    }
};
struct Ctx {
    char b[0x80];
    unsigned flags;
    char pad[0x2c];
    __forceinline Ctx() { HitData_ctor_ef7d0(this); }
    __forceinline ~Ctx() { HitData_ctor_ef9e0(this); }
};
}
namespace {
// Struct_1406d34a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d34a0_node {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1406d34a0_node) == 0xC, "Struct_1406d34a0_node layout");
}
namespace {
// Struct_1406d34a0_prevNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d34a0_prevNode {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406d34a0_prevNode) == 0x10, "Struct_1406d34a0_prevNode layout");
}
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* MountInteraction_ctor_3ca00(MountInteraction*, TESObjectREFR*, TESObjectREFR*);  // 14073ca00
extern "C" bool Actor_IsBeingRidden(Actor*);  // 1406be200
extern "C" void TESObjectREFR_GetInteraction(Actor*, void*);  // 1402e6710
extern "C" unsigned char RefrInteraction_BeginInteraction(Actor*, void*, unsigned char);  // 14078ca60
extern "C" void Actor_SetMountDismount(Actor*, int);  // 140686420
namespace {
struct Node {
    static void* operator new(size_t n /* src: GUESS (medium) allocation size */) {
        // lazily initialise the allocator on first use
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    Node(void* a /* src: GUESS (medium) first object */, void* b /* src: GUESS (medium) second object */) { MountInteraction_ctor_3ca00((MountInteraction*)this, (TESObjectREFR*)a, (TESObjectREFR*)b); }
};
struct Ref {
    char* p;  // refcounted request node (refcount at +8)
    ~Ref() {
        if (p) {
            if (_InterlockedExchangeAdd((long*)(p + 8), -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}

// sub_1406c7cb0  name: Actor::SetHavokWeapon  // src: LE_MAP (?SetHavokWeapon@Actor@@QAEPAVWeaponObject@@W4BIPED_OBJECT@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 5.0)
// sub_1406c7cb0 - walk an owner's entry list under its lock, then apply a handler to one/all indices
unsigned long long Actor::ProcessEntryIndices(unsigned idx) {
    SKD_FN(1406c7cb0);
    char visitFlag = 0;  // src: GUESS (low) (out-param written by the entry visitor)
    {
        RefP8 ref;
        ref.p = 0;
        if (static_cast<IAnimationGraphManagerHolder&>(*this).GetAnimationGraphManagerImpl(&ref.p)) {
            Struct_1406c7cb0_owner* owner = (Struct_1406c7cb0_owner*)ref.p;  // src: GUESS (medium) (object fetched from the this+0x38 holder)
            TagScope tag(0x3a);
            SpinG lockGuard;  // src: GUESS (medium) (scoped spin lock on owner+0xa0)
            BSAutoLock_BSSpinLock_ctor(&lockGuard.l, &owner->updateLock);
            int visitOk = 1;  // src: GUESS (low) (visitor return; loop stops on 0)
            char* entryBase;  // src: GUESS (medium) (base of owner's entry array)
            for (unsigned i = 0; i < owner->count; visitOk = RagdollSystemUtils_HasRagdollFunctor_call(&visitFlag, (char*)&((Struct_1406b7c40_a1_el*)entryBase)[i++])) {
                if (!visitOk) break;
                entryBase = (char*)&owner->entryBase;
                if (owner->capacityFlags >= 0) entryBase = (char*)owner->entryBase;
            }
        }
    }
    // visitFlag is set by the walk; the ragdoll-state check only runs when it is clear
    bool needsRefresh = !visitFlag || !this->ShouldBeRagdolled();  // src: GUESS (low) (result passed to the handler)
    if (idx != 0xFFFFFFFF) return Actor_SetHavokWeapon_c7e50(this, needsRefresh, idx);
    int* idxIter = weaponToBipedObject;  // src: GUESS (high) (iterates the index table up to DAT_14207b1d8)
    do {
        Actor_SetHavokWeapon_c7e50(this, needsRefresh, *idxIter++);
    } while ((long long)idxIter < (long long)g_Actor_data);
    return 0;
}

// sub_1406c9200  name: Actor::ShouldAttackKillActor  // src: LE_MAP (?ShouldAttackKillActor@Actor@@QAE_NPAV1@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1406c9200 - evaluate a check context between two objects; returns whether the context flagged bit 5
bool Actor::ShouldAttackKillActor(TESObjectREFR* other /* src: GUESS (medium) */) {
    SKD_FN(1406c9200);
    if (other->IsDead(0) || !Actor_CanKillMe(other, this)) return false;
    RefV1 ref;  // src: GUESS (low)
    ref.p = 0;
    BGSAttackDataMap_GetBestAttackData(static_cast<BGSAttackDataForm&>(*(TESActorBase*)this->data.objectReference).attackDataMap, &ref.p);  // src: COMMONLIB (BGSAttackDataForm::attackDataMap, +0x130 in TESActorBase)
    Ctx c;  // src: GUESS (low)
    NiPointer_Assign_f0860(&c, &ref.p);
    c.flags |= 0x2000;
    InventoryEntryData* weapon = this->currentProcess->GetCurrentWeapon(0);  // src: GUESS (medium)
    HitData_InitializeHitData_efca0(&c, this, other, weapon, false);
    bool flagged = (unsigned char)(c.flags >> 5) & 1;  // src: GUESS (medium)
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process && AIProcess_GetMiddleHigh_DoNoDamage(process) && !this->IsInActiveCombat()) flagged = false;  // src: GUESS (low)
    return flagged;  // src: GUESS (low)
}

// sub_1406d34a0  name: Actor::Mount  // src: FO4_PDB (order: between 1406d32c0 and 1406d3890; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 333, here 429)
// sub_1406d34a0 - build (or reuse) a 0x38-byte request node for a pair and dispatch it
unsigned char Actor::Mount(Actor* second /* src: GUESS (medium) */, unsigned char immediate /* src: GUESS (low) */) {
    SKD_FN(1406d34a0);
    unsigned char handled = 0;  // src: GUESS (medium) result of the early-out check
    unsigned char handledEarly = 0;  // src: GUESS (medium) snapshot of handled before dispatch
    if (second) {
        Ref ref;  // src: GUESS (medium) holder for the request node
        ref.p = 0;
        if (!immediate) {
            if (Actor_IsBeingRidden(second)) handled = 1;  // src: GUESS (low)
        }
        handledEarly = handled;
        if (!handled) {
            unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium) TLS tag slot
            unsigned savedTag = *tlsSlot;  // src: GUESS (medium) previous tag, restored below
            *tlsSlot = 0x68;
            if (immediate) {
                TESObjectREFR_GetInteraction(this, &ref.p);
            } else {
                MountInteraction* nodeMem = (MountInteraction*)(Node::operator new(0x38));  // src: GUESS (medium) raw node storage
                MountInteraction* node = 0;  // src: GUESS (medium) new request node
                if (nodeMem) node = nodeMem->Construct_14073ca00(this, second);
                Struct_1406d34a0_prevNode* prevNode = (Struct_1406d34a0_prevNode*)ref.p;  // src: GUESS (medium) node currently held by ref
                if ((char*)node != (char*)prevNode) {
                    if (node) _InterlockedIncrement((long*)(int*)&node->_refCount);
                    ref.p = (char*)node;
                    if (prevNode) {
                        if (_InterlockedExchangeAdd((long*)&prevNode->refCount, -1) == 1) ((PolymorphicObject*)prevNode)->DeletingDtor(1);
                    }
                }
            }
            handled = RefrInteraction_BeginInteraction(this, &ref.p, immediate);  // src: GUESS (low)
            *tlsSlot = savedTag;
        }
    }
    // on failure, or when the early path ran, notify both objects
    if (!handled || handledEarly) {
        Actor_SetMountDismount(this, 0);
        Actor_SetMountDismount(second, 0);
    }
    return handled;  // src: GUESS (low)
}
