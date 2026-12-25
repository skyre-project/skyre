// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (2x bucket table, rehash with free-slot walk)
// sub_140854cb0 -- BSTHashMap<..., 24-byte nodes> grow: allocate a table of 2x (or 8) buckets, then
// re-insert every occupied old node (chained scatter table: home slot, else a free slot found by
// walking the free index backwards), and free the old table.
#include "types/MemoryManager.h"
#include "types/_nested.h"
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(unsigned int* out, unsigned int key);  // 140ce2570
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Node {
    unsigned int key;
    unsigned int pad;
    unsigned long long val;
    Node* next;
};
}  // namespace

extern "C" void sub_140854cb0(clib::BSTScatterTableBody* self) {
    int oldCap = self->capacity;  // src: GUESS (medium) old bucket count
    Node* old = (Node*)self->entries;  // src: GUESS (medium) old node table
    unsigned int n = oldCap * 2;  // src: GUESS (medium) new capacity
    if (oldCap == 0) n = 8;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Node* tbl = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)n * 0x18, 0, 0);  // src: GUESS (medium) new node table
    self->entries = tbl;
    int cap = n;  // src: GUESS (medium) new capacity
    self->capacity = cap;
    self->free = cap;
    self->good = cap;
    if (tbl != 0 && cap != 0) {
        Node* q = tbl;
        unsigned int k;
        do {
            q->next = 0;
            q++;
            k = n - 1;
            n = k;
        } while (k != 0);
    }
    Node* src = old;
    if (old != 0) {
        while (oldCap != 0) {
            oldCap = oldCap - 1;
            if (src->next != 0) {
                unsigned int h;
                BSCRC32_CRC_4Bytes(&h, src->key);
                Node* t = (Node*)self->entries;
                if (t != 0) {
                    unsigned int mask = self->capacity - 1;
                    Node* slot = t + (unsigned long long)(mask & h);
                    if (slot->next == 0) {
                        *slot = *src;
                        slot->next = (Node*)self->sentinel;
                        self->free = self->free - 1;
                    } else {
                        Node* freeN = 0;
                        if (self->free != 0) {
                            unsigned int idx = self->good;
                            Node* prevFree = 0;
                            do {
                                idx = (idx - 1) & mask;
                                self->good = idx;
                                freeN = t + idx;
                                if (freeN->next != 0) freeN = prevFree;
                                prevFree = freeN;
                            } while (freeN == 0);
                            self->free = self->free - 1;
                        }
                        unsigned int h2;
                        BSCRC32_CRC_4Bytes(&h2, slot->key);
                        Node* home = t + (unsigned long long)((self->capacity - 1u) & h2);
                        if (slot == home) {
                            if (freeN == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                freeN->next = slot->next;
                                slot->next = freeN;
                            } else {
                                *freeN = *src;
                                freeN->next = slot->next;
                                slot->next = freeN;
                            }
                        } else {
                            Node* prev = home;
                            for (Node* p = home->next; p != slot; p = p->next) prev = p;
                            if (freeN == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeN = *slot;
                            }
                            prev->next = freeN;
                            *slot = *src;
                            slot->next = (Node*)self->sentinel;
                        }
                    }
                }
            }
            src++;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(old, 0);
    }
}
