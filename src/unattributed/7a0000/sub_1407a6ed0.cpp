// name: BSTHashMap::Rehash  // src: GUESS (confidence: medium) (doubles capacity, reinitializes buckets, re-inserts old nodes via hash callee, free-slot scan)
// Rehash/grow a chained hash table with 24-byte nodes (u32 key), bucket ptr at +0x618, initial capacity 0x40.
#include "types/Struct_1407a6be0.h"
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

extern "C" unsigned long long sub_1407a6ed0(Struct_1407a6be0* self /* src: GUESS (medium) hash table object */) {
    int oldCap = self->capacity;  // src: GUESS (medium) current capacity
    Node* oldNodes = (Node*)self->entries;  // src: GUESS (medium) old bucket array
    unsigned long long ret = (unsigned)(2 * oldCap);  // src: GUESS (medium) new capacity / return value
    if (!oldCap)
        ret = 0x40;  // initial capacity when table is empty
    self->capacity = ret;
    Node* newNodes = (Node*)&self->unk18;  // src: GUESS (low) inline bucket storage
    self->freeCount = ret;
    *(Node**)&self->entries = newNodes;
    self->freeIndex = ret;
    if (((char*)self) != (char*)0xFFFFFFFFFFFFFFE8ULL && (unsigned)ret) {
        Node* cur = newNodes;  // src: GUESS (low) cursor over new buckets
        unsigned remaining = ret;  // src: GUESS (low) buckets left to clear
        do {
            cur->next = 0;
            cur++;
            remaining--;
        } while (remaining);
    }
    if (oldNodes && oldCap) {
        do {
            --oldCap;
            if (oldNodes->next) {
                unsigned hash;  // src: GUESS (low) hash of old key
                BSCRC32_CRC_4Bytes(&hash, oldNodes->key);
                Node* nodes = (Node*)self->entries;  // src: GUESS (medium) current bucket array
                if (nodes) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (medium) bucket index mask
                    Node* slot = nodes + (hash & mask);  // src: GUESS (medium) target bucket
                    if (slot->next) {
                        int freeCount = self->freeCount;  // src: GUESS (low) free slot count
                        Node* freeSlot = nullptr;  // src: GUESS (low) free slot found by scan
                        if (freeCount) {
                            unsigned freeIdx = self->freeIndex;  // src: GUESS (low) free scan index
                            Node* cand;  // src: GUESS (low) candidate slot
                            do {
                                freeIdx = mask & (freeIdx - 1);
                                self->freeIndex = freeIdx;
                                cand = nodes + freeIdx;
                                if (cand->next) cand = freeSlot;
                                freeSlot = cand;
                            } while (!cand);
                            self->freeCount = freeCount - 1;
                        }
                        unsigned hash2;  // src: GUESS (low) hash of occupant key
                        BSCRC32_CRC_4Bytes(&hash2, slot->key);
                        Node* home = nodes + (hash2 & (unsigned)(self->capacity - 1));  // src: GUESS (low) occupant's home bucket
                        if (slot == home) {
                            if (freeSlot) {
                                *freeSlot = *oldNodes;
                                ret = (unsigned long long)slot->next;
                                freeSlot->next = (Node*)ret;
                                slot->next = freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                ret = (unsigned long long)slot->next;
                                *(volatile unsigned long long*)0x10 = ret;
                                slot->next = 0;
                            }
                        } else {
                            Node* it;  // src: GUESS (low) walks chain to find predecessor
                            for (it = home->next; it != slot; it = it->next)
                                home = it;
                            if (freeSlot) {
                                *freeSlot = *slot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            home->next = freeSlot;
                            *slot = *oldNodes;
                            ret = (unsigned long long)*(Node**)&self->sentinel;
                            slot->next = (Node*)ret;
                        }
                    } else {
                        *slot = *oldNodes;
                        ret = (unsigned long long)*(Node**)&self->sentinel;
                        slot->next = (Node*)ret;
                        --*(int*)&self->freeCount;
                    }
                }
            }
            oldNodes++;
        } while (oldCap);
    }
    return ret;  // src: GUESS (low)
}
