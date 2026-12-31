// name: BSTScatterTable::Resize  // src: GUESS (confidence: high) (doubles capacity, allocates new entry array, rehashes old entries, frees old array)
// sub_1403a37b0: BSTScatterTable (24-byte entries, 64-bit key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0


namespace {

struct Entry {
    unsigned long long key;
    unsigned long long value;
    Entry* next;
};

struct ScatterTable {
    unsigned pad0;
    unsigned capacity;
    unsigned freeCount;
    unsigned freeOffset;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};

}  // namespace

extern "C" void sub_1403a37b0(ScatterTable* self) {
    unsigned oldCap = self->capacity;  // src: GUESS (high)
    Entry* oldEntries = self->entries;  // src: GUESS (high)
    unsigned newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium)

    Entry* newEntries = (Entry*)MemoryManager::Instance().Allocate(sizeof(Entry) * (size_t)newCap, 0, false);  // src: GUESS (medium)

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    if (newEntries && newCap) {
        Entry** p = &newEntries[0].next;  // src: GUESS (medium)
        unsigned n = newCap;  // src: GUESS (medium)
        do {
            *p = nullptr;
            p += 3;
            --n;
        } while (n);
    }

    if (!oldEntries)
        return;

    for (Entry* it = oldEntries; oldCap; ++it) {  // src: GUESS (medium)
        --oldCap;
        if (!it->next)
            continue;

        unsigned hash1;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash1, it->key);
        Entry* table = self->entries;  // src: GUESS (medium)
        if (!table)
            continue;

        unsigned mask = self->capacity - 1;  // src: GUESS (medium)
        Entry* target = &table[hash1 & mask];  // src: GUESS (medium)
        if (!target->next) {
            memcpy_s(target, sizeof(Entry), it, sizeof(Entry));
            target->next = self->sentinel;
            --self->freeCount;
            continue;
        }

        unsigned freeCnt = self->freeCount;  // src: GUESS (medium)
        Entry* freeSlot = nullptr;  // src: GUESS (medium)
        if (freeCnt) {
            unsigned idx = self->freeOffset;  // src: GUESS (low)
            do {
                idx = (idx - 1) & mask;
                self->freeOffset = idx;
                Entry* cand = &table[idx];  // src: GUESS (low)
                if (!cand->next)
                    freeSlot = cand;
            } while (!freeSlot);
            self->freeCount = freeCnt - 1;
        }

        unsigned hash2;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash2, target->key);
        Entry* head = &table[hash2 & (self->capacity - 1)];  // src: GUESS (medium)
        if (target == head) {
            memcpy_s(freeSlot, sizeof(Entry), it, sizeof(Entry));
            freeSlot->next = target->next;
            target->next = freeSlot;
        } else {
            for (Entry* cur = head->next; cur != target; cur = cur->next)  // src: GUESS (medium)
                head = cur;
            memcpy_s(freeSlot, sizeof(Entry), target, sizeof(Entry));
            head->next = freeSlot;
            memcpy_s(target, sizeof(Entry), it, sizeof(Entry));
            target->next = self->sentinel;
        }
    }

    MemoryManager::Instance().Deallocate(oldEntries, false);
}
