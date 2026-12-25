// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new entry array, rehashes old entries, frees old table)
// sub_1404d4da0: BSTScatterTable grow and rehash (24-byte entries, 64-bit key hash)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {

struct Entry {
    uint64_t key;
    uint64_t value;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

__forceinline void ConstructEntry(Entry* dst, const Entry& src) {
    if (dst) {
        *dst = src;
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}

}  // namespace

extern "C" void sub_1404d4da0(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (high) read from self->size
    Entry* oldTable = self->table;  // src: GUESS (high) read from self->table

    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium) doubled capacity, minimum 8
    // one-time init guard for the memory manager
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = static_cast<Entry*>(MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * static_cast<unsigned long long>(newSize), 0, false));  // src: GUESS (high) allocation result
    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // clear every next link in the new table
    if (newTable && newSize) {
        Entry** nextPtr = &newTable[0].next;  // src: GUESS (medium) walks the next field of each entry
        uint32_t count = newSize;  // src: GUESS (high) loop counter
        do {
            *nextPtr = nullptr;
            nextPtr = reinterpret_cast<Entry**>(reinterpret_cast<char*>(nextPtr) + sizeof(Entry));
            --count;
        } while (count);
    }

    if (oldTable) {
        for (Entry* it = oldTable; oldSize; ++it) {  // src: GUESS (high) iterates old entries
            --oldSize;
            if (it->next != nullptr) {
                unsigned hash1;  // src: GUESS (high) hash of it->key
                BSCRC32_CRC_8Bytes(&hash1, it->key);
                Entry* entries = self->table;  // src: GUESS (high) current table
                if (entries) {
                    uint32_t mask = self->size - 1;  // src: GUESS (high) bucket mask
                    Entry* slot = &entries[hash1 & mask];  // src: GUESS (high) home bucket
                    if (slot->next == nullptr) {
                        *slot = *it;
                        slot->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t freeLeft = self->freeCount;  // src: GUESS (medium) free slots remaining
                        Entry* freeEntry = nullptr;  // src: GUESS (medium) free slot found for displaced entry
                        if (freeLeft) {
                            uint32_t idx = self->lastFree;  // src: GUESS (medium) scan cursor
                            do {
                                idx = (idx - 1) & mask;
                                self->lastFree = idx;
                                Entry* cand = &entries[idx];  // src: GUESS (high) candidate slot
                                if (cand->next == nullptr) {
                                    freeEntry = cand;
                                }
                            } while (!freeEntry);
                            self->freeCount = freeLeft - 1;
                        }

                        unsigned hash2;  // src: GUESS (high) hash of the occupant's key
                        BSCRC32_CRC_8Bytes(&hash2, slot->key);
                        Entry* head = &entries[hash2 & (self->size - 1)];  // src: GUESS (medium) occupant's home bucket
                        if (slot == head) {
                            ConstructEntry(freeEntry, *it);
                            freeEntry->next = slot->next;
                            slot->next = freeEntry;
                        } else {
                            for (Entry* cur = head->next; cur != slot; cur = cur->next) {  // src: GUESS (high) walks chain to predecessor
                                head = cur;
                            }
                            ConstructEntry(freeEntry, *slot);
                            head->next = freeEntry;
                            *slot = *it;
                            slot->next = self->sentinel;
                        }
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
