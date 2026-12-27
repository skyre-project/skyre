// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles the 24-byte entry array, rehashes old entries into new buckets, frees old table)
// sub_141202850: BSTScatterTable 24-byte entry grow/rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned int key);  // 140ce2570

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Entry {
    unsigned int key;
    unsigned int pad;
    void* value;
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

namespace {
// takes the next free slot from the table's free cursor, scanning down; null when none is left
Entry* GetNewEntry_141202850(Table* self, Entry* table) {
    Entry* entry = nullptr;
    uint32_t freeCount = self->freeCount;  // src: GUESS (medium)
    if (freeCount) {
        uint32_t mask = self->size - 1;  // src: GUESS (medium)
        do {
            self->freeOffset = (self->freeOffset - 1) & mask;
            Entry* candidate = &table[self->freeOffset];
            if (!candidate->next) {
                entry = candidate;
            }
        } while (!entry);
        self->freeCount = freeCount - 1;
    }
    return entry;
}
}  // namespace

// body: MUDCRAB (unmapped/support/FreeFunction_1202850.cpp)
extern "C" void sub_141202850(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium)
    Entry* oldTable = self->table;  // src: GUESS (medium)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium)

    if (*(int*)&MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newSize, 0, false);  // src: GUESS (medium)
    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    if (newTable) {
        Entry* init = newTable;
        for (uint32_t i = newSize; i != 0; --i) {
            init->next = nullptr;
            ++init;
        }
    }

    if (oldTable) {
        Entry* entry = oldTable;
        while (oldSize--) {
            if (entry->next) {
                unsigned hash;
                BSCRC32_CRC_4Bytes(&hash, entry->key);
                Entry* table = self->table;  // src: GUESS (medium)
                if (table) {
                    Entry* dest = &table[hash & (self->size - 1)];  // src: GUESS (medium)
                    if (!dest->next) {
                        memcpy_s(dest, sizeof(Entry), entry, sizeof(Entry));
                        dest->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        Entry* fresh = GetNewEntry_141202850(self, table);  // src: GUESS (medium)
                        unsigned destHash;
                        BSCRC32_CRC_4Bytes(&destHash, dest->key);
                        Entry* home = &table[destHash & (self->size - 1)];  // src: GUESS (medium)
                        if (dest == home) {
                            memcpy_s(fresh, sizeof(Entry), entry, sizeof(Entry));
                            fresh->next = dest->next;
                            dest->next = fresh;
                        } else {
                            Entry* prev = home;  // src: GUESS (low)
                            while (prev->next != dest) {
                                prev = prev->next;
                            }
                            memcpy_s(fresh, sizeof(Entry), dest, sizeof(Entry));
                            prev->next = fresh;
                            memcpy_s(dest, sizeof(Entry), entry, sizeof(Entry));
                            dest->next = self->sentinel;
                        }
                    }
                }
            }
            ++entry;
        }

        if (*(int*)&MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
