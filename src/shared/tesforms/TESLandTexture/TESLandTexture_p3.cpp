// TESLandTexture: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESLandTexture.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESLandTexture.cpp.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "types/TESLandTexture.h"
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_1402b6fa0_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b6fa0_item;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// MemoryManager::GetThreadScrapHeap
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
struct Node {
    void* item;
    Node* next;
    __forceinline Node(void* it) : item(it), next(nullptr) {}
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};
}

// sub_1402b6fa0  name: TESLandTexture::AddGrass  // src: FO4_PDB (order: between 1402b6f90 and 1402b72e0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 239, here 237)
// sub_1402b6fa0: adds a unique item to the BSSimpleList at +0x40 on TESLandTexture
void TESLandTexture::AddGrass(Opaque_1402b6fa0_item* item /* src: GUESS (medium) */) {
    SKD_FN(1402b6fa0);
    TagScope scope(0x65);  // src: GUESS (medium) (RAII tag set for the allocations below)
    if (!item)
        return;
    // BSSimpleList at +0x40 is walked as an intrusive singly linked list of Nodes
    Node* head = (Node*)&this->textureGrassList;  // src: GUESS (high)
    for (Node* cur = head; cur; cur = cur->next) {  // src: GUESS (medium)
        if (cur->item == item)
            return;
    }
    if (head->item) {
        Node* n = new Node(head->item);  // src: GUESS (medium)
        n->next = head->next;
        head->next = n;
    }
    head->item = item;
}
