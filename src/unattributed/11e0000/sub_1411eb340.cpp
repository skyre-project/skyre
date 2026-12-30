// name: BSScrapArray::SetCount  // src: GUESS (confidence: medium) (writes count at +0x18, grows capacity first)

namespace {
// Struct_1411eb340_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411eb340_base {
    unsigned char _pad_0[0x10];
    unsigned int capacity;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411eb340_base) == 0x20, "Struct_1411eb340_base layout");
}
struct ScrapArr;
// Helpers from the header: sub_140ce1010 = BSScrapArray::Init, sub_140ce10a0 = BSScrapArray::Grow
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0

// Sets the scrap-array count at +0x18, growing capacity first when needed.
extern "C" char sub_1411eb340(ScrapArr* arr /* src: GUESS (high) */, unsigned newCount /* src: GUESS (high) */) {
    Struct_1411eb340_base* base = (Struct_1411eb340_base*)arr;  // src: GUESS (medium) (byte view of the array header)
    char ok = 1;  // src: GUESS (medium) (success flag, returned as-is)
    if (newCount == 0) goto set;
    {
        unsigned curCount = base->count;  // src: GUESS (high) (count field at +0x18)
        if (newCount == curCount) {
            base->count = newCount;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = base->capacity;  // src: GUESS (medium) (capacity field at +0x10)
        if (newCount > capacity) {
            // Init when there is no buffer yet, Grow when one already exists
            if (capacity)
                ok = BSScrapArrayAllocator_Reallocate(arr, newCount, curCount, 0, 0, 4);  // src: GUESS (low)
            else
                ok = BSScrapArrayAllocator_Allocate(arr, newCount, 4);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
set:
    base->count = newCount;
    return ok;  // src: GUESS (low)
}
