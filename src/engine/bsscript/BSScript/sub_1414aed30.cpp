// name: HashMap::Resize  // src: GUESS (confidence: medium) (doubles bucket count min 8, reallocs via ScrapHeap, reinserts old nodes; called from Insert)
// Rehash/grow a 24-byte-node open hash table (sub_1414aed30): realloc buckets to 2*count (min 8), reinsert old entries.
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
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
__forceinline void cp24(Node* d, const Node* s) {
    _mm_storeu_ps((float*)d, _mm_loadu_ps((const float*)s));
    *(double*)&d->next = *(const double*)&s->next;
}
}

extern "C" void sub_1414aed30(Tab* table /* src: GUESS (medium) */) {
    unsigned oldCount = table->count;  // src: GUESS (medium)
    Node* oldBuckets = table->buckets;  // src: GUESS (medium)
    unsigned newCount = 2 * oldCount;  // src: GUESS (medium)
    if (!oldCount)
        newCount = 8;
    Node* newBuckets = (Node*)ScrapHeap_Allocate((ScrapHeap*)table->heap, 0x18ULL * newCount, 8);  // src: GUESS (medium)
    table->buckets = newBuckets;
    table->count = newCount;
    table->used = newCount;
    table->cursor = newCount;
    if (newBuckets && newCount) {
        Node* fill = newBuckets;  // src: GUESS (high)
        do {
            fill->next = 0;
            fill++;
            --newCount;
        } while (newCount);
    }
    if (oldBuckets) {
        for (Node* src = oldBuckets; oldCount; src++) {  // src: GUESS (medium)
            --oldCount;
            if (src->next) {
                unsigned hash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash, src->k);
                Node* buckets = table->buckets;  // src: GUESS (medium)
                if (buckets) {
                    unsigned mask = table->count - 1;  // src: GUESS (medium)
                    Node* slot = &buckets[hash & mask];  // src: GUESS (medium)
                    if (slot->next) {
                        unsigned freeCount = table->used;  // src: GUESS (low)
                        Node* freeNode = 0;  // src: GUESS (medium)
                        if (freeCount) {
                            unsigned cursor = table->cursor;  // src: GUESS (low)
                            Node* cand;  // src: GUESS (low)
                            do {
                                cursor = mask & (cursor - 1);
                                table->cursor = cursor;
                                cand = &buckets[cursor];
                                if (cand->next)
                                    cand = freeNode;
                                freeNode = cand;
                            } while (!cand);
                            table->used = freeCount - 1;
                        }
                        unsigned hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&hash2, slot->k);
                        Node* targetSlot = &buckets[hash2 & (table->count - 1)];  // src: GUESS (medium)
                        if (slot == targetSlot) {
                            if (freeNode) {
                                cp24(freeNode, src);
                                freeNode->next = slot->next;
                                slot->next = freeNode;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                freeNode->next = slot->next;
                                slot->next = 0;
                            }
                        } else {
                            for (Node* chain = targetSlot->next; chain != slot; chain = chain->next)  // src: GUESS (medium)
                                targetSlot = chain;
                            if (freeNode) {
                                cp24(freeNode, slot);
                                freeNode->next = slot->next;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            targetSlot->next = freeNode;
                            cp24(slot, src);
                            slot->next = (Node*)table->f10;
                        }
                    } else {
                        cp24(slot, src);
                        slot->next = (Node*)table->f10;
                        table->used--;
                    }
                }
            }
        }
        ScrapHeap_Deallocate((ScrapHeap*)table->heap, oldBuckets);
    }
}
