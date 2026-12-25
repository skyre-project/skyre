// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (grow and rehash of 24-byte keyed table)
// sub_1403f5240: BSTScatterTable grow and rehash (24-byte entries, 64-bit keys)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct Pair {
    unsigned long long key;
    unsigned long long val;
};

struct Node {
    Pair kv;
    Node* next;
};

struct Table {
    unsigned pad0;
    unsigned capacity;
    unsigned freeCount;
    unsigned lastFree;
    Node* sentinel;
    unsigned long long pad18;
    Node* table;
};

__forceinline void CopyNode(Node* dst, const Node* src) {
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}
}  // namespace

extern "C" void sub_1403f5240(Table* self) {
    unsigned oldCap = self->capacity;  // src: GUESS (medium) old bucket count
    Node* oldTable = self->table;  // src: GUESS (medium) old bucket array
    unsigned newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium) doubled, minimum 8

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Node* newTable = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Node) * (unsigned long long)newCap, 0, false);  // src: GUESS (medium)

    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    if (newTable && newCap) {
        Node** pNext = &newTable->next;  // src: GUESS (high) walks the next-link of each node
        unsigned count = newCap;  // src: GUESS (high) loop counter
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldTable) {
        for (Node* it = oldTable; oldCap; ++it) {  // src: GUESS (medium) iterates old entries
            --oldCap;
            if (it->next != nullptr) {
                unsigned hash1;  // src: GUESS (medium) hash of entry key
                BSCRC32_CRC_8Bytes(&hash1, it->kv.key);
                Node* tbl = self->table;  // src: GUESS (medium) current bucket array
                if (tbl) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (high) bucket mask
                    Node* slot = &tbl[hash1 & mask];  // src: GUESS (medium) home bucket
                    if (slot->next != nullptr) {
                        unsigned freeCnt = self->freeCount;  // src: GUESS (high) free slot count
                        Node* freeSlot = nullptr;  // src: GUESS (medium) free bucket found by scan
                        if (freeCnt) {
                            unsigned curFree = self->lastFree;  // src: GUESS (high) free scan cursor
                            do {
                                curFree = (curFree - 1) & mask;
                                self->lastFree = curFree;
                                Node* cand = &tbl[curFree];  // src: GUESS (medium) candidate bucket
                                if (cand->next == nullptr) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;  // src: GUESS (medium) hash of occupant key
                        BSCRC32_CRC_8Bytes(&hash2, slot->kv.key);
                        Node* naturalSlot = &tbl[hash2 & (self->capacity - 1)];  // src: GUESS (medium) occupant's home bucket
                        if (slot == naturalSlot) {
                            CopyNode(freeSlot, it);
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            for (Node* cur = naturalSlot->next; cur != slot; cur = cur->next) {  // src: GUESS (medium) finds predecessor in chain
                                naturalSlot = cur;
                            }
                            CopyNode(freeSlot, slot);
                            naturalSlot->next = freeSlot;
                            *slot = *it;
                            slot->next = self->sentinel;
                        }
                    } else {
                        *slot = *it;
                        slot->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
