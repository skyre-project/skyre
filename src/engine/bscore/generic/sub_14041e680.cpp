// name: BSTArray<FollowerDist,BSScrapArrayAllocator>::SetSize  // src: FO4_PDB (order: between 14041dce0 and 14041e7f0; bytes alike, no other candidate close, callees or strings agree; FO4 size 139, here 113)
// sub_14041e680: ScrapArr count setter; grows storage via sub_140ce10a0/sub_140ce1010 when n > cap, returns success in al
namespace {
struct ScrapArr {
    char d0[0x10];
    unsigned cap;  // +0x10
    char d1[4];
    unsigned cur;  // +0x18
};

extern "C" bool BSScrapArrayAllocator_Allocate(ScrapArr* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(ScrapArr* a, unsigned minCap, unsigned n1, unsigned gap, unsigned n2, unsigned elemSize);  // 140ce10a0

}  // namespace
extern "C" char sub_14041e680(ScrapArr* a, unsigned n) {
    char success = 1;  // src: GUESS (medium) return value in al, true unless growth fails
    if (n != 0) {
        unsigned cur = a->cur;
        if (n == cur) {
            a->cur = n;
            return success;  // src: GUESS (low)
        }
        unsigned cap = a->cap;
        if (n > cap) {
            // grow: existing storage uses the BSScrapArray::Grow path, empty uses the initial alloc
            if (cap)
                success = BSScrapArrayAllocator_Reallocate(a, n, cur, 0, 0, 0x18);  // src: GUESS (low)
            else
                success = BSScrapArrayAllocator_Allocate(a, (int)n, 0x18);  // src: GUESS (low)
            if (!success)
                return success;  // src: GUESS (low)
        }
    }
    a->cur = n;
    return success;  // src: GUESS (low)
}
