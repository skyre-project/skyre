// name: AppendNewNodeToList  // src: GUESS (confidence: medium) (allocates 0x30-byte node via MemoryManager, copies src into it, links it at tail +0x28 or sets *head)
// sub_14059b070: allocate a 0x30-byte node, init it from src, and append it to the list at *head (or set *head if empty).
#include "types/MemoryManager.h"

struct Rec;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src) throw(...);  // 140584b00
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
// Struct_14059b070_node: a 0x30-byte list node; the record copy fills the first 0x28 bytes, unk28 is the link to the next node
struct Struct_14059b070_node {
    // what `new` does with a node: copy the record into the block, then clear the link
    explicit Struct_14059b070_node(Rec* src) {
        BSPlatform_ContentId_ContentId_Copy(this, src);
        unk28 = 0;
    }
    // the block comes from the process allocator; a failed allocation gives no node
    static void* operator new(unsigned long long) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);
    }
    static void operator delete(void* block) {
        MemoryManager_Instance_cbuffer.Deallocate(block, 0);
    }

    unsigned char _pad_0[0x28];
    Struct_14059b070_node* unk28;  // 28
};
static_assert(sizeof(Struct_14059b070_node) == 0x30, "Struct_14059b070_node layout");
}

// body: MUDCRAB (unmapped/support/RecordNode59b070_59b070.cpp)
extern "C" void sub_14059b070(Rec* src /* src: GUESS (medium) */, Rec** head /* src: GUESS (high) */) throw(...) {
    Struct_14059b070_node* last = (Struct_14059b070_node*)*head;  // src: GUESS (medium) current list tail
    Struct_14059b070_node* node = new Struct_14059b070_node(src);  // src: GUESS (medium) new node, null if the allocation failed
    if (!last) {
        *head = (Rec*)node;  // list was empty: new node becomes head
    } else {
        // walk to the end of the list, then link the new node after it
        bool added = false;
        while (!added) {
            if (last->unk28) {
                last = last->unk28;
            } else {
                last->unk28 = node;
                added = true;
            }
        }
    }
}
