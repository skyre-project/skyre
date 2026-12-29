// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, allocates new entry array, rehashes old entries with free-slot scan, frees old t)
// sub_1409f5c80: BSTScatterTable grow and rehash (24-byte entries, 64-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

// sub_140cde250 = MemoryManager::GetThreadScrapHeap, sub_140cde6a0 = MemoryManager::Deallocate
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// sub_140ce25f0 = CRC32Calculator::SizeOf64
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Entry {
    unsigned long long key;
    unsigned long long val;
    Entry* next;
};

struct Table {
    unsigned pad0;
    unsigned size;
    unsigned freeCount;
    unsigned freeOffset;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409f5c80(Table* self) {
    unsigned oldSize = self->size;  // src: GUESS (medium)
    Entry* oldEntries = self->entries;  // src: GUESS (medium)
    unsigned newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium) (doubles, minimum 8)

    // One-time init guard for the memory manager.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (unsigned long long)newSize, 0, false);  // src: GUESS (medium)

    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    // Clear the next pointer of every new entry.
    if (newEntries && newSize) {
        Entry** p = &newEntries[0].next;  // src: GUESS (medium)
        unsigned c = newSize;  // src: GUESS (high) (loop counter)
        do {
            *p = nullptr;
            p += 3;
            --c;
        } while (c);
    }

    if (oldEntries) {
        Entry* it = oldEntries;  // src: GUESS (high) (iterator over old table)
        for (; oldSize; ++it) {
            --oldSize;
            if (it->next != nullptr) {
                unsigned entryHash;  // src: GUESS (medium) (hash of key)
                BSCRC32_CRC_8Bytes(&entryHash, it->key);
                Entry* table = self->entries;  // src: GUESS (medium)
                if (table) {
                    unsigned mask = self->size - 1;  // src: GUESS (high) (size - 1)
                    Entry* target = &table[entryHash & mask];  // src: GUESS (medium) (home bucket)
                    if (target->next == nullptr) {
                        *target = *it;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        unsigned fc = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;  // src: GUESS (medium) (free entry found by scan)
                        if (fc) {
                            unsigned fo = self->freeOffset;  // src: GUESS (medium) (scan cursor)
                            do {
                                fo = (fo - 1) & mask;
                                self->freeOffset = fo;
                                Entry* cand = &table[fo];  // src: GUESS (medium)
                                if (cand->next == nullptr)
                                    freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }

                        unsigned occupantHash;  // src: GUESS (medium) (hash of occupant key)
                        BSCRC32_CRC_8Bytes(&occupantHash, target->key);
                        Entry* head = &table[occupantHash & (self->size - 1)];  // src: GUESS (medium) (occupant's home bucket)
                        if (target == head) {
                            // Occupant is in its home chain: new entry goes into the free slot.
                            if (freeSlot) {
                                *freeSlot = *it;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            // Occupant is out of place: walk its chain to find the predecessor and move it.
                            for (Entry* cur = head->next; cur != target; cur = cur->next)  // src: GUESS (medium)
                                head = cur;
                            if (freeSlot) {
                                *freeSlot = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeSlot;
                            *target = *it;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }

        // Release the old table.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
