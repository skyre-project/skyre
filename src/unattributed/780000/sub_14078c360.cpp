// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (removes index/count range, shifts tail via shared routine, decrements element count at +0x10)
// sub_14078c360 -- BSTArray::Remove(index, count): clamp count to the tail, compact via the shared routine,
// then shrink the element count.
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" void sub_14078c360(long long* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (high) */, unsigned count /* src: GUESS (high) */) {
    unsigned* elemCount = (unsigned*)(array + 2);  // src: GUESS (medium) (element count at +0x10)
    unsigned tailCount = (*elemCount - index) - count;  // src: GUESS (medium) (elements after the removed range)
    unsigned moveCount = count;  // src: GUESS (medium) (clamped to the tail)
    if (tailCount < count) moveCount = tailCount;
    BSTArrayBase_MoveItems(elemCount, (void*)*array, index, *elemCount - moveCount, moveCount, 4);
    *elemCount = *elemCount - count;
}
