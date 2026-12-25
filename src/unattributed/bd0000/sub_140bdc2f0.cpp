// name: BSScrapArray::SetSize  // src: GUESS (confidence: medium) (sets cur count, calls Init when cap is zero and Grow otherwise)
// sub_140bdc2f0: set scrap-array count to n, growing capacity via sub_140ce1010/10a0 when needed
namespace {
struct ScrapArr {
    char _p[0x10];
    unsigned cap;
    char _q[4];
    unsigned cur;
};
extern "C" bool BSScrapArrayAllocator_Allocate(ScrapArr* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(ScrapArr* a, unsigned minCap, unsigned n1, unsigned gap, unsigned n2, unsigned elemSize);  // 140ce10a0

}  // namespace
extern "C" char sub_140bdc2f0(ScrapArr* self /* src: GUESS (high) */, unsigned int newCount /* src: GUESS (medium) */) {
    char ok = 1;  // src: GUESS (medium)
    unsigned int curCount, capacity;  // src: GUESS (medium)
    if (newCount == 0)
        goto setCount;  // src: GUESS (low)
    curCount = self->cur;
    if (newCount == curCount) {
        self->cur = newCount;
        return ok;  // src: GUESS (low)
    }
    capacity = self->cap;
    if (newCount <= capacity)
        goto setCount;  // src: GUESS (low)
    // grow: no capacity yet uses the initial allocator, otherwise the reallocating one
    if (capacity)
        ok = BSScrapArrayAllocator_Reallocate(self, newCount, curCount, 0, 0, 0x10);  // src: GUESS (low)
    else
        ok = BSScrapArrayAllocator_Allocate(self, (int)newCount, 0x10);  // src: GUESS (low)
    if (!ok)
        return ok;  // src: GUESS (low)
setCount:
    self->cur = newCount;
    return ok;  // src: GUESS (low)
}
