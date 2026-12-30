// name: MergeSortLinkedListByKey  // src: GUESS (confidence: medium) (bottom-up run-doubling merge of a next+0x18 list, keyed by payload vtable slot 3)
#include "types/BSResource__StreamBase.h"
#include "skd_ints.h"

namespace {
// Struct_140fca080_leftHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fca080_leftHead {
    unsigned char _pad_0[0x18];
    unsigned char next[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* leftPayload;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140fca080_leftHead) == 0x28, "Struct_140fca080_leftHead layout");
}

namespace {
// Struct_140fca080_rightHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fca080_rightHead {
    unsigned char _pad_0[0x18];
    long long next;                    // 18  src: GUESS (medium)
    void* rightPayload;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140fca080_rightHead) == 0x28, "Struct_140fca080_rightHead layout");
}

namespace {
// Struct_140fca080_leftPayload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fca080_leftPayload {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140fca080_leftPayload) == 0x8, "Struct_140fca080_leftPayload layout");
}
// sub_140fca080 -- bottom-up merge of a singly linked list (next at +0x18, sort key via vt[3]() on the
// payload at +0x20), run-length doubling from 1; the merged list head is stored back to *listHeadSlot. This is the
// same merge shape as sub_140429ce0 (separate TU). Partial: transcribed from the decompiled control flow.

extern "C" void sub_140fca080(void* unusedPrimary, s64* p2 /* src: GUESS (high) */);

extern "C" void sub_140fca080(void* unusedPrimary /* src: GUESS (medium) */, s64* listHeadSlot /* src: GUESS (medium) */) {
    if (*listHeadSlot == 0) return;
    int runLength = 1;  // src: GUESS (medium) run length, doubles each pass
    Struct_140fca080_leftHead* leftHead = (Struct_140fca080_leftHead*)*listHeadSlot;  // src: GUESS (medium) head of the current left run
    s64 mergedHead = 0;  // src: GUESS (medium) head of the list being rebuilt
    long long* linkSlot = &mergedHead;  // src: GUESS (medium) link field to write the next node into
    int passCount = 0;  // src: GUESS (medium) number of runs merged this pass
    int leftRemaining = 0;  // src: GUESS (medium) nodes left in the left run
    int rightRemaining = 0;  // src: GUESS (medium) nodes left in the right run
    int stepsLeft = 0;  // src: GUESS (low) countdown while splitting off the right run
    Struct_140fca080_rightHead* rightHead = 0;  // src: GUESS (medium) head of the right run
    s64 savedNext = 0;  // src: GUESS (low) temp holding a node's next link
    long long* nextField = 0;  // src: GUESS (low) address of a node's next link
    unsigned long long leftKey = 0;  // src: GUESS (medium) sort key of the left node
    unsigned long long rightKey = 0;  // src: GUESS (medium) sort key of the right node
    (void)unusedPrimary;
    for (;;) {
        passCount = 0;
        mergedHead = 0;
        linkSlot = &mergedHead;
        if (leftHead == 0) goto LAB_140fca193;
    LAB_140fca0e0:
        leftRemaining = 0;
        passCount = passCount + 1;
        rightHead = (Struct_140fca080_rightHead*)leftHead;
        stepsLeft = runLength;
        do {
            rightHead = (Struct_140fca080_rightHead*)rightHead->next;
            leftRemaining = leftRemaining + 1;
            stepsLeft = stepsLeft - 1;
            rightRemaining = runLength;
            if (stepsLeft == 0) break;
        } while (rightHead != 0);
    LAB_140fca100:
        for (;;) {
            if (leftRemaining != 0) {
                if (rightRemaining != 0 && rightHead != 0) {
                    Struct_140fca080_leftPayload* leftPayload = (Struct_140fca080_leftPayload*)leftHead->leftPayload;  // src: GUESS (low)
                    leftKey = 0;
                    if (leftPayload != 0) leftKey = (unsigned long long)((BSResource__StreamBase*)leftPayload)->DoGetKey();
                    Struct_140fca080_leftPayload* rightPayload = (Struct_140fca080_leftPayload*)rightHead->rightPayload;  // src: GUESS (low)
                    rightKey = 0;
                    if (rightPayload != 0) rightKey = (unsigned long long)((BSResource__StreamBase*)rightPayload)->DoGetKey();
                    if (rightKey <= leftKey) {
                        nextField = &rightHead->next;
                        savedNext = *nextField;
                        rightRemaining = rightRemaining - 1;
                        *linkSlot = (long long)rightHead;
                        rightHead = (Struct_140fca080_rightHead*)savedNext;
                        linkSlot = nextField;
                        continue;
                    }
                }
                nextField = (long long*)&leftHead->next;
                savedNext = *nextField;
                leftRemaining = leftRemaining - 1;
                *linkSlot = (long long)leftHead;
                leftHead = (Struct_140fca080_leftHead*)savedNext;
                linkSlot = nextField;
                continue;
            }
            if (rightRemaining == 0 || rightHead == 0) break;
            nextField = &rightHead->next;
            savedNext = *nextField;
            rightRemaining = rightRemaining - 1;
            *linkSlot = (long long)rightHead;
            rightHead = (Struct_140fca080_rightHead*)savedNext;
            linkSlot = nextField;
        }
        leftHead = (Struct_140fca080_leftHead*)rightHead;
        if (rightHead != 0) goto LAB_140fca0e0;
    LAB_140fca193:
        runLength = runLength * 2;
        *linkSlot = 0;
        leftHead = (Struct_140fca080_leftHead*)mergedHead;
        if (passCount == 1) break;
    }
    *listHeadSlot = mergedHead;
}
