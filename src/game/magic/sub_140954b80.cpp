// name: ArrayQuickSortRecursive  // src: LE_MAP (matched by reading the code, confidence: high: partitions the range and recurses on the parts; MagicMenu's list sort; LE map has this template in MagicMenu)
// Recursive range walker: for each hit from sub_140954a20 in [lo, hi], recurse on [lo, hit-1] and advance.
#include "types/Struct_140954a20.h"
extern "C" unsigned int QuickSortPartition_54a20(void* items, __int64 comparator, unsigned int first, unsigned int last);  // 140954a20
extern "C" void sub_140954b80(Struct_140954a20* a1, __int64 a2, unsigned int lo, unsigned int hi);

extern "C" void sub_140954b80(Struct_140954a20* owner /* src: GUESS (low) */, __int64 key /* src: GUESS (low) */, unsigned int lo /* src: GUESS (medium) */, unsigned int hi /* src: GUESS (medium) */) {
    unsigned int cur;  // src: GUESS (medium)
    unsigned int hit;  // src: GUESS (medium)
    unsigned int hitCopy;  // src: GUESS (medium)
    if (lo < hi) {
        cur = lo;
        do {
            hit = QuickSortPartition_54a20(owner, key, cur, hi);
            hitCopy = hit;
            // Recurse on the gap just before the hit.
            if (hit)
                sub_140954b80(owner, key, cur, hit - 1);
            // Stop once the hit reaches the owner's limit (field at 0x10, minus one).
            if (hitCopy >= owner->unk10 - 1)
                break;
            cur = hitCopy + 1;
        } while (hitCopy + 1 < hi);
    }
}
