// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, allocates new node array, rehashes old nodes, frees old table)
// sub_14082c030: BSTScatterTable 24-byte node table grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Node {
    uint64_t key;
    uint64_t val;
    Node* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Node* sentinel;
    uint64_t pad18;
    Node* table;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14082c030(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium)
    Node* oldTable = self->table;  // src: GUESS (medium)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium)

    // One-time init guard for the allocator before first use.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Node* newTable = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Node) * (uint64_t)newSize, 0, false);  // src: GUESS (medium)

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // Clear every node's next link in the new table.
    if (newTable && newSize) {
        Node** pNext = &newTable[0].next;  // src: GUESS (medium)
        uint32_t count = newSize;  // src: GUESS (high)
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldTable) {
        Node* cur = oldTable;  // src: GUESS (high)
        for (; oldSize; ++cur) {
            --oldSize;
            if (cur->next != nullptr) {
                unsigned entryHash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&entryHash, cur->key);
                Node* tbl = self->table;  // src: GUESS (high)
                if (tbl) {
                    uint32_t mask = self->size - 1;  // src: GUESS (high)
                    Node* target = &tbl[entryHash & mask];  // src: GUESS (medium)
                    if (target->next == nullptr) {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t fc = self->freeCount;  // src: GUESS (medium)
                        Node* freeNode = nullptr;  // src: GUESS (medium)
                        if (fc) {
                            uint32_t lf = self->lastFree;  // src: GUESS (medium)
                            // Scan backwards from lastFree for an empty slot.
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Node* cand = &tbl[lf];  // src: GUESS (high)
                                if (cand->next == nullptr)
                                    freeNode = cand;
                            } while (!freeNode);
                            self->freeCount = fc - 1;
                        }

                        unsigned occupantHash;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&occupantHash, target->key);
                        Node* head = &tbl[occupantHash & (self->size - 1)];  // src: GUESS (medium)
                        if (target == head) {
                            if (freeNode) {
                                *freeNode = *cur;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            freeNode->next = target->next;
                            target->next = freeNode;
                        } else {
                            // Walk the chain to find the predecessor of target.
                            for (Node* j = head->next; j != target; j = j->next)  // src: GUESS (high)
                                head = j;
                            if (freeNode) {
                                *freeNode = *target;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeNode;
                            *target = *cur;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
