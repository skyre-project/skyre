// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket array, reallocates via MemoryManager, rehashes entries into new table, frees old)
// sub_14106a720: BSTScatterTable (64-byte entry, 64-bit key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <errno.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct EntryVal {
    uint64_t key;
    uint64_t data[6];
};

struct Entry {
    EntryVal val;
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


}  // namespace

namespace {
// an unused entry, searched downwards from where the last search stopped
inline Entry* FreeEntry(Table* self, Entry* table) {
    Entry* result = nullptr;
    if (self->freeCount) {
        do {
            self->lastFree = (self->lastFree - 1) & (self->size - 1);
            if (!table[self->lastFree].next)
                result = &table[self->lastFree];
        } while (!result);
        --self->freeCount;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/FreeFunction_106a720.cpp)
extern "C" void sub_14106a720(Table* self) {
    SKD_FN(14106a720);
    unsigned oldSize = self->size;
    Entry* oldTable = self->table;
    unsigned newSize = oldSize ? oldSize * 2 : 8;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * newSize, 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    if (newTable) {
        Entry* init = newTable;
        for (unsigned i = newSize; i != 0; --i) {
            init->next = nullptr;
            ++init;
        }
    }

    if (oldTable) {
        Entry* entry = oldTable;
        while (oldSize--) {
            if (entry->next) {
                unsigned hash;
                BSCRC32_CRC_8Bytes(&hash, entry->val.key);
                Entry* tab = self->table;
                if (tab) {
                    Entry* dest = &tab[hash & (self->size - 1)];
                    if (!dest->next) {
                        memcpy_s(dest, sizeof(Entry), entry, sizeof(Entry));
                        dest->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        Entry* slot = FreeEntry(self, tab);
                        unsigned destHash;
                        BSCRC32_CRC_8Bytes(&destHash, dest->val.key);
                        Entry* home = &tab[destHash & (self->size - 1)];
                        if (dest == home) {
                            memcpy_s(slot, sizeof(Entry), entry, sizeof(Entry));
                            slot->next = dest->next;
                            dest->next = slot;
                        } else {
                            Entry* prev = home;
                            while (prev->next != dest)
                                prev = prev->next;
                            memcpy_s(slot, sizeof(Entry), dest, sizeof(Entry));
                            prev->next = slot;
                            memcpy_s(dest, sizeof(Entry), entry, sizeof(Entry));
                            dest->next = self->sentinel;
                        }
                    }
                }
            }
            ++entry;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
