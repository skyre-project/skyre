// name: ScrapArr::SetCount  // src: GUESS (confidence: medium) (grows via BSScrapArray::Grow, then stores count at +0x18)

namespace {
// Struct_141593bf0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141593bf0_self {
    unsigned char _pad_0[0x10];
    unsigned int capacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141593bf0_self) == 0x1C, "Struct_141593bf0_self layout");
}
struct ScrapArr;
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0

// ScrapArr count setter: grow capacity if needed, then store new count at +0x18
extern "C" char sub_141593bf0(ScrapArr* self /* src: GUESS (high) */, unsigned int newCount /* src: GUESS (medium) */) {
    char ok = 1;  // src: GUESS (medium)
    if (!newCount)
        goto LABEL_9;
    unsigned curCount = ((Struct_141593bf0_self*)self)->count;  // src: GUESS (medium)
    if (newCount == curCount) {
        ((Struct_141593bf0_self*)self)->count = newCount;
        return ok;  // src: GUESS (low)
    }
    unsigned curCap = ((Struct_141593bf0_self*)self)->capacity;  // src: GUESS (medium)
    if (newCount <= curCap)
        goto LABEL_9;
    // grow: BSScrapArray::Grow when already allocated, otherwise initial allocation
    if (curCap)
        ok = BSScrapArrayAllocator_Reallocate(self, newCount, curCount, 0, 0, 1);  // src: GUESS (low)
    else
        ok = BSScrapArrayAllocator_Allocate(self, newCount, 1);  // src: GUESS (low)
    if (!ok)
        return ok;  // src: GUESS (low)
LABEL_9:
    ((Struct_141593bf0_self*)self)->count = newCount;
    return ok;  // src: GUESS (low)
}
