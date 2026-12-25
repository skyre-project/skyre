// name: BSTArray<AvoidActorInfo,BSScrapArrayAllocator>::SetSize  // src: FO4_PDB (order: between 14121e500 and 14121ffe0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 157, here 140)
// Resize ScrapArr logical size to n, growing via the scrap allocator when n exceeds capacity; returns success.
namespace {
struct ScrapArr {
    char pad0[0x10];
    unsigned cap;
    char pad1[4];
    unsigned size;
};
}
extern "C" bool BSScrapArrayAllocator_Allocate(ScrapArr* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(ScrapArr* a, unsigned minCap, unsigned n1, unsigned gap, unsigned n2, unsigned elemSize);  // 140ce10a0
extern "C" void ScrapArray_DefaultConstructRange(ScrapArr* a, unsigned oldSize, unsigned delta);  // 14121fb70

extern "C" bool sub_14121fe40(ScrapArr* arr /* src: GUESS (high) */, unsigned newSize /* src: GUESS (high) */) {
    bool ok = true;
    unsigned oldSize = 0;  // src: GUESS (high)
    if (newSize == 0) goto store;
    oldSize = arr->size;
    if (newSize == oldSize) goto store;
    if (newSize <= arr->cap) {
        if (newSize < oldSize) goto store;
        goto grow;
    }
    // BSScrapArray::Grow when storage already exists, otherwise initial allocation
    if (arr->cap)
        ok = BSScrapArrayAllocator_Reallocate(arr, newSize, oldSize, 0, 0, 0x40);
    else
        ok = BSScrapArrayAllocator_Allocate(arr, (int)newSize, (int)(arr->cap + 0x40));
    if (!ok)
        return false;
    oldSize = arr->size;
grow:
    ScrapArray_DefaultConstructRange(arr, oldSize, newSize - oldSize);
store:
    arr->size = newSize;
    return ok;
}
