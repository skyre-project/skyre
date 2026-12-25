// GHeapBitSet1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GHeapBitSet1.h
#include "types/GHeapBitSet1.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" unsigned int DAT_141ab7cd0[];
extern "C" unsigned int DAT_141ab7d50[];

// sub_1411854f0  name: GHeapBitSet1::SetUsed  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.701; declared void GHeapBitSet1::SetUsed(unsigned long *,unsigned __int64,unsigned __int64))
unsigned long long GHeapBitSet1::SetUsed(u64 start /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */) {
    SKD_FN(1411854f0);
    unsigned int* bits /* src: GUESS (medium) */ = (unsigned int*)this;
    u64 end = start + count - 1;  // src: GUESS (medium) last bit index
    u64 endWord = end >> 5;  // src: GUESS (high) end / 32
    u64 endBit = end & 0x1F;  // src: GUESS (high) end % 32
    u64 startWord = start >> 5;  // src: GUESS (high) start / 32
    u64 startBit = start & 0x1F;  // src: GUESS (high) start % 32
    unsigned long long result;  // src: GUESS (medium) last mask applied
    if (endWord <= startWord) {
        // range lies inside a single word
        result = ByteTable_FFFFFFFF[startBit] & ByteTable_01000000[endBit];
        bits[startWord] |= (unsigned int)result;
    } else {
        bits[startWord] |= ByteTable_FFFFFFFF[startBit];
        u64 nextWord = startWord + 1;  // src: GUESS (high) first full word
        if (nextWord < endWord) {
            u64 wordCount = endWord - nextWord;  // src: GUESS (high) full words to fill
            unsigned int* cursor = bits + nextWord;  // src: GUESS (medium) fill pointer
            while (wordCount) {
                *cursor++ = 0xFFFFFFFF;
                --wordCount;
            }
        }
        result = ByteTable_01000000[endBit];
        bits[endWord] |= (unsigned int)result;
    }
    return result;
}
