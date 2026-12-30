// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
// Part 9: methods whose helper headers / declarations cannot share a translation unit with TESObjectCELL.cpp.
#include "types/ExtraProcessMiddleLow.h"
#include "types/TESForm.h"
#include "types/MemoryManager.h"
#include "types/BaseExtraList.h"
#include "types/TESObjectCELL.h"
#include "ref_ptr_recursive_lock_release.h"
#include <stdint.h>
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/ShadowSceneNode.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_TESObjectCELL_references_entries_el.h"

namespace {
// Struct_1402c04e0_unk40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402c04e0_unk40 {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (low) (field of TESForm)
};
}

namespace {
// Struct_TES_exteriorBuffer: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TES_exteriorBuffer {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

namespace {
// Struct_1402bb2d0_iter: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1402bb2d0_iter {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402bb2d0_iter) == 0x10, "Struct_1402bb2d0_iter layout");
}

extern "C" char DAT_1431df1f8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141824090[];
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSRecursiveLock_Unlock_cbef0(TESObjectCELL*);  // 1402cbef0
namespace {
struct TagScopeP {
    unsigned* slot;
    unsigned old;
    __forceinline TagScopeP(unsigned v) : slot(&core1_tlsAllocTag) {
        old = *slot;
        *slot = v;
    }
    __forceinline ~TagScopeP() { *slot = old; }
};
struct RdGuard {
    void* l;
    __forceinline RdGuard(void* p) : l(p) { BSReadWriteLock_LockForRead(l); }
    __forceinline ~RdGuard() {
        if (l) BSReadWriteLock_UnlockForRead(l);
    }
};
struct WrGuard {
    void* l;
    __forceinline WrGuard(void* p) : l(p) { BSReadWriteLock_LockForWrite(l); }
    __forceinline ~WrGuard() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}
namespace {
// Struct_1402c04e0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c04e0_p {
    unsigned char _pad_0[0x40];
    char* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c04e0_p) == 0x48, "Struct_1402c04e0_p layout");
}
extern "C" char* DAT_1421a05a8;
extern "C" void NavMeshObstacleManager_RemoveObstacleForReference(void*, void*);  // 1404c9730
extern "C" void NavMeshObstacleManager_OnDoorRemove(void*, void*);  // 1404c9c70
extern "C" char* DAT_1431df300;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR*);  // 1402ebce0
extern "C" void TESObjectCELL_Lock(void*);  // 1402cbed0
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL*);  // 1402be360
extern "C" void BSPortalGraph_DetachAlwaysRenderChild(void*, void*);  // 140fda4e0
extern "C" void TESObjectCELL_TestObjectAgainstMultibounds(TESObjectCELL*, TESObjectREFR*, int, int);  // 1402ca230
extern "C" long long* sub_1402e7560(void*);
extern "C" void ShadowSceneNode_AddLight_0c7b0(ShadowSceneNode*, long long, int);  // 14150c7b0

