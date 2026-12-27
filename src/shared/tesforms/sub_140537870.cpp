// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, reallocates table, reinserts entries with hash/free-slot chaining, frees old tab)
// sub_140537870: grow and rehash a 24-byte-entry BSTScatterTable with 64-bit keys
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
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
    uint64_t value;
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

// the next free slot, searching down from the last one handed out; null when none is left
namespace {
Entry* TakeFreeSlot_140537870(Table* self, Entry* table) {
    Entry* entry = nullptr;
    uint32_t freeCount = self->freeCount;
    if (freeCount) {
        uint32_t mask = self->size - 1;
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

// body: MUDCRAB (unmapped/support/FreeFunction_537870.cpp)
extern "C" void sub_140537870(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    if (*(int*)&MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (uint64_t)newSize, 0, false);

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
        Entry* cur = oldTable;
        while (oldSize--) {
            if (cur->next) {
                uint32_t hash;
                BSCRC32_CRC_8Bytes(&hash, cur->key);
                Entry* table = self->table;
                if (table) {
                    Entry* dest = &table[hash & (self->size - 1)];
                    if (!dest->next) {
                        memcpy_s(dest, sizeof(Entry), cur, sizeof(Entry));
                        dest->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        Entry* fresh = TakeFreeSlot_140537870(self, table);
                        uint32_t destHash;
                        BSCRC32_CRC_8Bytes(&destHash, dest->key);
                        Entry* home = &table[destHash & (self->size - 1)];
                        if (dest == home) {
                            memcpy_s(fresh, sizeof(Entry), cur, sizeof(Entry));
                            fresh->next = dest->next;
                            dest->next = fresh;
                        } else {
                            Entry* prev = home;
                            while (prev->next != dest) {
                                prev = prev->next;
                            }
                            memcpy_s(fresh, sizeof(Entry), dest, sizeof(Entry));
                            prev->next = fresh;
                            memcpy_s(dest, sizeof(Entry), cur, sizeof(Entry));
                            dest->next = self->sentinel;
                        }
                    }
                }
            }
            ++cur;
        }
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
