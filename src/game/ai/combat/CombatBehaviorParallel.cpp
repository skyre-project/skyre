// CombatBehaviorParallel: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorParallel.h
#include "types/CombatBehaviorParallel.h"
#include "types/CombatBehaviorThread.h"
#include "types/_nested.h"
#include "types/CombatBehaviorTreeNodeObject.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include <intrin.h>
extern "C" void CombatBehaviorThread_dtor(void* self);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141957630[];
struct CombatBehaviorTreeNode;
struct MemoryManager;
namespace {
// Struct_1408a6080_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a6080_node {
    unsigned long long unk00;  // 00
};
static_assert(sizeof(Struct_1408a6080_node) == 0x8, "Struct_1408a6080_node layout");
}
extern "C" CombatBehaviorTreeNode* CombatBehaviorTreeNode_ctor(CombatBehaviorTreeNode* node /* src: GUESS (high) */);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
struct CombatBehaviorThread;
namespace {
struct Struct_140870250_combatData;
}
namespace {
// Struct_140870250_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140870250_unk00 {
    unsigned char _pad_0[0x138];
    Struct_140870250_combatData* currentNode;  // 138  src: GUESS (medium)
};
static_assert(sizeof(Struct_140870250_unk00) == 0x140, "Struct_140870250_unk00 layout");
}
namespace {
// Struct_140870250_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140870250_tlsData {
    void* combat;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140870250_tlsData) == 0x8, "Struct_140870250_tlsData layout");
}
namespace {
// Struct_140870250_combat: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140870250_combat {
    unsigned char _pad_0[0x150];
    unsigned int flags;  // 150  src: GUESS (medium)
    unsigned char _pad_154[0x4];
    void* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140870250_combat) == 0x160, "Struct_140870250_combat layout");
}
namespace {
// Struct_140870250_combatData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140870250_combatData {
    unsigned char _pad_0[0x20];
    int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140870250_combatData) == 0x28, "Struct_140870250_combatData layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);
extern "C" CombatBehaviorThread* CombatBehavior_CreateChildThread(void* self, unsigned int idx, char zero);
extern "C" __int64 CombatBehaviorController_AddThreads(void* obj, void* owner);
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned int DAT_14369a278;

// sub_1408701a0  name: CombatBehaviorParallel::~CombatBehaviorParallel  // src: FO4_PDB (order: between 140870170 and 140870c20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 164, here 155)
// sub_1408701a0: release each pointer in a1's array (sub_140872c20 + sized free), clear count, then sub_140ce0ed0/ca0/f30 cleanup.
long long CombatBehaviorParallel::Destruct_1408701a0() {
    SKD_FN(1408701a0);
    clib::BSTArray<void>* owner /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    unsigned i;  // src: GUESS (high)
    for (i = 0; i < owner->size; i = i + 1) {
        CombatBehaviorThread* entry = (CombatBehaviorThread*)((void**)owner->data)[i];  // src: GUESS (medium)
        if (entry) {
            // free each owned entry with its sized deleter
            CombatBehaviorThread_dtor(entry);
            operator_delete_sized(entry, 0x198);
        }
    }
    if (owner->data) {
        // release the backing array, then reset the count
        BSTArrayHeapAllocator_Deallocate(owner);
        owner->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&owner->size);
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(owner);
}

// sub_1408a6080  name: CombatBehaviorParallel::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte node and runs ctor)
// Allocates and constructs a CombatBehaviorParallel tree node (0x28 bytes); returns null on alloc failure.
// static
CombatBehaviorTreeNodeObject* CombatBehaviorParallel::Create() {
    SKD_FN(1408a6080);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatBehaviorTreeNodeObject* node = (CombatBehaviorTreeNodeObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
        if (!node)
            return nullptr;
        ((Struct_1408a6080_node*)node)->unk00 = 0;
        node->name.data = 0;
        node->parent = 0;
        node->children = 0;
        *(unsigned long long*)&node->childCount = 0;
        CombatBehaviorTreeNode_ctor(node);  // CombatBehaviorTreeNode::Ctor  // src: GUESS (low)
        *(char**)node = CombatBehaviorTreeNodeObject_CombatBehaviorParallel_vftable;  // vtable pointer for the node
        return node;
    } catch (...) {
        throw;
    }
}

// sub_140870250  name: CombatBehaviorParallel::Enter  // src: FO4_PDB (order: between 1408701a0 and 1408706b0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 284, here 292)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140870250: grow BSTArray-style slot array to TLS count, fill slots, notify owner, set flag bit 0.
__int64 CombatBehaviorParallel::Enter() {
    SKD_FN(140870250);
    clib::BSTArray<void>* array /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    Struct_140870250_tlsData* tlsData = (Struct_140870250_tlsData*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x6a0);  // src: GUESS (low)
    Struct_140870250_combatData* combatData = ((Struct_140870250_unk00*)tlsData->combat)->currentNode;  // src: GUESS (low)
    int count = combatData->count;  // src: GUESS (medium)
    unsigned capacity = array->capacity;
    unsigned required = (unsigned)count + array->size;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x38..0x48 {functorSlot +0x0, arrayOwner +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x8 + 0x10];
    using slf_v12_t0 = void**;
    slf_v12_t0& functorSlot = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x8 + 0x0);
    static_assert(sizeof(slf_v12_t0) <= 0x8, "splitlocal_fix: functorSlot overruns its retail slot");
    using slf_v12_t1 = void*;
    slf_v12_t1& arrayOwner = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x8 + 0x8);
    static_assert(sizeof(slf_v12_t1) <= 0x8, "splitlocal_fix: arrayOwner overruns its retail slot");
    unsigned i;  // src: GUESS (high)
    void* child;  // src: GUESS (medium)
    unsigned slot;  // src: GUESS (medium)
    Struct_140870250_combat* combat;  // src: GUESS (low)
    __int64 notifyResult;  // src: GUESS (low)

    if (required > capacity) {
        functorSlot = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        arrayOwner = array;
        BSTArrayBase_SetAllocSize(&array->size, &functorSlot, capacity, required, 8);
        count = combatData->count;
    }
    i = 0;
    if (count) {
        do {
            child = CombatBehavior_CreateChildThread(array, i, 0);
            functorSlot = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            arrayOwner = array;
            slot = BSTArrayBase_AddUninitialized(&array->size, &functorSlot, array->capacity, 8);
            functorSlot = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
            if (slot != 0xFFFFFFFF)
                ((void**)array->data)[(__int64)slot] = child;
            ++i;
        } while (i < (unsigned int)combatData->count);
    }
    combat = (Struct_140870250_combat*)tlsData->combat;
    notifyResult = CombatBehaviorController_AddThreads(combat->controller, array);  // src: GUESS (low)
    combat->flags |= 1u;
    return notifyResult;  // src: GUESS (low)
}
