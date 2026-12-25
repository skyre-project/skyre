// name: AppendToSimpleList  // src: GUESS (confidence: low) (walks to chain tail, appends a 0x10-byte node via MemoryManager alloc or callback; generic list help)
// Walks to the tail of a1's chain; appends *a2 via a3 callback or a new 0x10-byte node.
#include "types/SimpleListNode.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" volatile int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" void sub_1403b6330(SimpleListNode* chainHead /* src: GUESS (medium) */,
                              u64* item /* src: GUESS (medium) */,
                              unsigned long long (*makeNode /* src: GUESS (medium) */)(unsigned long long, unsigned long long),
                              u64 extra /* src: GUESS (low) */) {
    unsigned long long value = *item;  // src: GUESS (medium)
    if (value) {
        SimpleListNode* node;  // src: GUESS (medium)
        // Walk the chain to its last element.
        for (node = chainHead->next; node; node = node->next)
            chainHead = node;
        if (chainHead->item) {
            if (makeNode) {
                *(unsigned long long*)&chainHead->next = makeNode(value, extra);
            } else {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                unsigned long long* newNode = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                if (newNode) {
                    *newNode = *item;
                    newNode[1] = 0;
                    *(unsigned long long*)&chainHead->next = (unsigned long long)newNode;
                } else {
                    *(unsigned long long*)&chainHead->next = 0;
                }
            }
        } else {
            *(unsigned long long*)&chainHead->item = value;
        }
    }
}
