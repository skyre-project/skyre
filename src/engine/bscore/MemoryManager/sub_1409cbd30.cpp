// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new entry array, reinserts old entries, frees old array)
// sub_1409cbd30: BSTScatterTable grow/rehash (24-byte entry, 32-bit int key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <cstring>
#include "global_names.h"  // global names
struct MemoryManager;

// mm is the MemoryManager instance (DAT_14369a810); sub_140cde250 = MemoryManager::GetThreadScrapHeap
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// sub_140cde6a0 = MemoryManager::Deallocate
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned int key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Pair {
    uint32_t key;
    uint32_t val[3];
};

struct Entry {
    Pair value;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

namespace {

// one-time setup of the process allocator; state 2 means it is already set up
inline void EnsureAllocator_1409cbd30() {
    int state = *(int*)&MemoryManager_Instance_uiinitFence;
    if (state != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
}

// first free slot of the table, searched downwards from lastFree; the free count drops by one
Entry* GetNewEntry_1409cbd30(Table* self, Entry* table) {
    Entry* found = nullptr;
    uint32_t freeCount = self->freeCount;
    if (freeCount) {
        uint32_t mask = self->size - 1;
        do {
            self->lastFree = (self->lastFree - 1) & mask;
            Entry* candidate = &table[self->lastFree];
            if (candidate->next == nullptr) {
                found = candidate;
            }
        } while (!found);
        self->freeCount = freeCount - 1;
    }
    return found;
}

// one entry copied through the checked CRT copy, as the original does
inline void CopyEntry_1409cbd30(Entry* dst, const Entry* src) {
    memcpy_s(dst, sizeof(Entry), src, sizeof(Entry));
}

}  // namespace

// body: MUDCRAB (unmapped/support/FreeFunction_9cbd30.cpp)
extern "C" void sub_1409cbd30(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldEntries = self->entries;
    uint32_t newSize = oldSize ? oldSize * 2 : 8;

    EnsureAllocator_1409cbd30();
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newSize, 0, false);
    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    if (newEntries) {
        Entry* init = newEntries;
        for (uint32_t i = newSize; i != 0; --i) {
            init->next = nullptr;
            ++init;
        }
    }

    if (oldEntries) {
        Entry* pEntry = oldEntries;
        while (oldSize--) {
            if (pEntry->next) {
                unsigned bucketHash;  // src: GUESS (medium) hash of the key selecting the home slot
                BSCRC32_CRC_4Bytes(&bucketHash, pEntry->value.key);
                Entry* table = self->entries;
                if (table) {
                    Entry* dest = &table[bucketHash & (self->size - 1)];
                    if (!dest->next) {
                        CopyEntry_1409cbd30(dest, pEntry);
                        dest->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        Entry* fresh = GetNewEntry_1409cbd30(self, table);
                        unsigned destHash;  // src: GUESS (medium) hash of the occupant's key
                        BSCRC32_CRC_4Bytes(&destHash, dest->value.key);
                        Entry* home = &table[destHash & (self->size - 1)];
                        if (dest == home) {
                            CopyEntry_1409cbd30(fresh, pEntry);
                            fresh->next = dest->next;
                            dest->next = fresh;
                        } else {
                            Entry* prev = home;
                            while (prev->next != dest) {
                                prev = prev->next;
                            }
                            CopyEntry_1409cbd30(fresh, dest);
                            prev->next = fresh;
                            CopyEntry_1409cbd30(dest, pEntry);
                            dest->next = self->sentinel;
                        }
                    }
                }
            }
            ++pEntry;
        }
        EnsureAllocator_1409cbd30();
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
