// name: BSTArray<CombatBehaviorThread * __ptr64,BSTArrayHeapAllocator>::Remove  // src: FO4_PDB (BSTArray<CombatBehaviorThread * __ptr64,BSTArrayHeapAllocator>::Remove, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.0; callees same 1, other 0)
#include "skd_ints.h"
// sub_14086f7a0 -- BSTArray<T>::erase_range(start, count): clear fast when removing everything, else
// shift the tail down via sub_140ce0980 and shrink the count.

extern "C" void BSTArrayBase_MoveItems(void* cnt, void* data, int start, int end, int tail, int elemSize);  // 140ce0980

extern "C" void sub_14086f7a0(s64* array /* src: GUESS (medium) */, int start /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned int* size = (unsigned int*)(array + 2);  // src: GUESS (medium) -- element count sits two slots in
    if (count == (int)*size) {
        if (*array != 0) {
            *size = 0;  // removing every element: just reset the count
            return;
        }
    } else {
        BSTArrayBase_MoveItems(size, (void*)(*array), start, start + count, ((int)*size - start) - count, 8);
        *size = *size - count;
    }
}
