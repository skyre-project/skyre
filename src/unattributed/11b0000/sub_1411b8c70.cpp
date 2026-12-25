// name: BSTArray<BSNavmeshInfo const*,BSScrapArrayAllocator>::SetSize  // src: FO4_PDB (order: BSTArray<BSNavmeshInfo const * __ptr64,BSScrapArrayAllocator>::SetSize; bytes alike, no other candidate close, callees or strings agree; FO4 size 139, here 113)
// sub_1411b8c70: set scrap array count, growing capacity via sub_140ce1010/sub_140ce10a0 when needed
struct ScrapArr {
    char pad0[0x10];
    unsigned cap;
    unsigned pad1;
    unsigned cnt;
};

extern "C" bool BSScrapArrayAllocator_Allocate(ScrapArr* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(ScrapArr* a, unsigned minCap, unsigned n1, unsigned gap, unsigned n2, unsigned elemSize);  // 140ce10a0

extern "C" char sub_1411b8c70(ScrapArr* scrap /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    char ok = 1;  // src: GUESS (medium) result of the grow path, 1 when no grow needed
    if (newCount) {
        unsigned curCount = scrap->cnt;  // src: GUESS (high) compared against newCount
        if (newCount == curCount) {
            scrap->cnt = newCount;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = scrap->cap;  // src: GUESS (high) read from the cap field
        if (newCount > capacity) {
            // grow: BSScrapArray::Grow when storage exists, otherwise the initial allocation
            if (capacity)
                ok = BSScrapArrayAllocator_Reallocate(scrap, newCount, curCount, 0, 0, 8);  // src: GUESS (low)
            else
                ok = BSScrapArrayAllocator_Allocate(scrap, newCount, 8);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    scrap->cnt = newCount;
    return ok;  // src: GUESS (low)
}
