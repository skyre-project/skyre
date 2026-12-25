// name: BSTArray<unsigned short,BSScrapArrayAllocator>::SetSize  // src: FO4_PDB (order: between 140f151d0 and 140f15280; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 139, here 113)
// sub_140f15200: set ScrapArr count to n, growing capacity first if needed; returns success flag.
namespace {
struct ScrapArr {
    char pad0[0x10];
    unsigned cap;                       // +0x10
    unsigned pad1;                      // +0x14
    unsigned cnt;                       // +0x18
};

extern "C" bool BSScrapArrayAllocator_Allocate(ScrapArr* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(ScrapArr* a, unsigned minCap, unsigned n1, unsigned gap, unsigned n2, unsigned elemSize);  // 140ce10a0

}  // namespace
extern "C" bool sub_140f15200(ScrapArr* arr /* src: GUESS (high) */, unsigned count /* src: GUESS (high) */) {
    bool result = true;
    if (count != 0) {
        unsigned curCount = arr->cnt;  // src: GUESS (medium)
        if (count == curCount) {
            arr->cnt = count;
            return result;
        }
        unsigned capacity = arr->cap;  // src: GUESS (medium)
        if (count > capacity) {
            // Non-empty array grows via BSScrapArray::Grow (sub_140ce10a0); empty one takes the first-alloc path.
            result = capacity ? BSScrapArrayAllocator_Reallocate(arr, count, curCount, 0, 0, 4) : BSScrapArrayAllocator_Allocate(arr, (int)count, 4);
            if (!result)
                return result;
        }
    }
    arr->cnt = count;
    return result;
}
