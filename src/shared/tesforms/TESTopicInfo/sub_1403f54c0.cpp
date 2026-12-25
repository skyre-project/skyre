// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates 24-byte entries, rehashes live entries via sentinel/free-slot chains)
// sub_1403f54c0: BSTScatterTable (24-byte entry, 64-bit key) grow/rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    uint64_t key;
    uint64_t value;
    Entry* next;
};

struct ScatterTable {
    uint32_t pad00;
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

}  // namespace

extern "C" void sub_1403f54c0(ScatterTable* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    // capacity doubles on each grow; 8 is the initial size
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 24ULL * newSize, 0, false);
    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    // every new slot starts with an empty chain link
    if (newTable && newSize) {
        Entry** pNext = &newTable->next;
        uint32_t count = newSize;
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldTable) {
        // re-insert live entries; a collision takes a free slot from the top down
        for (Entry* cur = oldTable; oldSize; ++cur) {
            --oldSize;
            if (cur->next != nullptr) {
                unsigned hash;
                BSCRC32_CRC_8Bytes(&hash, cur->key);
                Entry* tbl = self->table;
                if (tbl) {
                    uint32_t mask = self->size - 1;
                    Entry* target = &tbl[hash & mask];
                    if (target->next == nullptr) {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t fc = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (fc) {
                            uint32_t fo = self->freeOffset;
                            do {
                                fo = (fo - 1) & mask;
                                self->freeOffset = fo;
                                Entry* cand = &tbl[fo];
                                if (cand->next == nullptr)
                                    freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }

                        unsigned existingHash;
                        BSCRC32_CRC_8Bytes(&existingHash, target->key);
                        Entry* head = &tbl[existingHash & (self->size - 1)];
                        if (target == head) {
                            // occupant belongs in its home bucket: new entry goes to the free slot
                            memcpy_s(freeSlot, sizeof(Entry), cur, sizeof(Entry));
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            // occupant is displaced: move it to the free slot and take its place
                            for (Entry* next = head->next; next != target; next = next->next)
                                head = next;
                            memcpy_s(freeSlot, sizeof(Entry), target, sizeof(Entry));
                            head->next = freeSlot;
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
