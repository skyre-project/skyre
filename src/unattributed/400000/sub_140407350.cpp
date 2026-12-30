// name: CollectUnflaggedEntries  // src: GUESS (confidence: low) (scans 8-byte records, moves unflagged ones into a list at self+0x10/0x18/0x20, compacts the array, c)
// sub_140407350: scan entry array (8-byte records, flag at +4), allocate list nodes for unflagged entries, compact array.
#include "types/MemoryManager.h"
#include "skd_ints.h"

namespace {
// Struct_140407350_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140407350_unk00_el {
    int unk00;                          // 00
    unsigned char unk04;                // 04
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_140407350_unk00_el) == 0x8, "Struct_140407350_unk00_el layout");
}

namespace {
// Struct_140407350_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140407350_unk10 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140407350_unk10) == 0x10, "Struct_140407350_unk10 layout");
}

namespace {
// Struct_140407350_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140407350_node {
    int unk00;                          // 00
    int unk04;                          // 04
};
static_assert(sizeof(Struct_140407350_node) == 0x8, "Struct_140407350_node layout");
}

namespace {
// Struct_140407350_listNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140407350_listNode {
    void* listNode;                        // 00  src: GUESS (low)
    void* prev;                        // 08  src: GUESS (medium)
    void* item;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140407350_listNode) == 0x18, "Struct_140407350_listNode layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_140407350_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140407350_self {
    Struct_140407350_unk00_el* entries;   // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    Struct_140407350_unk10* listAllocator;      // 10  src: GUESS (medium)
    void* head;                        // 18  src: GUESS (medium)
    Struct_140407350_listNode* tail;   // 20  src: GUESS (medium)
    int listCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140407350_self) == 0x30, "Struct_140407350_self layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140407350(Struct_140407350_self* self /* src: GUESS (medium) */) {
    int flaggedCount = 0;  // src: GUESS (medium)
    if (self->count > 0) {
        s64 offset = 0;  // src: GUESS (medium)
        do {
            if (*(unsigned char*)((char*)self->entries + offset + 4)) {
                ++flaggedCount;
                *(unsigned char*)((char*)self->entries + offset + 4) = 0;
                offset += 8;
            } else {
                // allocate a list node holding this entry, then append it to the list
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                // MemoryManager::GetThreadScrapHeap: 8-byte node allocation
                Struct_140407350_node* node = (Struct_140407350_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, false);  // src: GUESS (medium)
                node->unk04 = 2;
                node->unk00 = *(int*)((char*)self->entries + offset);
                Struct_140407350_listNode* listNode = (Struct_140407350_listNode*)(*(void* (**)(void*))(self->listAllocator)->unk08)(&self->listAllocator);  // src: GUESS (medium)
                listNode->item = node;
                listNode->listNode = 0;
                listNode->prev = self->tail;
                Struct_140407350_listNode* tail = self->tail;  // src: GUESS (medium)
                if (tail)
                    tail->listNode = listNode;
                else
                    self->head = listNode;
                ++self->listCount;
                self->tail = listNode;
                long long newCount = --self->count;  // src: GUESS (medium)
                // move the last entry into the vacated slot to compact the array
                if ((int)newCount > flaggedCount) {
                    *(int*)((char*)self->entries + offset) = self->entries[newCount].unk00;
                    *(unsigned char*)((char*)self->entries + offset + 4) =
                        self->entries[(long long)self->count].unk04;
                }
            }
        } while (flaggedCount < self->count);
    }
}
