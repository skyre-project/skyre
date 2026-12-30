// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity from 0x40, reallocates bucket array at +0x618, rehashes nodes; caller is InsertOrAs)
// Rehash/grow a chained hash table with 24-byte nodes (u32 key), bucket ptr at +0x618, initial capacity 0x40.
#include "types/Struct_1404e33a0.h"
#include <windows.h>

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace {
struct Node {
    unsigned key;
    unsigned long long val;
    Node* next;
};
}

extern "C" unsigned long long sub_1404e3640(Struct_1404e33a0* self /* src: GUESS (medium) */) {
    int oldCap = self->capacity;  // src: GUESS (medium)
    Node* oldBuckets = (Node*)self->entries;  // src: GUESS (medium)
    unsigned long long ret = (unsigned)(2 * oldCap);  // src: GUESS (medium)
    if (!oldCap)
        ret = 0x40;  // initial capacity
    self->capacity = ret;
    Node* newBuckets = (Node*)&self->unk18;  // src: GUESS (medium)
    self->freeCount = ret;
    *(Node**)&self->entries = newBuckets;
    self->lastFree = ret;
    // clear the new bucket array
    if (((char*)self) != (char*)0xFFFFFFFFFFFFFFE8ULL && (unsigned)ret) {
        Node* cursor = newBuckets;  // src: GUESS (medium)
        unsigned remaining = ret;  // src: GUESS (medium)
        do {
            cursor->next = 0;
            cursor++;
            remaining--;
        } while (remaining);
    }
    if (oldBuckets && oldCap) {
        do {
            --oldCap;
            if (oldBuckets->next) {
                unsigned hash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&hash, oldBuckets->key);
                Node* buckets = (Node*)self->entries;  // src: GUESS (medium)
                if (buckets) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (medium)
                    Node* slot = buckets + (hash & mask);  // src: GUESS (medium)
                    if (slot->next) {
                        int freeCount = self->freeCount;  // src: GUESS (low)
                        Node* spare = nullptr;  // src: GUESS (low)
                        if (freeCount) {
                            unsigned idx = self->lastFree;  // src: GUESS (low)
                            Node* cand;  // src: GUESS (low)
                            do {
                                idx = mask & (idx - 1);
                                self->lastFree = idx;
                                cand = buckets + idx;
                                if (cand->next) cand = spare;
                                spare = cand;
                            } while (!cand);
                            self->freeCount = freeCount - 1;
                        }
                        unsigned hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&hash2, slot->key);
                        Node* home = buckets + (hash2 & (unsigned)(self->capacity - 1));  // src: GUESS (medium)
                        if (slot == home) {
                            if (spare) {
                                *spare = *oldBuckets;
                                ret = (unsigned long long)slot->next;
                                spare->next = (Node*)ret;
                                slot->next = spare;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                ret = (unsigned long long)slot->next;
                                *(volatile unsigned long long*)0x10 = ret;
                                slot->next = 0;
                            }
                        } else {
                            Node* it;  // src: GUESS (low)
                            for (it = home->next; it != slot; it = it->next)
                                home = it;
                            if (spare) {
                                *spare = *slot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            home->next = spare;
                            *slot = *oldBuckets;
                            ret = (unsigned long long)*(Node**)&self->sentinel;
                            slot->next = (Node*)ret;
                        }
                    } else {
                        *slot = *oldBuckets;
                        ret = (unsigned long long)*(Node**)&self->sentinel;
                        slot->next = (Node*)ret;
                        --*(int*)&self->freeCount;
                    }
                }
            }
            oldBuckets++;
        } while (oldCap);
    }
    return ret;  // src: GUESS (low)
}
