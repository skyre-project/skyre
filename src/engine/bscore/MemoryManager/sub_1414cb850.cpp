// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates node block, rehashes live entries, frees old block)
// sub_1414cb850: grow-and-rehash of an int-keyed chained hash table ({key,value,next} 0x18-byte nodes at +0x20, capacity +4, free count +8,
// free cursor +0xc, end marker +0x10): allocates 2x (or 8) nodes from the global manager, re-inserts every live node and frees the old block.
// The unchecked-iterator error paths (_errno = EINVAL + _invalid_parameter_noinfo) and the v12==0 store at 0x10 are kept as in retail.
// sub_140cde250 = MemoryManager::GetThreadScrapHeap, sub_140cde6a0 = MemoryManager::Deallocate (global DAT_14369a810 is the MemoryManager).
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

// body: MUDCRAB (unmapped/support/FreeFunction_14cb850.cpp)
extern "C" void sub_1414cb850(clib::BSTScatterTableBody* table) {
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
