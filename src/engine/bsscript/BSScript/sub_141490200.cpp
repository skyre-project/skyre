// name: BTree_ContainsKey  // src: GUESS (confidence: low) (walks a B-tree from root at self+0x10, binary-searches 64-bit keys per node, returns 1 on exact matc)
#include "types/BSScriptPoolEntry.h"
#include "types/Struct_141490200.h"
#include "skd_ints.h"

extern "C" char sub_141490200(Struct_141490200* self /* src: GUESS (high) */, u64* key /* src: GUESS (medium) */) {
    BSScriptPoolEntry* node = self->unk10;  // src: GUESS (medium)
    if (!node) return 0;
    for (;;) {
        unsigned int count = node->keyCount;  // src: GUESS (medium)
        unsigned int lo = 0;  // src: GUESS (medium)
        unsigned int hi = count;  // src: GUESS (medium)
        if (count) {
            unsigned long long target = *key;  // src: GUESS (medium)
            unsigned int next_hi;  // src: GUESS (medium)
            do {
                unsigned int mid = (hi + lo) >> 1;  // src: GUESS (medium)
                next_hi = (hi + lo) >> 1;
                if (target > ((unsigned long long*)node)[mid]) next_hi = hi;
                hi = next_hi;
                if (target > ((unsigned long long*)node)[mid]) lo = mid + 1;
            } while (lo < next_hi);
            // Exact-match check on the lower-bound slot in this node
            if (hi < count && ((unsigned long long*)node)[hi] == target) return 1;
        }
        // Descend into the child pointer for this slot
        node = (BSScriptPoolEntry*)*(char**)((char*)&node->next + 8 * (unsigned long long)hi);
        if (!node) return 0;
    }
}
