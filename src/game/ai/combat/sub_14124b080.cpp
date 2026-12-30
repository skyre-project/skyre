// name: CombatController::CombatController  // src: GUESS (confidence: low) (returns self after initializing two hash-map-like slots and two 0x40-byte node allocations, so it re)
// sub_14124b080: init two BSTArray-backed slots at a1+0x10/a1+0x28 and allocate two 0x40-byte nodes into a1[0], a1[1].
#include "types/Struct_14124fc10.h"
#include "types/MemoryManager.h"
#include "types/Struct_14124b080.h"

namespace {
// Struct_14124b080_slotA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b080_slotA {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124b080_slotA) == 0x14, "Struct_14124b080_slotA layout");
}

namespace {
// Struct_14124b080_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124b080_node {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14124b080_node) == 0x40, "Struct_14124b080_node layout");
}
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char* BSTArrayHeapAllocator_ctor(void* slot /* src: GUESS (low) */);  // 140ce0cb0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" char* BSTArrayBase_ctor(void* slot /* src: GUESS (low) */);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void*, void*, unsigned int, unsigned int);  // 140ce09f0
extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void* out);  // 140ce3f00

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" Struct_14124b080* sub_14124b080(Struct_14124b080* self /* src: GUESS (medium) */) {
    Struct_14124b080_slotA* slotA = (Struct_14124b080_slotA*)&self->cutVertices;  // src: GUESS (medium)
    struct Fn {
        void** vt;
        void* owner;
    } vtFn;  // src: GUESS (medium)
    Struct_14124fc10* node;  // src: GUESS (medium)

    BSTArrayHeapAllocator_ctor(slotA);
    BSTArrayBase_ctor(&slotA->count);
    slotA->count = 0;
    vtFn.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    vtFn.owner = slotA;
    BSTArrayBase_InitialReserve(&slotA->count, &vtFn, 0x100, 8);

    vtFn.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    BSTArrayHeapAllocator_ctor(&self->edges);  // src: GUESS (low)
    BSTArrayBase_ctor(&self->edgeCount);  // src: GUESS (low)
    self->edgeCount = 0;
    vtFn.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    vtFn.owner = &self->edges;
    BSTArrayBase_InitialReserve(&self->edgeCount, &vtFn, 0x100, 8);  // src: GUESS (low)

    self->obstacleData = nullptr;

    // Allocate first 0x40-byte node; a null result is stored as-is.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    node = (Struct_14124fc10*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);
    if (node) {
        MemoryManager_GetThreadScrapHeap_e3f00(node);
        node->firstBlock = 0;
        node->tailLink = &node->firstBlock;
        node->currentBlock = 0;
        node->freeBlocks = 0;
        node->nextSlot = 0;
        node->firstItem = 0;
        node->count = 0;
    } else {
        node = 0;
    }
    *(char**)self = (char*)node;

    // Allocate second 0x40-byte node.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    node = (Struct_14124fc10*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);
    if (node) {
        MemoryManager_GetThreadScrapHeap_e3f00(node);
        node->firstBlock = 0;
        node->tailLink = &node->firstBlock;
        node->currentBlock = 0;
        node->freeBlocks = 0;
        node->nextSlot = 0;
        node->firstItem = 0;
        node->count = 0;
    } else {
        node = 0;
    }
    self->unk08 = node;
    return self;  // src: GUESS (low)
}
