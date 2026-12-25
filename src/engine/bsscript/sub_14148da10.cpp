// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates table via heap, rehashes old entries with Brent-style collision )
// sub_14148da10: grows and rehashes a 0x28-byte-entry scatter table
#include <stdint.h>
struct ScrapHeap;

typedef unsigned long long u64;

extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {

struct Entry {
    u64 key;
    u64 val0;
    u64 val1;
    u64 val2;
    Entry* next;
};

struct ScatterTable {
    unsigned int pad0;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int freeOffset;
    Entry* sentinel;
    char* heap;
    Entry* table;
};

}  // namespace

extern "C" void sub_14148da10(ScatterTable* self) {
    // Old capacity drives the rehash loop below; new capacity doubles it (min 8).
    unsigned int oldCap = self->capacity;  // src: GUESS (high) (copied from self->capacity)
    Entry* oldTable = self->table;  // src: GUESS (high) (copied from self->table)
    unsigned int newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium) (doubling with minimum of 8)

    Entry* newTable = (Entry*)ScrapHeap_Allocate((ScrapHeap*)self->heap, (u64)newCap * sizeof(Entry), 8);  // src: GUESS (high) (allocation result stored to table)
    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    // Clear the next pointer of every new entry.
    if (newTable && newCap) {
        Entry** pNext = &newTable->next;  // src: GUESS (medium) (cursor over next-pointer fields)
        unsigned int count = newCap;  // src: GUESS (high) (loop counter over new capacity)
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    // Reinsert every live entry from the old table into the new one.
    if (oldTable) {
        for (Entry* cur = oldTable; oldCap; ++cur) {  // src: GUESS (medium) (cursor over old entries)
            --oldCap;
            if (cur->next) {
                unsigned int hash1;  // src: GUESS (medium) (primary hash of key)
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                Entry* tbl = self->table;  // src: GUESS (high) (current table after growth)
                if (tbl) {
                    unsigned int mask = self->capacity - 1;  // src: GUESS (high) (capacity is power of two)
                    Entry* target = &tbl[hash1 & mask];  // src: GUESS (medium) (primary slot)
                    if (!target->next) {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        // Collision: search downward for a free slot.
                        unsigned int freeCnt = self->freeCount;  // src: GUESS (medium) (remaining free slots)
                        Entry* freeEntry = nullptr;  // src: GUESS (medium) (free slot found)
                        if (freeCnt) {
                            unsigned int offset = self->freeOffset;  // src: GUESS (high) (scan position)
                            do {
                                offset = (offset - 1) & mask;
                                self->freeOffset = offset;
                                Entry* cand = &tbl[offset];  // src: GUESS (medium) (candidate free slot)
                                if (!cand->next)
                                    freeEntry = cand;
                            } while (!freeEntry);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned int hash2;  // src: GUESS (medium) (hash of displaced key)
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        Entry* obstacle = &tbl[hash2 & (self->capacity - 1)];  // src: GUESS (medium) (home slot of displaced entry)
                        if (target == obstacle) {
                            if (freeEntry) {
                                *freeEntry = *cur;
                                freeEntry->next = target->next;
                                target->next = freeEntry;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                freeEntry->next = target->next;
                                target->next = freeEntry;
                            }
                        } else {
                            // Walk the displaced entry's chain to find its predecessor.
                            for (Entry* p = obstacle->next; p != target; p = p->next)  // src: GUESS (medium) (chain walker)
                                obstacle = p;
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            obstacle->next = freeEntry;
                            *target = *cur;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }
        ScrapHeap_Deallocate((ScrapHeap*)self->heap, oldTable);
    }
}
