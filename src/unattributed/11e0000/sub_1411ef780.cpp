// name: ScrapArr::SetCount  // src: GUESS (confidence: medium) (sets count at +0x18, grows capacity when needed)
// ScrapArr: set count at +0x18, growing capacity via sub_140ce1010/sub_140ce10a0 when needed.

namespace {
// Struct_1411ef780_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ef780_base {
    unsigned char _pad_0[0x10];
    unsigned int capacity;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411ef780_base) == 0x20, "Struct_1411ef780_base layout");
}
struct ScrapArr;
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0

extern "C" char sub_1411ef780(ScrapArr* self /* src: GUESS (high) */, unsigned int n /* src: GUESS (medium) */) {
    char ret = 1;  // src: GUESS (medium)
    unsigned int curCount;  // src: GUESS (medium)
    unsigned int capacity;  // src: GUESS (medium)
    Struct_1411ef780_base* base = (Struct_1411ef780_base*)self;  // src: GUESS (medium)
    if (!n)
        goto LABEL_9;
    curCount = base->count;
    if (n == curCount) {
        base->count = n;
        return ret;  // src: GUESS (low)
    }
    capacity = base->capacity;
    if (n <= capacity)
        goto LABEL_9;
    // Grow: reallocate if a buffer exists, otherwise initialise it.
    if (capacity)
        ret = BSScrapArrayAllocator_Reallocate(self, n, curCount, 0, 0, 8);  // src: GUESS (low)
    else
        ret = BSScrapArrayAllocator_Allocate(self, n, 8);  // src: GUESS (low)
    if (!ret)
        return ret;  // src: GUESS (low)
LABEL_9:
    base->count = n;
    return ret;  // src: GUESS (low)
}
