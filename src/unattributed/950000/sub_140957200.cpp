// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates bucket array, rehashes old nodes into new table, frees old table)
// sub_140957200: BSTScatterTable 32-byte node grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct Node {
    uint64_t key;  // src: GUESS (medium) hashed by sub_140ce25f0
    uint64_t val1;  // src: GUESS (low) payload, copied with the node
    uint64_t val2;  // src: GUESS (low) payload, copied with the node
    Node* next;  // src: GUESS (high) bucket chain link, 0 = empty
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;  // src: GUESS (high) power-of-two bucket count
    uint32_t freeCount;  // src: GUESS (medium) free slots left
    uint32_t freeOffset;  // src: GUESS (medium) rolling cursor for free-slot search
    Node* sentinel;  // src: GUESS (medium) value stored as chain tail
    uint64_t pad18;
    Node* table;  // src: GUESS (high) bucket array
};
}  // namespace

extern "C" void sub_140957200(Table* self) {
    uint32_t oldCap = self->capacity;  // src: GUESS (high) read before reallocation
    Node* oldTable = self->table;  // src: GUESS (high) read before reallocation
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (high) doubles, minimum 8

    // one-time init guard for the memory manager
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Node* newTable = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCap << 5, 0, false);  // src: GUESS (high) 32 bytes per node
    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    // clear every next pointer in the new table
    if (newTable && newCap) {
        Node** pNext = &newTable[0].next;  // src: GUESS (high) walks the next field of each node
        uint32_t count = newCap;  // src: GUESS (high) loop counter
        do {
            *pNext = nullptr;
            pNext += 4;
            --count;
        } while (count);
    }

    if (oldTable) {
        Node* cur = oldTable;  // src: GUESS (high) iterates old nodes
        if (oldCap) {
            do {
                --oldCap;
                if (cur->next) {
                    unsigned hash1;  // src: GUESS (medium) home bucket of cur
                    BSCRC32_CRC_8Bytes(&hash1, cur->key);
                    Node* tbl = self->table;  // src: GUESS (high) new bucket array
                    if (tbl) {
                        uint32_t mask = self->capacity - 1;  // src: GUESS (high) index mask
                        Node* bucket = &tbl[hash1 & mask];  // src: GUESS (high) home bucket in new table
                        if (bucket->next) {
                            uint32_t freeCnt = self->freeCount;  // src: GUESS (medium) snapshot of free count
                            Node* freeNode = nullptr;  // src: GUESS (medium) slot taken for displacement
                            if (freeCnt) {
                                uint32_t off = self->freeOffset;  // src: GUESS (medium) search cursor
                                do {
                                    uint32_t idx = (off - 1) & mask;  // src: GUESS (medium) next candidate index
                                    Node* cand = &tbl[idx];  // src: GUESS (medium) candidate slot
                                    off = idx;
                                    self->freeOffset = idx;
                                    if (cand->next) {
                                        cand = freeNode;
                                    }
                                    freeNode = cand;
                                } while (!freeNode);
                                self->freeCount = freeCnt - 1;
                            }

                            unsigned hash2;  // src: GUESS (medium) natural bucket of the occupant
                            BSCRC32_CRC_8Bytes(&hash2, bucket->key);
                            Node* natural = &tbl[hash2 & (self->capacity - 1)];  // src: GUESS (medium) occupant's home bucket
                            if (bucket == natural) {
                                // occupant is home; the moved item goes to the free slot
                                if (freeNode) {
                                    *freeNode = *cur;
                                } else {
                                    *_errno() = 22;
                                    _invalid_parameter_noinfo();
                                }
                                freeNode->next = bucket->next;
                                bucket->next = freeNode;
                            } else {
                                // occupant is displaced; find its predecessor in the chain
                                for (Node* j = natural->next; j != bucket; j = j->next) {  // src: GUESS (medium) chain walk
                                    natural = j;
                                }
                                if (freeNode) {
                                    *freeNode = *bucket;
                                } else {
                                    *_errno() = 22;
                                    _invalid_parameter_noinfo();
                                }
                                natural->next = freeNode;
                                *bucket = *cur;
                                bucket->next = self->sentinel;
                            }
                        } else {
                            *bucket = *cur;
                            bucket->next = self->sentinel;
                            --self->freeCount;
                        }
                    }
                }
                ++cur;
            } while (oldCap);
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
