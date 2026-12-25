// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, rehashes buckets)
// sub_140cd37d0: BSTScatterTable::Grow / rehash for 24-byte buckets with 32-bit keys
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

namespace {

struct Node {
    uint32_t key;
    uint32_t pad4;
    uint64_t value;
    Node* next;
};

struct ScatterTable {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Node* sentinel;
    uint64_t pad18;
    Node* table;
};

}  // namespace

extern "C" void sub_140cd37d0(ScatterTable* self) {
    uint32_t oldCapacity = self->capacity;  // src: GUESS (high) (saved before resize)
    Node* oldTable = self->table;
    uint32_t newCap = oldCapacity ? (oldCapacity * 2) : 8;  // src: GUESS (medium) (doubling, minimum 8)

    // DAT_14369ac98 == 2 appears to mark the allocator as ready; otherwise run the one-time init.
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Node* newTable = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Node) * (unsigned long long)newCap, 0, false);

    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    // Clear every bucket's next pointer in the new table.
    if (newTable && newCap) {
        Node** pNext = &newTable[0].next;
        do {
            *pNext = nullptr;
            pNext += 3;
            --newCap;
        } while (newCap);
    }

    if (oldTable) {
        Node* cur = oldTable;
        if (oldCapacity) {
            do {
                --oldCapacity;
                if (cur->next) {
                    unsigned bucketHash;  // src: GUESS (medium) (hash of the key, selects home bucket)
                    BSCRC32_CRC_4Bytes(&bucketHash, cur->key);
                    Node* tbl = self->table;
                    if (tbl) {
                        uint32_t bucketMask = self->capacity - 1;  // src: GUESS (high) (power-of-two mask)
                        Node* target = &tbl[bucketHash & bucketMask];
                        if (!target->next) {
                            *target = *cur;
                            target->next = self->sentinel;
                            --self->freeCount;
                        } else {
                            // Collision: find a free slot scanning down from lastFree.
                            uint32_t freeCnt = self->freeCount;
                            Node* emptyNode = nullptr;
                            if (freeCnt) {
                                uint32_t lastFreeIdx = self->lastFree;  // src: GUESS (medium) (scan cursor)
                                Node* cand;
                                do {
                                    lastFreeIdx = (lastFreeIdx - 1) & bucketMask;
                                    self->lastFree = lastFreeIdx;
                                    cand = &tbl[lastFreeIdx];
                                    if (cand->next) {
                                        cand = emptyNode;
                                    }
                                    emptyNode = cand;
                                } while (!cand);
                                self->freeCount = freeCnt - 1;
                            }

                            unsigned headHash;  // src: GUESS (medium) (hash of the occupant's key)
                            BSCRC32_CRC_4Bytes(&headHash, target->key);
                            Node* head = &tbl[headHash & (self->capacity - 1)];
                            if (target == head) {
                                if (emptyNode) {
                                    *emptyNode = *cur;
                                } else {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                emptyNode->next = target->next;
                                target->next = emptyNode;
                            } else {
                                for (Node* p = head->next; p != target; p = p->next) {
                                    head = p;
                                }
                                if (emptyNode) {
                                    *emptyNode = *target;
                                } else {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                head->next = emptyNode;
                                *target = *cur;
                                target->next = self->sentinel;
                            }
                        }
                    }
                }
                ++cur;
            } while (oldCapacity);
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);  // MemoryManager::Deallocate
    }
}
