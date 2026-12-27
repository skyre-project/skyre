// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new node array, re-inserts old nodes, frees old array)
// Grow/rehash of a Brent-style chained hash table with 32-byte nodes (cap +4, free +8, cursor +0xC, sentinel +0x10,
// node array +0x20): allocates 0x20*newcap bytes from the pool, re-inserts every occupied old node, frees the old array.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <intrin.h>
#include <stdlib.h>
#include <errno.h>
#include <string.h>

namespace {
// Node_14116d830: one 0x20-byte entry of the table; the chain link is at +0x18; src: SHAPE (class not known)
struct Node_14116d830 {
    unsigned long long key;    // 00
    unsigned long long unk08;  // 08
    unsigned long long value;  // 10
    Node_14116d830* next;      // 18
};
static_assert(sizeof(Node_14116d830) == 0x20, "Node_14116d830 layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
// GetNewEntry of the table: moves the free cursor down to the next empty node and takes one slot off the free count
Node_14116d830* NewEntry_14116d830(clib::BSTScatterTableBody* self, Node_14116d830* table) {
    Node_14116d830* entry = nullptr;
    unsigned freeCount = self->free;
    if (freeCount) {
        unsigned mask = self->capacity - 1;
        do {
            self->good = (self->good - 1) & mask;
            Node_14116d830* candidate = &table[self->good];
            if (!candidate->next)
                entry = candidate;
        } while (!entry);
        self->free = freeCount - 1;
    }
    return entry;
}
}

// body: MUDCRAB (unmapped/support/FreeFunction_116d830.cpp)
extern "C" void sub_14116d830(clib::BSTScatterTableBody* self /* src: GUESS (medium) */) {
    unsigned oldCap = self->capacity;  // src: GUESS (medium)
    Node_14116d830* oldNodes = (Node_14116d830*)self->entries;  // src: GUESS (medium)
    unsigned newCap = oldCap ? oldCap * 2 : 8;  // src: GUESS (medium)
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Node_14116d830* newNodes = (Node_14116d830*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCap << 5, 0, false);  // src: GUESS (medium)
    self->entries = newNodes;
    self->capacity = newCap;
    self->free = newCap;
    self->good = newCap;
    if (newNodes) {
        Node_14116d830* node = newNodes;  // src: GUESS (medium)
        for (unsigned i = newCap; i != 0; --i) {
            node->next = nullptr;
            ++node;
        }
    }
    if (oldNodes) {
        Node_14116d830* oldNode = oldNodes;  // src: GUESS (medium)
        while (oldCap--) {
            if (oldNode->next) {
                unsigned hash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash, oldNode->key);
                Node_14116d830* table = (Node_14116d830*)self->entries;  // src: GUESS (medium)
                if (table) {
                    Node_14116d830* homeNode = &table[hash & (self->capacity - 1)];  // src: GUESS (medium)
                    if (!homeNode->next) {
                        memcpy_s(homeNode, sizeof(Node_14116d830), oldNode, sizeof(Node_14116d830));
                        homeNode->next = (Node_14116d830*)self->sentinel;
                        --self->free;
                    } else {
                        Node_14116d830* freeNode = NewEntry_14116d830(self, table);  // src: GUESS (medium)
                        unsigned homeHash;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&homeHash, homeNode->key);
                        Node_14116d830* mainPos = &table[homeHash & (self->capacity - 1)];  // src: GUESS (medium)
                        if (homeNode == mainPos) {
                            memcpy_s(freeNode, sizeof(Node_14116d830), oldNode, sizeof(Node_14116d830));
                            freeNode->next = homeNode->next;
                            homeNode->next = freeNode;
                        } else {
                            Node_14116d830* prev = mainPos;  // src: GUESS (medium)
                            while (prev->next != homeNode)
                                prev = prev->next;
                            memcpy_s(freeNode, sizeof(Node_14116d830), homeNode, sizeof(Node_14116d830));
                            prev->next = freeNode;
                            memcpy_s(homeNode, sizeof(Node_14116d830), oldNode, sizeof(Node_14116d830));
                            homeNode->next = (Node_14116d830*)self->sentinel;
                        }
                    }
                }
            }
            ++oldNode;
        }
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldNodes, false);
    }
}
