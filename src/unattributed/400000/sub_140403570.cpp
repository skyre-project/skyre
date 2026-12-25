// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates via MemoryManager, reinserts nodes using free-slot scan and chain )
// Rehash/grow a 24-byte-node chained hash table at a1 (resize to 2*count, reinsert nodes from old table).
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
struct Ent {
    unsigned long long a;
    unsigned long long b;
    Ent* next;
};
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" void sub_140403570(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldCount = table->capacity;  // src: GUESS (medium) bucket count before resize
    Ent* oldNodes = (Ent*)table->entries;  // src: GUESS (medium) old bucket array
    unsigned newCount = 2u * (unsigned)oldCount;  // src: GUESS (medium) doubled bucket count
    if (!oldCount)
        newCount = 8;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Ent* newNodes = (Ent*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCount, 0, 0);  // src: GUESS (medium) new bucket array
    table->entries = newNodes;
    table->capacity = newCount;
    table->free = newCount;
    table->good = newCount;
    if (newNodes && newCount) {
        char* clearPtr = (char*)&newNodes->next;  // src: GUESS (medium) walks next-field of each new node [retyped member none: GUESS (confidence: medium), read off the code]
        do {
            *(void**)clearPtr = 0;
            clearPtr += 0x18;
            --newCount;
        } while (newCount);
    }
    if (oldNodes) {
        for (Ent* oldNode = oldNodes; oldCount; oldNode++) {  // src: GUESS (medium) iterates old buckets
            --oldCount;
            if (oldNode->next) {
                unsigned hash;  // src: GUESS (low) hash of old key
                BSCRC32_CRC_8Bytes(&hash, oldNode->a);
                Ent* nodes = (Ent*)table->entries;  // src: GUESS (medium) current bucket array
                if (nodes) {
                    int mask = table->capacity - 1;  // src: GUESS (medium) bucket mask
                    Ent* bucket = nodes + (hash & (unsigned)mask);  // src: GUESS (medium) home bucket of old node
                    if (bucket->next) {
                        int freeCount = table->free;  // src: GUESS (low) free-slot counter
                        Ent* freeNode = 0;  // src: GUESS (low) free slot found by scan
                        if (freeCount) {
                            unsigned freeIdx = table->good;  // src: GUESS (low) free-slot cursor
                            do {
                                freeIdx = (unsigned)mask & (freeIdx - 1);
                                table->good = freeIdx;
                                Ent* cand = nodes + freeIdx;  // src: GUESS (low) candidate free slot
                                if (cand->next)
                                    cand = freeNode;
                                freeNode = cand;
                            } while (!freeNode);
                            table->free = freeCount - 1;
                        }
                        unsigned hash2;  // src: GUESS (low) hash of displaced key
                        BSCRC32_CRC_8Bytes(&hash2, bucket->a);
                        Ent* home = nodes + (hash2 & (unsigned)(table->capacity - 1));  // src: GUESS (medium) home bucket of displaced node
                        if (bucket == home) {
                            if (freeNode) {
                                freeNode->a = oldNode->a;
                                freeNode->b = oldNode->b;
                                freeNode->next = oldNode->next;
                                freeNode->next = bucket->next;
                                bucket->next = freeNode;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                ((Ent*)0)->next = bucket->next;
                                bucket->next = 0;
                            }
                        } else {
                            for (Ent* j = home->next; j != bucket; j = j->next)  // src: GUESS (medium) walks chain to find predecessor
                                home = j;
                            if (freeNode) {
                                freeNode->a = bucket->a;
                                freeNode->b = bucket->b;
                                freeNode->next = bucket->next;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            home->next = freeNode;
                            bucket->a = oldNode->a;
                            bucket->b = oldNode->b;
                            bucket->next = oldNode->next;
                            bucket->next = (Ent*)table->sentinel;
                        }
                    } else {
                        bucket->a = oldNode->a;
                        bucket->b = oldNode->b;
                        bucket->next = oldNode->next;
                        bucket->next = (Ent*)table->sentinel;
                        --*(int*)&table->free;
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldNodes, 0);
    }
}
