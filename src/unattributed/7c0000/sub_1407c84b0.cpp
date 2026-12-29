// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles table size, reallocates via MemoryManager, rehashes old entries with a free-slot scan)
// sub_1407c84b0: BSTScatterTable (24-byte entry, 64-bit key) grow and rehash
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

struct Entry {
    uint64_t key;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1407c84b0(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (high)
    Entry* oldTable = self->table;  // src: GUESS (high)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (high) (doubles, minimum 8)

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (unsigned long long)newSize, 0, false);  // src: GUESS (high)

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    // clear the next link of every new slot
    if (newTable && newSize) {
        Entry** p = &newTable[0].next;  // src: GUESS (medium) (cursor over next fields)
        uint32_t n = newSize;  // src: GUESS (medium) (loop counter)
        do {
            *p = nullptr;
            p += 3;
            --n;
        } while (n);
    }

    // reinsert every live entry from the old table
    if (oldTable) {
        Entry* cur = oldTable;  // src: GUESS (high) (walks old entries)
        while (oldSize) {
            --oldSize;
            if (cur->next) {
                unsigned entryHash;  // src: GUESS (medium) (hash of key)
                BSCRC32_CRC_8Bytes(&entryHash, cur->key);
                Entry* tbl = self->table;  // src: GUESS (medium)
                if (tbl) {
                    uint32_t mask = self->size - 1;  // src: GUESS (medium) (size is power of two)
                    Entry* slot = &tbl[entryHash & mask];  // src: GUESS (medium) (home slot)
                    if (!slot->next) {
                        *slot = *cur;
                        slot->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t fc = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;  // src: GUESS (medium) (free slot found)
                        if (fc) {
                            uint32_t fo = self->freeOffset;  // src: GUESS (medium) (free scan cursor)
                            do {
                                fo = (fo - 1) & mask;
                                self->freeOffset = fo;
                                Entry* cand = &tbl[fo];  // src: GUESS (medium)
                                if (!cand->next)
                                    freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }

                        unsigned slotHash;  // src: GUESS (medium) (hash of occupant key)
                        BSCRC32_CRC_8Bytes(&slotHash, slot->key);
                        Entry* head = &tbl[slotHash & (self->size - 1)];  // src: GUESS (medium) (occupant's home slot)
                        if (slot == head) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            // find the predecessor of slot in its chain
                            for (Entry* n = head->next; n != slot; n = n->next)  // src: GUESS (medium)
                                head = n;
                            if (freeSlot) {
                                *freeSlot = *slot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeSlot;
                            *slot = *cur;
                            slot->next = self->sentinel;
                        }
                    }
                }
            }
            ++cur;
        }

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
