// name: BSTHashMap::Grow  // src: GUESS (confidence: medium) (2x table alloc, rehash old nodes, free old table)
// sub_140865e50 -- BSTHashMap<..., 24-byte nodes> grow: allocate a table of 2x (or 8) buckets, then
// re-insert every occupied old node (chained scatter table: home slot, else a free slot found by
// walking the free index backwards), and free the old table.
#include "types/MemoryManager.h"
#include "types/_nested.h"
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include <cstring>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(unsigned int* out, unsigned int key);  // 140ce2570


namespace {
struct Node {
    unsigned int key;
    unsigned int pad;
    unsigned long long val;
    Node* next;
};
}  // namespace

// body: MUDCRAB (unmapped/support/FreeFunction_865e50.cpp)
extern "C" void sub_140865e50(clib::BSTScatterTableBody* self) {
    unsigned int oldSize = self->capacity;
    Node* oldTable = (Node*)self->entries;
    unsigned int newSize = oldSize ? (oldSize * 2) : 8;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Node* newTable = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Node) * newSize, 0, false);

    self->entries = newTable;
    self->capacity = newSize;
    self->free = newSize;
    self->good = newSize;

    if (newTable) {
        Node* init = newTable;
        for (unsigned int i = newSize; i != 0; --i) {
            init->next = nullptr;
            ++init;
        }
    }

    if (oldTable) {
        Node* entry = oldTable;
        while (oldSize--) {
            if (entry->next) {
                unsigned int entryHash;
                BSCRC32_CRC_4Bytes(&entryHash, entry->key);
                Node* tbl = (Node*)self->entries;
                if (tbl) {
                    Node* dest = &tbl[(self->capacity - 1u) & entryHash];
                    if (!dest->next) {
                        memcpy_s(dest, sizeof(Node), entry, sizeof(Node));
                        dest->next = (Node*)self->sentinel;
                        --self->free;
                    } else {
                        // free slot: walk the free index backwards until an empty entry is found
                        Node* newNode = nullptr;
                        unsigned int freeCount = self->free;
                        if (freeCount) {
                            unsigned int mask = self->capacity - 1u;
                            do {
                                self->good = (self->good - 1u) & mask;
                                Node* candidate = &tbl[self->good];
                                if (!candidate->next) newNode = candidate;
                            } while (!newNode);
                            self->free = freeCount - 1;
                        }
                        unsigned int destHash;
                        BSCRC32_CRC_4Bytes(&destHash, dest->key);
                        Node* home = &tbl[(self->capacity - 1u) & destHash];
                        if (dest == home) {
                            memcpy_s(newNode, sizeof(Node), entry, sizeof(Node));
                            newNode->next = dest->next;
                            dest->next = newNode;
                        } else {
                            Node* prev = home;
                            while (prev->next != dest) prev = prev->next;
                            memcpy_s(newNode, sizeof(Node), dest, sizeof(Node));
                            prev->next = newNode;
                            memcpy_s(dest, sizeof(Node), entry, sizeof(Node));
                            dest->next = (Node*)self->sentinel;
                        }
                    }
                }
            }
            ++entry;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
