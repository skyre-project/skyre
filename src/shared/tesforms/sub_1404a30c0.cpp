// name: BSSimpleList<TESPackage *>::AddTail  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSSimpleList<TESPackage *>::AddTail: goes to the end of the list and adds an element with a new node; the functions that move packages in a list call it)
// Walks a1's [+8] chain to the tail; stores *a2 into an empty tail or links a new 0x10 node (via callback a3 or the MM allocator).
#include "types/Struct_1404a2c50.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"

namespace {
// Struct_1404a30c0_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a30c0_cursor {
    long long item;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404a30c0_cursor) == 0x10, "Struct_1404a30c0_cursor layout");
}
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" void sub_1404a30c0(Struct_1404a2c50* cursor /* src: GUESS (medium) */, s64* src /* src: GUESS (medium) */, long long (*makeNode /* src: GUESS (medium) */)(long long, long long), s64 arg /* src: GUESS (low) */) {
    long long srcVal = *src;  // src: GUESS (medium)
    if (srcVal) {
        Struct_1404a30c0_cursor* walk;  // src: GUESS (high)
        // Advance cursor to the last node of the chain.
        for (walk = (Struct_1404a30c0_cursor*)cursor->next; walk; walk = (Struct_1404a30c0_cursor*)walk->next)
            cursor = (Struct_1404a2c50*)walk;
        if (cursor->package) {
            if (makeNode) {
                *(long long*)&cursor->next = makeNode(srcVal, arg);
            } else {
                // Lazily initialise the MM allocator once before the first allocation.
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                long long* newNode = (long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
                if (newNode) {
                    *newNode = *src;
                    newNode[1] = 0;
                    *(long long*)&cursor->next = (long long)newNode;
                } else {
                    cursor->next = 0;
                }
            }
        } else {
            *(long long*)&cursor->package = srcVal;
        }
    }
}
