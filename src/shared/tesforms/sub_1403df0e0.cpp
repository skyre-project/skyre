// name: AppendToSimpleList  // src: GUESS (confidence: low) (walks a node[1] link chain to the tail, then stores value or allocates a 16-byte node via MemoryMana)
#include "types/MemoryManager.h"
#include "skd_ints.h"

#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403df0e0_srcValue: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403df0e0_srcValue {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
}
struct MemoryManager;
namespace {
// Struct_1403df0e0_last: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403df0e0_last {
    long long item;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403df0e0_last) == 0x10, "Struct_1403df0e0_last layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// Appends a value to a linked list; the optional callback computes the stored link, otherwise a node is allocated from the memory manager.
extern "C" void sub_1403df0e0(Struct_1403df0e0_last* node /* src: GUESS (low) */, s64* srcValue /* src: GUESS (medium) */, long long (*transform)(long long, long long) /* src: GUESS (medium) */, s64 arg /* src: GUESS (low) */) {
    long long value = *srcValue;  // src: GUESS (medium)
    if (value) {
        Struct_1403df0e0_last* last = (Struct_1403df0e0_last*)node->next;  // src: GUESS (low)
        // Walk the node[1] chain to the tail before appending.
        while (last) {
            node = last;
            last = (Struct_1403df0e0_last*)last->next;
        }
        if (node->item) {
            if (transform) {
                node->next = transform(value, arg);
            } else {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                long long* newNode = (long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                if (newNode) {
                    *newNode = *srcValue;
                    ((Struct_1403df0e0_srcValue*)newNode)->next = 0;
                    node->next = (long long)newNode;
                } else {
                    node->next = 0;
                }
            }
        } else {
            node->item = value;
        }
    }
}
