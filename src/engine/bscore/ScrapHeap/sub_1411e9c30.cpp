// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles bucket count, reallocates via ScrapHeap, rehashes chained 16-byte entries with a free-slot c)
// sub_1411e9c30: grow-and-rehash of a 16-byte-entry chained hash table (object at a1)
#include "types/_nested.h"
struct ScrapHeap;
typedef unsigned long long u64;
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace {
struct Ent {
    u64 a;
    u64 b;
};
}

// table layout (inferred): +4 bucket count, +8 spare slots, +0xC free cursor,
// +0x10 free-list head, +0x18 owning heap, +0x20 entry array
extern "C" void sub_1411e9c30(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    unsigned oldCount = table->capacity;  // src: GUESS (medium)
    u64 oldEntries = (u64)table->entries;  // src: GUESS (medium)
    unsigned newCount = 2 * oldCount;  // src: GUESS (medium)
    if (!oldCount)
        newCount = 8;
    Ent* newEntries = (Ent*)ScrapHeap_Allocate((ScrapHeap*)table->allocPad, 0x10ULL * newCount, 8);  // src: GUESS (medium)
    table->entries = newEntries;
    table->capacity = newCount;
    table->free = newCount;
    table->good = newCount;
    if (newEntries && newCount) {
        // clear the chain head of every new bucket
        u64* cursor = &newEntries->b;  // src: GUESS (low)
        do {
            *cursor = 0;
            cursor += 2;
            --newCount;
        } while (newCount);
    }
    if (oldEntries) {
        Ent* oldEntry = (Ent*)oldEntries;  // src: GUESS (medium)
        for (; oldCount; ++oldEntry) {
            --oldCount;
            if (oldEntry->b) {
                int hashOld;  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(&hashOld, *(unsigned short*)oldEntry);
                u64 entries = (u64)table->entries;  // src: GUESS (medium)
                if (entries) {
                    int mask = table->capacity - 1;  // src: GUESS (medium)
                    Ent* bucket = (Ent*)(entries + 0x10ULL * ((unsigned)hashOld & (unsigned)mask));  // src: GUESS (medium)
                    if (bucket->b) {
                        int freeSlots = table->free;  // src: GUESS (medium)
                        Ent* spare = 0;  // src: GUESS (medium)
                        if (freeSlots) {
                            int freeCursor = table->good;  // src: GUESS (medium)
                            Ent* candidate;  // src: GUESS (low)
                            do {
                                candidate = (Ent*)(entries + 0x10ULL * ((unsigned)mask & (unsigned)(freeCursor - 1)));
                                freeCursor = mask & (freeCursor - 1);
                                table->good = freeCursor;
                                if (candidate->b)
                                    candidate = spare;
                                spare = candidate;
                            } while (!candidate);
                            table->free = freeSlots - 1;
                        }
                        int hashBucket;  // src: GUESS (low)
                        BSCRC32_CRC_4Bytes(&hashBucket, *(unsigned short*)bucket);
                        Ent* head = (Ent*)(entries + 0x10ULL * ((unsigned)hashBucket & (unsigned)(table->capacity - 1)));  // src: GUESS (medium)
                        if (bucket == head) {
                            if (spare) {
                                *spare = *oldEntry;
                                spare->b = bucket->b;
                                bucket->b = (u64)spare;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                *(u64*)8 = bucket->b;
                                bucket->b = 0;
                            }
                        } else {
                            for (u64 node = head->b; (Ent*)node != bucket; node = ((Ent*)node)->b)  // src: GUESS (medium)
                                head = (Ent*)node;
                            if (spare) {
                                *spare = *bucket;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->b = (u64)spare;
                            *bucket = *oldEntry;
                            bucket->b = (u64)table->sentinel;
                        }
                    } else {
                        *bucket = *oldEntry;
                        bucket->b = (u64)table->sentinel;
                        --*(int*)&table->free;
                    }
                }
            }
        }
        ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, (void*)oldEntries);
    }
}
