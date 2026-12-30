// name: BSTBTree::FreeSubtree  // src: GUESS (confidence: medium) (recurses over child count plus one child pointers, then frees the node or puts it on the free list)
#include "types/ScriptReferenceListNode.h"
#include "types/Struct_14148fc20.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" __int64 sub_14148fc20(Struct_14148fc20*, u64* slot, __int64 a3, unsigned char destroy);

extern "C" __int64 sub_14148fc20(Struct_14148fc20* self /* src: GUESS (low) */, u64* slot /* src: GUESS (medium) */, __int64 a3, unsigned char destroy /* src: GUESS (medium) */) {
    ScriptReferenceListNode* node = (ScriptReferenceListNode*)(*slot);  // src: GUESS (medium)
    s64 ret;  // src: GUESS (medium)
    if (node) {
        int childCount = node->childCount;  // src: GUESS (high)
        if (childCount) {
            unsigned __int64 childSlot = (unsigned long long)&node->next;  // src: GUESS (medium)
            // recurse over all children, then the last one
            do {
                sub_14148fc20(self, (u64*)childSlot, a3, destroy);
                childSlot += 8;
                --childCount;
            } while (childCount);
            sub_14148fc20(self, (u64*)childSlot, a3, destroy);
        }
        if (destroy) {
            DeallocateFromScrapHeap(self, node);
            *(int*)&self->unk0C -= 6;
            ret = 0;
        } else {
            // push node onto the free list at ctx+0x18
            *(unsigned long long*)&node->next = self->freeHead;
            ret = 0;
            node->childCount = 0;
            self->freeHead = (unsigned __int64)node;
        }
        *slot = 0;
    } else {
        *slot = 0;
        return 0;
    }
    return ret;  // src: GUESS (low)
}
