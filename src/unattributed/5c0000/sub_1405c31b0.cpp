// name: BSTArray<MagicSystem::CastingSource,BSTSmallArrayHeapAllocator<4>>::SetSize  // src: FO4_PDB (order: BSTArray<enum MagicSystem::CastingSource,BSTSmallArrayHeapAllocator<4> >::SetSize; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 173, here 127)
// sub_1405c31b0: set element count field a1[4]; grow storage via sub_140ce26c0/sub_140ce2780 when a2 exceeds capacity.
// sub_140ce26c0 = BSTArrayBase::ReserveStorage, sub_140ce2780 = BSTSmallArrayBase::ReallocateWithGap (comment only).
extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(unsigned* self, unsigned a, unsigned b, unsigned c);  // 140ce26c0
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(unsigned* arr, unsigned newCount, unsigned nFront, unsigned gap, unsigned nBack, unsigned elemSize, unsigned inlineBytes);  // 140ce2780

extern "C" char sub_1405c31b0(unsigned* arr /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    unsigned newCount = count;  // src: GUESS (medium) requested element count, stored at arr[4] on success
    char result = 1;  // src: GUESS (medium) success flag
    unsigned oldCount, capacity;  // src: GUESS (medium) current count at arr[4]; capacity from low 31 bits of arr[0]
    if (count == 0)
        goto LABEL_9;
    oldCount = arr[4];
    if (count == oldCount) {
        arr[4] = count;
        return result;
    }
    capacity = *arr & 0x7FFFFFFFu;
    if (count <= capacity)
        goto LABEL_9;
    if (capacity)
        result = BSTSmallArrayHeapAllocatorCore_Reallocate(arr, count, oldCount, 0, 0, 4, 4);
    else
        result = BSTSmallArrayHeapAllocatorCore_Allocate(arr, count, 4, 4);
    if (result) {
    LABEL_9:
        arr[4] = newCount;
    }
    return result;
}
