// name: SortLinkedListByKey  // src: GUESS (confidence: medium) (bottom-up merge sort over next +0x18 list, comparing vfunc keys from obj +0x20)
// Bottom-up merge-sort pass over a singly linked list (next +0x18, key via vfunc +0x18 on obj +0x20).
#include "types/BSResource__StreamBase.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140512330_keyOf_node: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140512330_keyOf_node {
    unsigned char _pad_0[0x20];
    void* sortKey;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140512330_keyOf_node) == 0x28, "Struct_140512330_keyOf_node layout");
}

namespace {
// Struct_140512330_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140512330_cur {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140512330_cur) == 0x20, "Struct_140512330_cur layout");
}

namespace {
// Struct_140512330_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140512330_listHead {
    void* mergedHead;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140512330_listHead) == 0x8, "Struct_140512330_listHead layout");
}

namespace {
struct Struct_140512330_leftNode;
}

// Opaque_140512330_mergedHead: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140512330_mergedHead;

namespace {
// Struct_140512330_leftNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140512330_leftNode {
    unsigned char _pad_0[0x18];
    Struct_140512330_leftNode* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140512330_leftNode) == 0x20, "Struct_140512330_leftNode layout");
}

namespace {
// Reads the sort key of a list node via the object at +0x20; a missing object sorts as 0.
__forceinline unsigned long long keyOf(Struct_140512330_keyOf_node* node /* src: GUESS (medium) */) {
    void* obj = node->sortKey;  // src: GUESS (medium)
    if (!obj) return 0;
    return (unsigned long long)((BSResource__StreamBase*)obj)->DoGetKey();  // class: GUESS (confidence: medium) (read, not recorded)
}
}

extern "C" void* sub_140512330(long long sentinel /* src: GUESS (low) */, Struct_140512330_listHead* listHead /* src: GUESS (medium) */) {
    Struct_140512330_cur* cur;  // src: GUESS (medium)
    Struct_140512330_leftNode* right;  // src: GUESS (medium)
    Struct_140512330_leftNode* rightNode;  // src: GUESS (medium)
    Struct_140512330_leftNode* leftNode;  // src: GUESS (medium)
    void** link;  // src: GUESS (medium)
    void** rightNextLink;  // src: GUESS (medium)
    void** leftNextLink;  // src: GUESS (medium)
    Opaque_140512330_mergedHead* mergedHead;  // src: GUESS (medium)
    int runWidth;  // src: GUESS (medium)
    int runCount;  // src: GUESS (medium)
    int leftRemaining;  // src: GUESS (medium)
    int rightRemaining;  // src: GUESS (medium)
    int probe;  // src: GUESS (medium)
    unsigned long long keyLeft;  // src: GUESS (medium)
    unsigned long long keyRight;  // src: GUESS (medium)

    cur = (Struct_140512330_cur*)listHead->mergedHead;
    if (!cur)
        return &sentinel;
    runWidth = 1;
    for (;;) {
        runCount = 0;
        mergedHead = 0;
        link = (void**)&mergedHead;
        if (!cur)
            goto LABEL_22;
        do {
            leftRemaining = 0;
            right = (Struct_140512330_leftNode*)cur;
            ++runCount;
            rightRemaining = runWidth;
            probe = runWidth;
            // Advance 'right' to the start of the next run, stopping at list end.
            do {
                right = right->next;
                ++leftRemaining;
                --probe;
            } while (probe && right);
            while (leftRemaining) {
                if (rightRemaining && right && (keyLeft = keyOf((Struct_140512330_keyOf_node*)cur), keyRight = keyOf((Struct_140512330_keyOf_node*)right), keyLeft >= keyRight)) {
                LABEL_10:
                    rightNextLink = (void**)&right->next;
                    rightNode = right;
                    right = right->next;
                    --rightRemaining;
                    *link = rightNode;
                    link = rightNextLink;
                } else {
                    leftNextLink = (void**)&cur->next;
                    leftNode = (Struct_140512330_leftNode*)cur;
                    cur = (Struct_140512330_cur*)cur->next;
                    --leftRemaining;
                    *link = leftNode;
                    link = leftNextLink;
                }
            }
            if (rightRemaining && right)
                goto LABEL_10;
            cur = (Struct_140512330_cur*)right;
        } while (right);
    LABEL_22:
        runWidth *= 2;
        *link = 0;
        if (runCount != 1) {
            cur = (Struct_140512330_cur*)mergedHead;
            continue;
        }
        break;
    }
    listHead->mergedHead = mergedHead;
    return mergedHead;  // src: GUESS (low)
}
