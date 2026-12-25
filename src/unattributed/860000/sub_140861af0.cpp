// name: ScrapArr::SetCount  // src: GUESS (confidence: medium) (sets count at +0x18, grows capacity at +0x10)
// Set scrap-array count at +0x18, growing capacity at +0x10 via sub_140ce1010/sub_140ce10a0 when needed.
struct ScrapArr {
    char _0[0x10];
    unsigned cap;
    char _1[4];
    unsigned count;
};

extern "C" bool BSScrapArrayAllocator_Allocate(ScrapArr* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(ScrapArr* a, unsigned minCap, unsigned n1, unsigned gap, unsigned n2, unsigned elemSize);  // 140ce10a0

extern "C" char sub_140861af0(ScrapArr* scrapArray /* src: GUESS (medium) */, unsigned int newCount /* src: GUESS (medium) */) {
    unsigned int savedCount = newCount;  // src: GUESS (medium)
    char result = 1;
    if (newCount) {
        unsigned int oldCount = scrapArray->count;  // src: GUESS (medium)
        if (newCount == oldCount) {
            scrapArray->count = newCount;
            return result;
        }
        unsigned int cap = scrapArray->cap;  // src: GUESS (medium)
        if (newCount > cap) {
            // Grow only when the array is already allocated; otherwise allocate fresh.
            if (cap)
                result = BSScrapArrayAllocator_Reallocate(scrapArray, newCount, oldCount, 0, 0, 0x18);
            else
                result = BSScrapArrayAllocator_Allocate(scrapArray, newCount, 0x18);
            if (!result)
                return result;
        }
    }
    scrapArray->count = savedCount;
    return result;
}
