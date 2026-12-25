// name: BSTSmallArrayBase::SetSize  // src: GUESS (confidence: medium) (sets count at +0x10, masks capacity from first word high-bit flag, grows via allocator helpers with )
// sub_1405463a0: set element count at self+0x10 with capacity check; grows via sub_140ce2780/sub_140ce26c0 when needed.
extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(unsigned* self /* src: GUESS (medium) */, unsigned a /* src: GUESS (low) */, unsigned b /* src: GUESS (low) */, unsigned c /* src: GUESS (low) */);  // 140ce26c0
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(unsigned* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */, unsigned inlineBytes /* src: GUESS (low) */);  // 140ce2780

extern "C" char sub_1405463a0(unsigned* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    unsigned requestedCount = newCount;  // src: GUESS (medium) saved requested count for the final store
    char result = 1;  // src: GUESS (high) success flag returned to caller
    if (newCount != 0) {
        unsigned oldCount = arr[4];  // src: GUESS (medium) count stored at +0x10
        if (newCount == oldCount) {
            arr[4] = newCount;
            return result;
        }
        // Low 31 bits of the first word hold the capacity.
        unsigned capacity = arr[0] & 0x7FFFFFFFu;  // src: GUESS (medium) masked capacity bits
        if (newCount > capacity) {
            if (capacity)
                result = BSTSmallArrayHeapAllocatorCore_Reallocate(arr, newCount, oldCount, 0, 0, 4, 4);
            else
                result = BSTSmallArrayHeapAllocatorCore_Allocate(arr, newCount, 4, 4);
            if (!result)
                return result;
        }
    }
    arr[4] = requestedCount;
    return result;
}
