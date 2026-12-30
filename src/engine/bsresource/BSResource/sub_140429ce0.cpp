// name: MergeSortLinkedListByKey  // src: GUESS (confidence: medium) (bottom-up run-doubling merge of a list via next at +0x18, keys from vtable[3] on payload)
#include "skd_ints.h"
#include "placeholder_slots.h"

namespace {
// Struct_140429ce0_cursorB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140429ce0_cursorB {
    unsigned char _pad_0[0x18];
    long long next;                    // 18  src: GUESS (medium)
    void* payloadB;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140429ce0_cursorB) == 0x28, "Struct_140429ce0_cursorB layout");
}

namespace {
// Struct_140429ce0_listA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140429ce0_listA {
    unsigned char _pad_0[0x18];
    unsigned char next[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* payloadA;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140429ce0_listA) == 0x28, "Struct_140429ce0_listA layout");
}

namespace {
// Struct_140429ce0_payloadA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140429ce0_payloadA {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140429ce0_payloadA) == 0x8, "Struct_140429ce0_payloadA layout");
}
// sub_140429ce0 -- bottom-up merge of a singly linked list (next at +0x18, sort key via vt[3]() on the
// payload at +0x20), run-length doubling from 1; the merged list head is stored back to *p2. Partial:
// transcribed from the decompiled control flow (goto structure kept), not diff-verified.

extern "C" void sub_140429ce0(void* unusedCtx /* src: GUESS (low) */, s64* listHeadOut /* src: GUESS (medium) */);

extern "C" void sub_140429ce0(void* unusedCtx /* src: GUESS (low) */, s64* listHeadOut /* src: GUESS (medium) */) {
    if (*listHeadOut == 0) return;
    int runLength = 1;  // src: GUESS (medium)
    Struct_140429ce0_listA* listA = (Struct_140429ce0_listA*)*listHeadOut;  // src: GUESS (medium)
    s64 mergedHead = 0;  // src: GUESS (medium)
    long long* linkSlot = &mergedHead;  // src: GUESS (medium)
    int passCount = 0;  // src: GUESS (medium)
    int countA = 0;  // src: GUESS (medium)
    int countB = 0;  // src: GUESS (medium)
    int stepsLeft = 0;  // src: GUESS (medium)
    Struct_140429ce0_cursorB* cursorB = 0;  // src: GUESS (medium)
    s64 nextTmp = 0;  // src: GUESS (low)
    long long* linkPtr = 0;  // src: GUESS (low)
    unsigned long long keyA = 0;  // src: GUESS (medium)
    unsigned long long keyB = 0;  // src: GUESS (medium)
    (void)unusedCtx;
    for (;;) {
        passCount = 0;
        mergedHead = 0;
        linkSlot = &mergedHead;
        if (listA == 0) goto LAB_140429df3;
    LAB_140429d40:
        countA = 0;
        passCount = passCount + 1;
        cursorB = (Struct_140429ce0_cursorB*)listA;
        stepsLeft = runLength;
        do {
            cursorB = (Struct_140429ce0_cursorB*)cursorB->next;
            countA = countA + 1;
            stepsLeft = stepsLeft - 1;
            countB = runLength;
            if (stepsLeft == 0) break;
        } while (cursorB != 0);
    LAB_140429d60:
        for (;;) {
            if (countA != 0) {
                if (countB != 0 && cursorB != 0) {
                    Struct_140429ce0_payloadA* payloadA = (Struct_140429ce0_payloadA*)listA->payloadA;  // src: GUESS (medium)
                    keyA = 0;
                    if (payloadA != 0) keyA = ((unsigned long long (*)(void*))(*(const KeyedTask_vtbl**)payloadA)->GetKey)(payloadA);  // class: GUESS (confidence: low) (placeholder: class not known)
                    Struct_140429ce0_payloadA* payloadB = (Struct_140429ce0_payloadA*)cursorB->payloadB;  // src: GUESS (medium)
                    keyB = 0;
                    if (payloadB != 0) keyB = ((unsigned long long (*)(void*))(*(const KeyedTask_vtbl**)payloadB)->GetKey)(payloadB);  // class: GUESS (confidence: low) (placeholder: class not known)
                    if (keyB <= keyA) {
                        linkPtr = &cursorB->next;
                        nextTmp = *linkPtr;
                        countB = countB - 1;
                        *linkSlot = (long long)cursorB;
                        cursorB = (Struct_140429ce0_cursorB*)nextTmp;
                        linkSlot = linkPtr;
                        continue;
                    }
                }
                linkPtr = (long long*)&listA->next;
                nextTmp = *linkPtr;
                countA = countA - 1;
                *linkSlot = (long long)listA;
                listA = (Struct_140429ce0_listA*)nextTmp;
                linkSlot = linkPtr;
                continue;
            }
            if (countB == 0 || cursorB == 0) break;
            linkPtr = &cursorB->next;
            nextTmp = *linkPtr;
            countB = countB - 1;
            *linkSlot = (long long)cursorB;
            cursorB = (Struct_140429ce0_cursorB*)nextTmp;
            linkSlot = linkPtr;
        }
        listA = (Struct_140429ce0_listA*)cursorB;
        if (cursorB != 0) goto LAB_140429d40;
    LAB_140429df3:
        runLength = runLength * 2;
        *linkSlot = 0;
        listA = (Struct_140429ce0_listA*)mergedHead;
        if (passCount == 1) break;
    }
    *listHeadOut = mergedHead;
}
