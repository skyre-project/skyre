// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates node array, re-inserts chained entries via key hash, frees old array)
// sub_140811080: grow/rehash a heap-allocated chained hash table (0x18-byte nodes at +0x20, next link at +0x10,
// 0 == empty bucket, +4 capacity, +8 free count, +0xc free cursor, +0x10 end-of-chain sentinel). Capacity doubles
// (8 when empty); entries are re-inserted using the 32-bit key at node+0, then the old node array is freed. Retail quirks are
// kept: the "no free slot" error paths write through a null slot.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long MemoryManager_Deallocate_de6a0(char* mm, void* p, int flag);  // 140cde6a0
extern "C" unsigned int* BSCRC32_CRC_4Bytes(unsigned int* out, unsigned key);  // 140ce2570
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct Node {
    unsigned long long a, b;
    Node* next;
};
}

extern "C" long long sub_140811080(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    unsigned capacity = table->capacity;  // src: GUESS (medium)
    Node* oldNodes = (Node*)table->entries;  // src: GUESS (medium)
    unsigned newCapacity = 2 * capacity;  // src: GUESS (medium)
    if (!capacity)
        newCapacity = 8;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    long long newNodes = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ull * newCapacity, 0, false);  // src: GUESS (medium)
    *(long long*)&table->entries = newNodes;
    table->capacity = newCapacity;
    table->free = newCapacity;
    table->good = newCapacity;
    if (newNodes && newCapacity) {
        unsigned long long* cursor = (unsigned long long*)(newNodes + 0x10);  // src: GUESS (medium)
        do {
            *cursor = 0;
            cursor += 3;
            --newCapacity;
        } while (newCapacity);
    }
    if (oldNodes) {
        for (Node* node = oldNodes; capacity; node += 1) {  // src: GUESS (medium)
            --capacity;
            if (node->next) {
                unsigned hashKey;  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(&hashKey, *(unsigned*)node);
                char* nodes = (char*)table->entries;  // src: GUESS (medium)
                if (nodes) {
                    unsigned mask = table->capacity - 1;  // src: GUESS (medium)
                    Node* bucket = (Node*)(nodes + 0x18 * (unsigned long long)(hashKey & mask));  // src: GUESS (medium)
                    if (bucket->next) {
                        unsigned freeCount = table->free;  // src: GUESS (medium)
                        Node* freeSlot = 0;  // src: GUESS (medium)
                        if (freeCount) {
                            unsigned freeCursor = table->good;  // src: GUESS (medium)
                            Node* candidate;  // src: GUESS (low)
                            do {
                                freeCursor = (freeCursor - 1) & mask;
                                table->good = freeCursor;
                                candidate = (Node*)(nodes + 0x18 * (unsigned long long)freeCursor);
                                if (candidate->next)
                                    candidate = freeSlot;
                                freeSlot = candidate;
                            } while (!candidate);
                            table->free = freeCount - 1;
                        }
                        unsigned homeKey;  // src: GUESS (low)
                        BSCRC32_CRC_4Bytes(&homeKey, *(unsigned*)bucket);
                        Node* head = (Node*)(nodes + 0x18 * (unsigned long long)(homeKey & (table->capacity - 1)));  // src: GUESS (medium)
                        if (bucket == head) {
                            if (freeSlot) {
                                *freeSlot = *node;
                                freeSlot->next = bucket->next;
                                bucket->next = freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                *(volatile long long*)&freeSlot->next = (long long)bucket->next;  // src: GUESS (confidence: medium) (read off the code: member Node)
                                bucket->next = freeSlot;
                            }
                        } else {
                            for (Node* probe = head->next; probe != bucket; probe = probe->next)  // src: GUESS (medium)
                                head = probe;
                            if (freeSlot) {
                                *freeSlot = *bucket;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeSlot;
                            *bucket = *node;
                            bucket->next = (Node*)table->sentinel;
                        }
                    } else {
                        *bucket = *node;
                        bucket->next = (Node*)table->sentinel;
                        --table->free;
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Deallocate_de6a0((char*)&MemoryManager_Instance_cbuffer, oldNodes, 0);
    }
    return newNodes;  // src: GUESS (low)
}
