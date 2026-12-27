// GHeapBitSet1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GHeapBitSet1.h
#include "types/GHeapBitSet1.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" unsigned int DAT_141ab7cd0[];
extern "C" unsigned int DAT_141ab7d50[];

// sub_1411854f0  name: GHeapBitSet1::SetUsed  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.701; declared void GHeapBitSet1::SetUsed(unsigned long *,unsigned __int64,unsigned __int64))
// body: MUDCRAB (unmapped/support/Owner11854f0_11854f0.cpp)
void GHeapBitSet1::SetUsed(u64 start /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */) {
    SKD_FN(1411854f0);
    unsigned int* bits /* src: GUESS (medium) */ = (unsigned int*)this;
    u64 end = start + count - 1;  // src: GUESS (medium) last bit index
    u64 endWord = end >> 5;  // src: GUESS (high) end / 32
    u64 endBit = end & 0x1F;  // src: GUESS (high) end % 32
    u64 startWord = start >> 5;  // src: GUESS (high) start / 32
    u64 startBit = start & 0x1F;  // src: GUESS (high) start % 32
    if (endWord > startWord) {
        bits[startWord] |= ByteTable_FFFFFFFF[startBit];
        for (u64 word = startWord + 1; word < endWord; ++word) {
            bits[word] = 0xFFFFFFFF;
        }
        bits[endWord] |= ByteTable_01000000[endBit];
    } else {
        // range lies inside a single word
        bits[startWord] |= ByteTable_FFFFFFFF[startBit] & ByteTable_01000000[endBit];
    }
}
