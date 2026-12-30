// name: BSSimpleList::PushBackUnique  // src: GUESS (confidence: medium) (rejects zero, scans chain for duplicate, appends at tail, bumps count at +0x1c)
// Linked-list append: walks the chain at a1+8, appends a2 at the tail (allocating a 16-byte node when the tail is occupied), bumps count at +0x1c.
#include "types/MemoryManager.h"
#include "types/Struct_1402546b0.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1402546b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402546b0_self {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402546b0_self) == 0x10, "Struct_1402546b0_self layout");
}

namespace {
// Struct_1402546b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402546b0_node {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402546b0_node) == 0x10, "Struct_1402546b0_node layout");
}

namespace {
// Struct_1402546b0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402546b0_cur {
    unsigned long long item;           // 00  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402546b0_cur) == 0x10, "Struct_1402546b0_cur layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" bool sub_1402546b0(Struct_1402546b0* self, u64 value /* src: GUESS (medium) */) {
    Struct_1402546b0_cur* tail;  // src: GUESS (medium) last slot in the chain, where value gets stored
    Struct_1402546b0_cur* cur;  // src: GUESS (medium) duplicate-search cursor
    Struct_1402546b0_node* node;  // src: GUESS (medium) walks the chain from self->unk10
    unsigned long long* newNode;  // src: GUESS (medium) 16-byte node allocated for a non-empty tail
    if (!value)
        return 0;
    tail = (Struct_1402546b0_cur*)((Struct_1402546b0_self*)self)->entries;
    cur = (Struct_1402546b0_cur*)((Struct_1402546b0_self*)self)->entries;
    if (cur) {
        while (cur->item != value) {
            cur = (Struct_1402546b0_cur*)cur->next;
            if (!cur)
                goto LABEL_5;
        }
        return 0;
    }
LABEL_5:
    for (node = (Struct_1402546b0_node*)self->unk10; node; node = (Struct_1402546b0_node*)node->next)
        tail = (Struct_1402546b0_cur*)node;
    if (tail->item) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newNode = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
        if (newNode) {
            *newNode = value;
            newNode[1] = 0;
            tail->next = (unsigned long long)newNode;
        } else {
            tail->next = 0;
        }
        ++self->unk1C;
        return 1;
    } else {
        tail->item = value;
        ++self->unk1C;
        return 1;
    }
}
