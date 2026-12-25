// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates bucket array, rehashes entries from old table, frees old array)
// sub_1402a2ec0: BSTScatterTable grow/rehash (24-byte entries, 32-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {

struct Entry {
    uint32_t key;
    uint32_t pad4;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

}  // namespace

extern "C" void sub_1402a2ec0(Table* self) {
    uint32_t oldCap = self->capacity;
    Entry* oldTable = self->table;
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;

    // once-init guard for the memory manager (2 = ready)
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    // allocate the new bucket array (24 bytes per entry)
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 24ULL * newCap, 0, false);

    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    // clear every entry's next link in the new table
    if (newTable && newCap) {
        Entry** p = &newTable[0].next;
        uint32_t cnt = newCap;
        do {
            *p = nullptr;
            p += 3;
            --cnt;
        } while (cnt);
    }

    // re-insert live entries from the old table
    if (oldTable) {
        Entry* cur = oldTable;
        for (; oldCap; ++cur) {
            --oldCap;
            if (cur->next != nullptr) {
                unsigned h1;
                BSCRC32_CRC_4Bytes(&h1, cur->key);
                Entry* tbl = self->table;
                if (tbl) {
                    uint32_t mask = self->capacity - 1;
                    Entry* slot = &tbl[h1 & mask];
                    if (slot->next == nullptr) {
                        *slot = *cur;
                        slot->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        // collision: scan downward for a free slot
                        uint32_t fc = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (fc) {
                            uint32_t fo = self->freeOffset;
                            do {
                                fo = (fo - 1) & mask;
                                self->freeOffset = fo;
                                Entry* cand = &tbl[fo];
                                if (cand->next != nullptr) {
                                    cand = freeSlot;
                                }
                                freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }
                        unsigned h2;
                        BSCRC32_CRC_4Bytes(&h2, slot->key);
                        Entry* head = &tbl[h2 & (self->capacity - 1)];
                        if (slot == head) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            // occupant is not in its home bucket: move it out
                            Entry* next = head->next;
                            while (next != slot) {
                                head = next;
                                next = next->next;
                            }
                            if (freeSlot) {
                                *freeSlot = *slot;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeSlot;
                            *slot = *cur;
                            slot->next = self->sentinel;
                        }
                    }
                }
            }
        }
        // release the old bucket array
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
