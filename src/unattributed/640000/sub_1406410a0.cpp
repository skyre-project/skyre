// name: BSTArray<EffectItem,BSTArrayHeapAllocator>::ConstructDefaultItems  // src: FO4_PDB (BSTArray<EffectItem,BSTArrayHeapAllocator>::ConstructDefaultItems, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 0.91; callees same 0, other 0)
#include <stddef.h>
#include "skd_ints.h"

// name: ProcessEntryRange  // src: GUESS (confidence: low) (loops count 0x28-byte records from table+startIndex, calling one callee per record)
// sub_1406410a0: for a3 records of 0x28 bytes starting at (*a1)+0x28*a2, call sub_140148340 on each; returns last callee result.
extern "C" __int64 EffectItem_ctor(void* record /* src: GUESS (medium) */);  // 140148340

extern "C" __int64 sub_1406410a0(s64* table /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    __int64 lastResult;  // src: GUESS (low) (holds the callee's return value of the final record)
    if (count) {
        ptrdiff_t remaining = count;  // src: GUESS (medium) (loop counter seeded from count)
        char* record = (char*)(*table) + 0x28LL * startIndex;  // records are 0x28 bytes each (src: GUESS (low))
        do {
            lastResult = EffectItem_ctor(record);  // src: GUESS (low)
            record += 0x28;
            --remaining;
        } while (remaining);
    }
    return lastResult;  // src: GUESS (low)
}
