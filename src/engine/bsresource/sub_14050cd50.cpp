// name: sortLinkedListByKey  // src: GUESS (confidence: medium) (bottom-up merge sort over a singly linked list keyed by KeyOf)
#include "types/BSResource__StreamBase.h"
#include <stdint.h>

namespace {
// Struct_14050cd50_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050cd50_listHead {
    void* merged;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14050cd50_listHead) == 0x8, "Struct_14050cd50_listHead layout");
}

// Opaque_14050cd50_unusedCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050cd50_unusedCtx;

namespace {
struct LNode {
    char pad[0x18];
    LNode* next;
    void* key;
};
__forceinline unsigned long long KeyOf(LNode* n) {
    void* o = n->key;
    if (!o) return 0;
    return (unsigned long long)((BSResource__StreamBase*)o)->DoGetKey();  // class: GUESS (confidence: medium) (read, not recorded)
}
}

extern "C" void* sub_14050cd50(Opaque_14050cd50_unusedCtx* unusedCtx /* src: GUESS (low) */, Struct_14050cd50_listHead* listHead /* src: GUESS (high) */) {
    LNode* cur = (LNode*)listHead->merged;  // src: GUESS (high)
    if (!cur) return nullptr;
    unsigned runLen = 1;  // src: GUESS (medium) (run size doubles each pass)
    LNode* merged = nullptr;  // src: GUESS (medium)
    LNode** tail;  // src: GUESS (medium)
    LNode* other;  // src: GUESS (medium)
    LNode* picked;  // src: GUESS (medium)
    LNode** pickedNextSlot;  // src: GUESS (medium)
    LNode* taken;  // src: GUESS (medium)
    LNode** takenNextSlot;  // src: GUESS (medium)
    unsigned pairCount;  // src: GUESS (medium)
    unsigned leftCount;  // src: GUESS (medium)
    unsigned leftRemaining;  // src: GUESS (medium)
    int splitRemaining;  // src: GUESS (medium)
    for (;;) {
        pairCount = 0;
        merged = nullptr;
        tail = &merged;
        if (!cur) goto L22;
        do {
            leftCount = 0;
            other = cur;
            ++pairCount;
            leftRemaining = runLen;
            splitRemaining = runLen;
            do {
                other = other->next;
                ++leftCount;
                --splitRemaining;
            } while (splitRemaining && other);
            while (leftCount) {
                if (leftRemaining && other && KeyOf(cur) >= KeyOf(other)) {
                LABEL_10:
                    pickedNextSlot = &other->next;
                    picked = other;
                    other = other->next;
                    --leftRemaining;
                    *tail = picked;
                    tail = pickedNextSlot;
                } else {
                    takenNextSlot = &cur->next;
                    taken = cur;
                    cur = cur->next;
                    --leftCount;
                    *tail = taken;
                    tail = takenNextSlot;
                }
            }
            // shared tail of the merge: take the right-run node when the left run is exhausted
            if (leftRemaining && other) goto LABEL_10;
            cur = other;
        } while (other);
    L22:
        runLen *= 2;
        *tail = nullptr;
        if (pairCount != 1) {
            cur = merged;
            continue;
        }
        break;
    }
    listHead->merged = merged;
    return merged;  // src: GUESS (low)
}