// sub_1402bb2d0  name: TESObjectCELL::SetLowestProcessToMiddleLow  // src: FO4_PDB (order: between 1402bb180 and 1402bb630; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 534, here 749)
// sub_1402bb2d0 -- adjust (inc ? +1 : -1) the use count of the type-9 extra-data entry held in
// the map at +0x48 (create it on demand when incrementing).  Creating a new entry also
// notifies every ref in the table at +0xb0 (vfunc 0x490).  Runs under the global recursive
// lock at 0x1431df1f8 and alloc-tag 0x61; the entry is removed when its count reaches 0.
void TESObjectCELL::SetLowestProcessToMiddleLow(bool inc /* src: GUESS (high) true = increment */) {
    SKD_FN(1402bb2d0);
    RLockRel lockRel(g_TESObjectCELL_SetLowestProcessToMiddleLow_lock);  // src: GUESS (medium) global lock guard
    BSRecursiveLock_Lock(g_TESObjectCELL_SetLowestProcessToMiddleLow_lock, 0);
    TagScopeP tag(0x61);  // src: GUESS (medium) alloc tag scope
    BaseExtraList* extraMap = (BaseExtraList*)(&this->extraList);  // src: GUESS (medium) map at +0x48 keyed by type
    ExtraProcessMiddleLow* entry;  // src: GUESS (medium) type-9 extra-data entry, {vtbl, data, count}
    {
        RdGuard g((char*)&this->extraList._lock);  // src: GUESS (medium) read guard on map lock
        entry = (ExtraProcessMiddleLow*)extraMap->GetComponentByTypeId(9);
    }
    if (!entry && inc) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        entry = (ExtraProcessMiddleLow*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
        if (entry) {
            entry->next = 0;
            ((long long*)entry)[0] = (long long)ExtraProcessMiddleLow_vftable;
            entry->refCount = 0;
        }
        {
            WrGuard g((char*)&this->extraList._lock);  // src: GUESS (medium) write guard on map lock
            extraMap->AddExtraData(entry);
        }
        BSRecursiveLock_Lock(&this->spinLock, 0);
        // Notify every ref in the table at +0xb0 that a new entry was created.
        char* tableBase = ((char*)(*(TESForm**)&this->references.entries));  // src: GUESS (medium) start of ref table
        char* iter = 0;  // src: GUESS (medium) current table slot
        char* iterEnd = 0;  // src: GUESS (medium) one past last slot
        char* tableEnd = 0;  // src: GUESS (medium) table limit
        if (tableBase) {
            tableEnd = (char*)&((Struct_TESObjectCELL_references_entries_el*)tableBase)[(*(clib::BSTScatterTable*)&this->navMeshes).good];
            char foundKey = 0;  // src: GUESS (low) set when a type-8 key matches
            iter = tableBase;
            do {
                if (iter >= tableEnd) break;
                if (((Struct_1402bb2d0_iter*)iter)->next)
                    foundKey = 1;
                else
                    iter += 16;
            } while (!foundKey);
            iterEnd = (char*)&((Struct_TESObjectCELL_references_entries_el*)tableBase)[(*(clib::BSTScatterTable*)&this->navMeshes).good];
        }
        while (iter != iterEnd) {
            {
                ObjRef ref(*(char**)iter);  // src: GUESS (medium) ref held in slot
                if (ref.p) ((TESObjectREFR*)ref.p)->TryMoveToMiddleLow();  // class: RECORDED (receiver seen in the original game)
            }
            do iter += 16;
            while (iter < tableEnd && !((Struct_1402bb2d0_iter*)iter)->next);
        }
        BSRecursiveLock_Unlock_cbef0(this);
    }
    if (entry) {
        if (inc)
            ++*(int*)&entry->refCount;
        else
            --*(int*)&entry->refCount;
        if ((int)entry->refCount == 0) {
            WrGuard g((char*)&this->extraList._lock);  // src: GUESS (medium) write guard on map lock
            extraMap->Remove(entry, true);
        }
    }
}

// sub_1402c04e0  name: TESObjectCELL::RemoveObstaclesAndDoors  // src: LE_MAP (?RemoveObstaclesAndDoors@TESObjectCELL@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402c04e0 -- under the recursive lock at +0x120, walk the ref table at +0xb0
// (count at +0x94, 16-byte slots) and, for each live ref, hand it to the global manager
// DAT_1421a05a8: sub_1404c9730 when vfunc 0xe8 says so, and sub_1404c9c70 for form type 0x1d.
void TESObjectCELL::RemoveObstaclesAndDoors() {
    SKD_FN(1402c04e0);
    if (!NavMeshObstacleManager_pInstance) return;
    char* recLock = (char*)&this->spinLock;  // src: GUESS (medium) -- recursive lock address at +0x120
    RLockRel lockGuard(recLock);  // src: GUESS (high) -- scope guard releasing recLock on exit
    BSRecursiveLock_Lock(recLock, 0);  // BSRecursiveLock::Lock
    char* refSlot = 0;  // src: GUESS (medium) -- current 16-byte slot in the ref table
    char* refEnd = 0;  // src: GUESS (medium) -- one past the last slot
    char* refLimit = 0;  // src: GUESS (medium) -- end of allocated slots
    char* refTable = ((char*)(*(TESForm**)&this->references.entries));  // src: GUESS (medium) -- ref table base at +0xb0
    if (refTable) {
        refLimit = (char*)&((Struct_TESObjectCELL_references_entries_el*)refTable)[(*(clib::BSTScatterTable*)&this->navMeshes).good];
        char found = 0;  // src: GUESS (medium) -- set once a live slot is located
        refSlot = refTable;
        do {
            if (refSlot >= refLimit) break;
            if (((Struct_1402bb2d0_iter*)refSlot)->next)
                found = 1;
            else
                refSlot += 16;
        } while (!found);
        refEnd = (char*)&((Struct_TESObjectCELL_references_entries_el*)refTable)[(*(clib::BSTScatterTable*)&this->navMeshes).good];
    }
    while (refSlot != refEnd) {
        {
            ObjRef objRef(*(char**)refSlot);  // src: GUESS (medium) -- ref held in the current slot
            if (objRef.p) {
                if (((bool (*)(void*))(*(const TESForm_vtbl**)objRef.p)->GetObstacle)(objRef.p)) NavMeshObstacleManager_RemoveObstacleForReference(NavMeshObstacleManager_pInstance, objRef.p);
                if (((Struct_1402c04e0_unk40*)(((Struct_1402c04e0_p*)objRef.p)->baseForm))->formType == 0x1d) NavMeshObstacleManager_OnDoorRemove(NavMeshObstacleManager_pInstance, objRef.p);
            }
        }
        do refSlot += 16;
        while (refSlot < refLimit && !((Struct_1402bb2d0_iter*)refSlot)->next);
    }
}

