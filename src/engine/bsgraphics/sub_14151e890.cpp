// name: BSSimpleList::PushBack  // src: GUESS (confidence: medium) (allocates 0x18-byte node, links it at tail +0x20, head +0x18 and count +0x28 updated, returns true)
// Append node (value a2) to intrusive list at a1 (head +0x18, tail +0x20, count +0x28); returns true.
#include "types/MemoryManager.h"

// Opaque_14151e890_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14151e890_node;

namespace {
// Struct_14151e890_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14151e890_newNode {
    unsigned long long next;           // 00  src: GUESS (medium)
    unsigned long long prev;           // 08  src: GUESS (medium)
    unsigned long long item;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151e890_newNode) == 0x18, "Struct_14151e890_newNode layout");
}

namespace {
// Struct_14151e890_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14151e890_list {
    unsigned char _pad_0[0x18];
    void* head;                        // 18  src: GUESS (medium)
    void* tail;                        // 20  src: GUESS (medium)
    int itemCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14151e890_list) == 0x30, "Struct_14151e890_list layout");
}
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14151e890(Struct_14151e890_list* list /* src: GUESS (medium) */, Opaque_14151e890_node* node /* src: GUESS (high) */) {
    Struct_14151e890_newNode* newNode;  // src: GUESS (medium)
    Struct_14151e890_newNode* tail;  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    newNode = (Struct_14151e890_newNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
    if (newNode)
        newNode->prev = 0;
    else
        newNode = 0;
    newNode->item = (unsigned long long)node;
    newNode->next = 0;
    newNode->prev = (unsigned long long)list->tail;
    tail = (Struct_14151e890_newNode*)list->tail;
    if (tail)
        tail->next = (unsigned long long)newNode;
    else
        list->head = newNode;
    ++list->itemCount;
    list->tail = newNode;
    return 1;
}
