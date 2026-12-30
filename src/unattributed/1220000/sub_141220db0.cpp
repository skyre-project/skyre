// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reinserts chained nodes into inline array, has free-slot scan, mirrors scatter-tab)
// sub_141220db0: grow/rehash a fixed-storage chained hash table (0x18-byte nodes, next link at +0x10, 0 == empty
// bucket) into the inline node array at +0x18; capacity doubles (8 when empty). Retail quirks are kept: the
// hash helper reads one byte of the node, and the "no free slot" error paths write through a null slot.
#include "types/Struct_141220a50.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>

extern "C" unsigned int BSCRC32_GenerateCRC_e2510(void* out, const char* data, unsigned int len);  // 140ce2510
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace {
struct Node {
    unsigned long long a, b;
    Node* next;
};
}

extern "C" long long sub_141220db0(Struct_141220a50* self /* src: GUESS (high) */) {
    unsigned bucketCount = self->capacity;  // src: GUESS (medium)
    Node* oldNodes = (Node*)self->entries;  // src: GUESS (medium)
    long long retVal = (unsigned)(2 * bucketCount);  // src: GUESS (low)
    if (!bucketCount)
        retVal = 8;
    self->capacity = retVal;
    unsigned long long inlineNodes = (unsigned long long)(&self->unk18);  // src: GUESS (medium)
    self->freeCount = retVal;
    self->entries = inlineNodes;
    self->freeIndex = retVal;
    if (inlineNodes && (unsigned)retVal) {
        // clear the next link of every new bucket
        unsigned long long* zeroCursor = (unsigned long long*)(inlineNodes + 0x10);  // src: GUESS (low)
        unsigned remaining = retVal;  // src: GUESS (low)
        do {
            *zeroCursor = 0;
            zeroCursor += 3;
        } while (--remaining);
    }
    if (oldNodes && bucketCount) {
        do {
            --bucketCount;
            if (oldNodes->next) {
                unsigned hashA;  // src: GUESS (low)
                BSCRC32_GenerateCRC_e2510(&hashA, (const char*)oldNodes, 1);
                char* table = (char*)self->entries;  // src: GUESS (medium)
                if (table) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (medium)
                    Node* dst = (Node*)(table + 0x18 * (unsigned long long)(hashA & mask));  // src: GUESS (medium)
                    if (dst->next) {
                        unsigned freeCount = self->freeCount;  // src: GUESS (medium)
                        Node* freeSlot = 0;  // src: GUESS (medium)
                        if (freeCount) {
                            unsigned freeIdx = self->freeIndex;  // src: GUESS (medium)
                            Node* candidate;  // src: GUESS (low)
                            do {
                                freeIdx = (freeIdx - 1) & mask;
                                self->freeIndex = freeIdx;
                                candidate = (Node*)(table + 0x18 * (unsigned long long)freeIdx);
                                if (candidate->next)
                                    candidate = freeSlot;
                                freeSlot = candidate;
                            } while (!candidate);
                            self->freeCount = freeCount - 1;
                        }
                        unsigned hashB;  // src: GUESS (low)
                        BSCRC32_GenerateCRC_e2510(&hashB, (const char*)dst, 1);
                        Node* chainHead = (Node*)(table + 0x18 * (unsigned long long)(hashB & (self->capacity - 1)));  // src: GUESS (medium)
                        if (dst == chainHead) {
                            if (freeSlot) {
                                *freeSlot = *oldNodes;
                                retVal = (long long)dst->next;
                                freeSlot->next = (Node*)retVal;
                                dst->next = freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                retVal = (long long)dst->next;
                                *(volatile long long*)&freeSlot->next = retVal;  // src: GUESS (confidence: medium) (read off the code: member Node)
                                dst->next = freeSlot;
                            }
                        } else {
                            for (Node* walk = chainHead->next; walk != dst; walk = walk->next)
                                chainHead = walk;
                            if (freeSlot) {
                                *freeSlot = *dst;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            chainHead->next = freeSlot;
                            *dst = *oldNodes;
                            retVal = self->sentinel;
                            dst->next = (Node*)retVal;
                        }
                    } else {
                        *dst = *oldNodes;
                        retVal = self->sentinel;
                        dst->next = (Node*)retVal;
                        --self->freeCount;
                    }
                }
            }
            oldNodes += 1;
        } while (bucketCount);
    }
    return retVal;  // src: GUESS (low)
}
