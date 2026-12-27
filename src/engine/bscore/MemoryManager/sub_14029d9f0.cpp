// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, rehashes live entries with coalesced chains, frees old array via MemoryManager::De)
// sub_14029d9f0 -- hash-table grow/rehash (scatter table, 0x18-byte entries, chain link at +0x10).
// Doubles capacity (min 8), re-inserts every live entry using coalesced-chain collision handling, frees the old array.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570: 32-bit key hash
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct ScatterEntry32 {
    unsigned int key;
    unsigned long long value;
    ScatterEntry32* next;
};
__forceinline MemoryManager& ReadyMemoryManager32() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Instance_cbuffer;
}
// The next empty slot, searching down from the free cursor.
__forceinline ScatterEntry32* TakeFreeEntry32(clib::BSTScatterTableBody* table, ScatterEntry32* entries) {
    ScatterEntry32* found = 0;
    const unsigned int freeCount = table->free;
    if (freeCount) {
        const unsigned int mask = table->capacity - 1;
        do {
            table->good = (table->good - 1) & mask;
            ScatterEntry32* candidate = &entries[table->good];
            if (!candidate->next)
                found = candidate;
        } while (!found);
        table->free = freeCount - 1;
    }
    return found;
}
}

// body: MUDCRAB (unmapped/support/FreeFunction_29d9f0.cpp)
extern "C" void sub_14029d9f0(clib::BSTScatterTableBody* table) {
    unsigned int oldSize = table->capacity;
    ScatterEntry32* oldEntries = (ScatterEntry32*)table->entries;
    const unsigned int newSize = oldSize ? (oldSize * 2) : 8;
    ScatterEntry32* newEntries = (ScatterEntry32*)MemoryManager_Allocate_size_align_aligned(&ReadyMemoryManager32(), sizeof(ScatterEntry32) * newSize, 0, false);
    table->entries = newEntries;
    table->capacity = newSize;
    table->free = newSize;
    table->good = newSize;
    if (newEntries) {
        ScatterEntry32* init = newEntries;
        for (unsigned int i = newSize; i != 0; --i) {
            init->next = 0;
            ++init;
        }
    }
    if (oldEntries) {
        ScatterEntry32* entry = oldEntries;
        while (oldSize--) {
            if (entry->next) {
                unsigned int hash;
                BSCRC32_CRC_4Bytes(&hash, entry->key);
                ScatterEntry32* entries = (ScatterEntry32*)table->entries;
                if (entries) {
                    ScatterEntry32* dest = &entries[hash & (table->capacity - 1)];
                    if (!dest->next) {
                        memcpy_s(dest, sizeof(ScatterEntry32), entry, sizeof(ScatterEntry32));
                        dest->next = (ScatterEntry32*)table->sentinel;
                        --table->free;
                    } else {
                        ScatterEntry32* added = TakeFreeEntry32(table, entries);
                        unsigned int destHash;
                        BSCRC32_CRC_4Bytes(&destHash, dest->key);
                        ScatterEntry32* home = &entries[destHash & (table->capacity - 1)];
                        if (dest == home) {
                            memcpy_s(added, sizeof(ScatterEntry32), entry, sizeof(ScatterEntry32));
                            added->next = dest->next;
                            dest->next = added;
                        } else {
                            ScatterEntry32* prev = home;
                            while (prev->next != dest)
                                prev = prev->next;
                            memcpy_s(added, sizeof(ScatterEntry32), dest, sizeof(ScatterEntry32));
                            prev->next = added;
                            memcpy_s(dest, sizeof(ScatterEntry32), entry, sizeof(ScatterEntry32));
                            dest->next = (ScatterEntry32*)table->sentinel;
                        }
                    }
                }
            }
            ++entry;
        }
        ReadyMemoryManager32().Deallocate(oldEntries, false);
    }
}
