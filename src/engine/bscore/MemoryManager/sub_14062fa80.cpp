// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, allocates new entry array, rehashes live entries, frees old table)
// sub_14062fa80: BSTScatterTable (24-byte entry, uint32 key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned int key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Pair {
    uint32_t key;
    uint32_t pad;
    uint64_t val;
};

struct Entry {
    Pair value;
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
}

namespace {
// copies one 24-byte entry (key, value, link)
void CopyEntry_14062fa80(Entry* dst, const Entry* src) {
    memcpy_s(dst, sizeof(Entry), src, sizeof(Entry));
}

// hands out a free slot, searching down from the last index given out; the free count drops by one
Entry* GetNewEntry_14062fa80(Table* self, Entry* table) {
    Entry* found = nullptr;
    uint32_t freeCount = self->freeCount;
    if (freeCount) {
        uint32_t mask = self->size - 1;
        do {
            self->freeOffset = (self->freeOffset - 1) & mask;
            Entry* candidate = &table[self->freeOffset];
            if (candidate->next == nullptr) {
                found = candidate;
            }
        } while (!found);
        self->freeCount = freeCount - 1;
    }
    return found;
}
}

// body: MUDCRAB (unmapped/support/FreeFunction_62fa80.cpp)
extern "C" void sub_14062fa80(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    // one-time init guard on the memory manager (2 == ready)
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);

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

    // rehash: move every live entry from the old table into the new one
    if (oldTable) {
        Entry* pEntry = oldTable;
        while (oldSize--) {
            if (pEntry->next != nullptr) {
                uint32_t hash;
                BSCRC32_CRC_4Bytes(&hash, pEntry->value.key);
                Entry* table = self->table;
                if (table) {
                    Entry* dest = &table[hash & (self->size - 1)];
                    if (dest->next == nullptr) {
                        CopyEntry_14062fa80(dest, pEntry);
                        dest->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        Entry* freeEntry = GetNewEntry_14062fa80(self, table);
                        uint32_t destHash;
                        BSCRC32_CRC_4Bytes(&destHash, dest->value.key);
                        Entry* home = &table[destHash & (self->size - 1)];
                        if (dest == home) {
                            CopyEntry_14062fa80(freeEntry, pEntry);
                            freeEntry->next = dest->next;
                            dest->next = freeEntry;
                        } else {
                            Entry* prev = home;
                            while (prev->next != dest) {
                                prev = prev->next;
                            }
                            CopyEntry_14062fa80(freeEntry, dest);
                            prev->next = freeEntry;
                            CopyEntry_14062fa80(dest, pEntry);
                            dest->next = self->sentinel;
                        }
                    }
                }
            }
            ++pEntry;
        }

        // release the old table back to the memory manager
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
