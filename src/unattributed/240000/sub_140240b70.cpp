// name: BSSimpleList::Append  // src: GUESS (confidence: medium) (walks chain to tail, allocates 16-byte node item+next, stores value; called from RemoveItem)
// sub_140240b70 -- append a value to a singly linked list (head node reused if empty)
#include "types/MemoryManager.h"

namespace {
// Struct_140240b70_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140240b70_item {
    void* element;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140240b70_item) == 0x8, "Struct_140240b70_item layout");
}

namespace {
struct Struct_140240b70_cur;
}

// Opaque_140240b70_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140240b70_arg;

// Opaque_140240b70_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140240b70_value;

namespace {
// Struct_140240b70_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140240b70_cur {
    unsigned char _pad_0[0x8];
    Struct_140240b70_cur* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140240b70_cur) == 0x10, "Struct_140240b70_cur layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_140240b70_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140240b70_node {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140240b70_node) == 0x10, "Struct_140240b70_node layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140240b70(Struct_140240b70_cur* list /* src: GUESS (medium) */, Struct_140240b70_item* item /* src: GUESS (medium) */, void* (*fn)(void*, void*)/* src: GUESS (medium) */, Opaque_140240b70_arg* arg /* src: GUESS (medium) */) {
    Opaque_140240b70_value* value = (Opaque_140240b70_value*)item->element;  // src: GUESS (medium)
    if (!value) return;
    Struct_140240b70_node* tail = (Struct_140240b70_node*)list;  // src: GUESS (medium)
    Struct_140240b70_cur* cur = list->next;  // src: GUESS (medium)
    // walk to the last node of the chain
    while (cur) {
        tail = (Struct_140240b70_node*)cur;
        cur = cur->next;
    }
    // empty head node: store the value directly
    if (tail->item == 0) {
        tail->item = value;
        return;
    }
    if (fn) {
        tail->next = fn(value, arg);
        return;
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap (known name) allocates the new node
    Struct_140240b70_node* node = (Struct_140240b70_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
    if (node) {
        node->item = item->element;
        node->next = 0;
        tail->next = node;
        return;
    }
    tail->next = 0;
}