// sub_1402d8740  name: TESObjectCELL::PerformCellNodeAttach  // src: LE_MAP (?PerformCellNodeAttach@TESObjectCELL@@QAEXPAVTESObjectREFR@@PAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: medium: score 20.0, gap 9.7)
// sub_1402d8740 -- (self, ref, owner) under alloc-tag 0x6a: re-parent a reference.  With an
// owner it installs the ref via vfunc 0x1a8; if the owner is the current one (self's +0x118
// table slot) it forwards to the manager, else (vfunc 0x30 veto) falls back to sub_1402ca230.
// Without an owner it asks the current container (+0x30 of the base ref) to release it.  For
// type-0x3e actors that are not the player and not vfunc-0x4c8 protected it also updates
// combat state through the global manager, then finishes with the notifications.
void TESObjectCELL::PerformCellNodeAttach(TESObjectREFR* ref /* src: GUESS (medium) */, NiNode* owner /* src: GUESS (medium) */) {
    SKD_FN(1402d8740);
    TagScope tag(0x6a);  // src: GUESS (low) alloc-tag scope guard
    if (!ref) return;
    if (!TESObjectREFR_Get3D2(ref)) return;
    TESObjectCELL_Lock(this);
    NiNode* base = TESObjectREFR_Get3D2(ref);  // src: GUESS (medium) resolved 3D of ref
    Actor* actor = 0;  // src: GUESS (medium) actor candidate for combat update [retyped actor -> Actor: GUESS (confidence: medium), read off the code]
    if (!owner) {
        void** container = ((void**)base->parent);  // src: GUESS (medium)
        if (container) ((void (*)(void*, void*))(*(const NiNode_vtbl**)container)->DetachChild2)(container, base);  // class: GUESS (confidence: medium) (read, not recorded)
        TESObjectCELL_TestObjectAgainstMultibounds(this, ref, 1, 0);
    } else {
        owner->AttachChild((NiAVObject*)base, true);
        NiNode* selfRoot = TESObjectCELL_Get3D(this);  // src: GUESS (low)
        char* currentOwner = 0;  // src: GUESS (medium)
        if (selfRoot && selfRoot->children.size > 4) currentOwner = ((Struct_TES_exteriorBuffer*)(*(char**)&selfRoot->children.data))->unk20;
        if (((char*)owner) == currentOwner) {
            BSPortalGraph_DetachAlwaysRenderChild(g_pMainShadowSceneNode->portalGraph, base);
        } else if (!(long long)owner->AsMultiBoundNode()) {
            TESObjectCELL_TestObjectAgainstMultibounds(this, ref, 1, 0);
        }
    }
    if (ref->formType == 0x3e) actor = (Actor*)ref;
    if (actor && actor != (Actor*)TESObjectREFR_pPlayerRefr && base &&
        !actor->IsDead(false)) {
        s64* refData = sub_1402e7560(ref);  // src: GUESS (medium)
        if (refData) {
            ShadowSceneNode* manager = g_pMainShadowSceneNode;  // src: GUESS (medium)
            ShadowSceneNode_AddLight_0c7b0(manager, *refData, 1);
            actor->ReAddCasterLights(manager);
        }
    }
    ShadowSceneNode* managerForNotify = g_pMainShadowSceneNode;  // src: GUESS (medium)
    NiAVObject* refResult = (NiAVObject*)(ref->Get3D2());  // src: GUESS (low)
    managerForNotify->UpdateObjectLighting(refResult, 0);
    BSRecursiveLock_Unlock_cbef0(this);
}
