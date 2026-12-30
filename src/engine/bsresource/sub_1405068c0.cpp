// name: MergeSortLinkedList  // src: GUESS (confidence: medium) (bottom-up merge sort over next-pointer list, keys fetched via vfunc at +0x18, writes head back to *a)
// sub_1405068c0: bottom-up merge sort of a linked list (next +0x18, key obj +0x20, vfunc +0x18), head in *a2
#include "types/BSResource__StreamBase.h"
#include "types/Struct_1405068c0_a0.h"

namespace {
struct Struct_1405068c0_leftNode;
}

namespace {
// Struct_1405068c0_leftNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405068c0_leftNode {
    unsigned char _pad_0[0x18];
    Struct_1405068c0_leftNode* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405068c0_leftNode) == 0x20, "Struct_1405068c0_leftNode layout");
}
extern "C" void** sub_1405068c0(void* a1, void*** listHead);

namespace {
__forceinline unsigned long long keyOf(void** n /* src: GUESS (medium) list node */) {
    void* o = ((Struct_1405068c0_a0*)n)->unk20;  // src: GUESS (medium) key object at +0x20
    if (!o) return 0;
    return (unsigned long long)((BSResource__StreamBase*)o)->DoGetKey();  // class: GUESS (confidence: medium) (read, not recorded)
}
}

extern "C" void** sub_1405068c0(void* ignoredOwner /* src: GUESS (low) unused */, void*** listHead /* src: GUESS (high) list head pointer from *a2 */) {
    (void)ignoredOwner;
    void** left = *listHead;  // src: GUESS (medium) start of the current input list
    if (!left) return nullptr;
    int runSize = 1;  // src: GUESS (medium) run length being merged, doubles each pass
    int runCount;  // src: GUESS (medium) number of runs produced this pass
    int leftLen;  // src: GUESS (medium) nodes remaining in left run
    int leftQuota;  // src: GUESS (medium) left-run quota for the current merge step
    int stepsLeft;  // src: GUESS (medium) steps left while walking the right run
    int rightLen;  // src: GUESS (low) written at init, never read
    Struct_1405068c0_leftNode* right;  // src: GUESS (medium) start of the right run
    void** nextLeft;  // src: GUESS (low) temp next pointer slot
    void** nextRight;  // src: GUESS (low) temp next pointer slot
    void** leftNode;  // src: GUESS (low) temp node holder
    void** rightNode;  // src: GUESS (low) temp node holder
    void** merged = nullptr;  // src: GUESS (medium) head of the merged output list
    void*** tail;  // src: GUESS (medium) write cursor into merged output
    for (;;) {
        runCount = 0;
        merged = nullptr;
        tail = &merged;
        if (!left) goto LABEL_22;
        do {
            leftLen = 0;
            right = (Struct_1405068c0_leftNode*)left;
            ++runCount;
            leftQuota = runSize;
            stepsLeft = runSize;
            rightLen = runSize;  // kept in sync with stepsLeft
            do {
                right = right->next;
                ++leftLen;
                --stepsLeft;
            } while (stepsLeft && right);
            while (leftLen) {
                if (leftQuota && right && keyOf(left) >= keyOf((void**)right)) {
                LABEL_10:
                    nextRight = (void**)&right->next;
                    rightNode = (void**)right;
                    right = right->next;
                    --leftQuota;
                    *tail = rightNode;
                    tail = (void***)nextRight;
                } else {
                    nextLeft = left + 3;
                    leftNode = left;
                    left = (void**)((Struct_1405068c0_a0*)left)->next;
                    --leftLen;
                    *tail = leftNode;
                    tail = (void***)nextLeft;
                }
            }
            if (leftQuota && right)
                goto LABEL_10;
            left = (void**)right;
        } while (right);
    LABEL_22:
        runSize *= 2;
        *tail = nullptr;
        if (runCount != 1) {
            left = merged;
            continue;
        }
        break;
    }
    *listHead = merged;
    return merged;  // src: GUESS (low)
}
