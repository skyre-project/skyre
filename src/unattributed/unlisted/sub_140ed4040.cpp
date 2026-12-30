// name: BSResource::BPlusTree::KeyLessThan  // src: GUESS (confidence: medium) (strict-weak-order comparator on 12-byte keys, called from FindWithCursor's tree search)
// sub_140ed4040 -- strict-weak-order "less than" for 12-byte entry-index keys {u32 lo, u32 hi, u32 ext}:
// orders by ext (+8) first, then by the 64-bit value (hi:lo).
#include "types/Struct_140ec9c20.h"
extern "C" bool sub_140ed4040(const Struct_140ec9c20* lhs /* src: GUESS (medium) */, const unsigned* rhs /* src: GUESS (medium) */) {
    unsigned ext = (const unsigned int)lhs->directoryHash;  // src: GUESS (medium)
    if (ext > rhs[2]) return false;
    if (ext == rhs[2]) return (((unsigned long long)(const unsigned int)lhs->extension << 32) | (const unsigned int)lhs->fileHash) < (((unsigned long long)rhs[1] << 32) | rhs[0]);
    return true;
}
