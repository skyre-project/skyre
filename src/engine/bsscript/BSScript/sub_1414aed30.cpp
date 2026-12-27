// name: HashMap::Resize  // src: GUESS (confidence: medium) (doubles bucket count min 8, reallocs via ScrapHeap, reinserts old nodes; called from Insert)
// Rehash/grow a 24-byte-node open hash table (sub_1414aed30): realloc buckets to 2*count (min 8), reinsert old entries.
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <string.h>
struct ScrapHeap;

typedef unsigned long long u64;

extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Node {
    u64 k;
    u64 v;
    Node* next;
};
struct Tab {
    unsigned dummy0;
    unsigned count;
    unsigned used;
    unsigned cursor;
    u64 f10;
    char* heap;
    Node* buckets;
};
__forceinline Node* FindFree_1414aed30(Tab* table, Node* buckets) {
    Node* found = 0;
    unsigned freeCount = table->used;  // src: GUESS (low)
    if (freeCount) {
        unsigned mask = table->count - 1;  // src: GUESS (medium)
        do {
            table->cursor = (table->cursor - 1) & mask;
            Node* cand = &buckets[table->cursor];
            if (!cand->next)
                found = cand;
        } while (!found);
        table->used = freeCount - 1;
    }
    return found;
}
}

// body: MUDCRAB (unmapped/support/FreeFunction_14aed30.cpp)
extern "C" void sub_1414aed30(Tab* table /* src: GUESS (medium) */) {
    unsigned oldCount = table->count;  // src: GUESS (medium)
    Node* oldBuckets = table->buckets;  // src: GUESS (medium)
    unsigned newCount = oldCount ? (oldCount * 2) : 8;  // src: GUESS (medium)

    Node* newBuckets = (Node*)ScrapHeap_Allocate((ScrapHeap*)table->heap, sizeof(Node) * newCount, 8);  // src: GUESS (medium)

    table->buckets = newBuckets;
    table->count = newCount;
    table->used = newCount;
    table->cursor = newCount;

    if (newBuckets) {
        Node* init = newBuckets;  // src: GUESS (high)
        for (unsigned i = newCount; i != 0; --i) {
            init->next = 0;
            ++init;
        }
    }

    if (oldBuckets) {
        Node* entry = oldBuckets;  // src: GUESS (medium)
        while (oldCount--) {
            if (entry->next) {
                unsigned hash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash, entry->k);
                Node* buckets = table->buckets;  // src: GUESS (medium)
                if (buckets) {
                    Node* dest = &buckets[hash & (table->count - 1)];  // src: GUESS (medium)
                    if (!dest->next) {
                        memcpy_s(dest, sizeof(Node), entry, sizeof(Node));
                        dest->next = (Node*)table->f10;
                        table->used--;
                    } else {
                        Node* newEntry = FindFree_1414aed30(table, buckets);  // src: GUESS (medium)
                        unsigned destHash;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&destHash, dest->k);
                        Node* home = &buckets[destHash & (table->count - 1)];  // src: GUESS (medium)
                        if (dest == home) {
                            memcpy_s(newEntry, sizeof(Node), entry, sizeof(Node));
                            newEntry->next = dest->next;
                            dest->next = newEntry;
                        } else {
                            Node* prev = home;  // src: GUESS (medium)
                            while (prev->next != dest)
                                prev = prev->next;
                            memcpy_s(newEntry, sizeof(Node), dest, sizeof(Node));
                            prev->next = newEntry;
                            memcpy_s(dest, sizeof(Node), entry, sizeof(Node));
                            dest->next = (Node*)table->f10;
                        }
                    }
                }
            }
            ++entry;
        }
        ScrapHeap_Deallocate((ScrapHeap*)table->heap, oldBuckets);
    }
}
