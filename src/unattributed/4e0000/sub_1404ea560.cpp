// name: BSTScatterTable::Resize  // src: GUESS (confidence: high) (doubles capacity, allocates new entry array, re-inserts old entries, frees old table; called from In)
// sub_1404ea560 -- hash-table grow/rehash (BSTScatterTable-style, 0x18-byte entries {key[2], next@+0x10}): allocate a table of 2x capacity (8 min), then re-insert every occupied old entry (collision-chain relocate), and free the old table.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "global_names.h"  // global names
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct E {
    long long a, b;
    E* next;
};
}
extern "C" void sub_1404ea560(clib::BSTScatterTableBody* self) {
    int oldCapacity = self->capacity;  // src: GUESS (high) (grown from old capacity field)
    E* oldTable = (E*)self->entries;  // src: GUESS (high) (old entry array pointer)
    unsigned newCapacity = (unsigned)oldCapacity * 2;  // src: GUESS (high) (doubled capacity)
    if (oldCapacity == 0) newCapacity = 8;  // minimum table size
    // MemoryManager::OneTimeInit guards the lazily set-up heap handle
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap allocates the new entry array
    E* newTable = (E*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCapacity * 0x18, 0, false);  // src: GUESS (high) (allocation of new entry array)
    self->entries = newTable;
    self->capacity = newCapacity;
    self->free = newCapacity;  // free count
    self->good = newCapacity;  // free-scan cursor
    if (newTable && newCapacity) {
        E* cursor = newTable;  // src: GUESS (medium) (walks new table to clear chains)
        unsigned remaining = newCapacity;  // src: GUESS (medium) (loop counter)
        do {
            cursor->next = 0;
            ++cursor;
            --remaining;
        } while (remaining);
    }
    if (oldTable) {
        E* srcEntry = oldTable;  // src: GUESS (high) (iterates old entries)
        while (oldCapacity != 0) {
            --oldCapacity;
            if (srcEntry->next != 0) {
                unsigned hash;  // src: GUESS (medium) (hash of key)
                // CRC32Calculator::SizeOf64 is called here to derive the key hash
                BSCRC32_CRC_8Bytes(&hash, srcEntry->a);
                E* table = (E*)self->entries;  // src: GUESS (high) (current table)
                if (table) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (high) (capacity - 1)
                    E* slot = &table[mask & hash];  // src: GUESS (high) (home bucket for key)
                    if (slot->next == 0) {
                        *slot = *srcEntry;
                        slot->next = (E*)self->sentinel;
                        self->free = self->free - 1;
                    } else {
                        E* freeSlot = 0;  // src: GUESS (medium) (free entry found by backward scan)
                        if (self->free != 0) {
                            unsigned freeIdx = self->good;  // src: GUESS (medium) (scan cursor)
                            E* prevCandidate = 0;  // src: GUESS (low) (previous candidate in scan)
                            do {
                                freeIdx = (freeIdx - 1) & mask;
                                self->good = freeIdx;
                                freeSlot = &table[freeIdx];
                                if (freeSlot->next != 0) freeSlot = prevCandidate;
                                prevCandidate = freeSlot;
                            } while (freeSlot == 0);
                            self->free = self->free - 1;
                        }
                        unsigned slotHash;  // src: GUESS (medium) (hash of occupant key)
                        BSCRC32_CRC_8Bytes(&slotHash, slot->a);
                        E* homeSlot = &table[(self->capacity - 1) & slotHash];  // src: GUESS (medium) (occupant's home bucket)
                        if (slot == homeSlot) {
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeSlot = *srcEntry;
                            }
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            E* prevInChain = homeSlot;  // src: GUESS (low) (predecessor of occupant in chain)
                            for (E* chainCur = homeSlot->next; chainCur != slot; chainCur = chainCur->next) prevInChain = chainCur;  // src: GUESS (low) (chain walk)
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeSlot = *slot;
                            }
                            prevInChain->next = freeSlot;
                            *slot = *srcEntry;
                            slot->next = (E*)self->sentinel;
                        }
                    }
                }
            }
            ++srcEntry;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::Deallocate frees the old entry array
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
