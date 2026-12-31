// name: BSResource::BPlusTree::KeyLessThan  // src: GUESS (confidence: medium) (strict-weak-order comparator on 12-byte keys, called from FindWithCursor's tree search)
// sub_140ed4040 -- strict-weak-order "less than" for 12-byte entry-index keys {u32 lo, u32 hi, u32 ext}:
// orders by ext (+8) first, then by the 64-bit value (hi:lo).
#include "types/BSResource__ID.h"
extern "C" bool sub_140ed4040(const BSResource__ID* lhs /* src: GUESS (medium) */, const unsigned* rhs /* src: GUESS (medium) */) {
    unsigned ext = (const unsigned int)lhs->dir;  // src: GUESS (medium)
    if (ext > rhs[2]) return false;
    if (ext == rhs[2]) return (((unsigned long long)(const unsigned int)lhs->ext << 32) | (const unsigned int)lhs->file) < (((unsigned long long)rhs[1] << 32) | rhs[0]);
    return true;
}
