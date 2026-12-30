// name: ScrapArr::SetCount  // src: GUESS (confidence: medium) (sets +0x18 count, grows +0x10 capacity)

namespace {
// Struct_1411e9e50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e9e50_self {
    unsigned char _pad_0[0x10];
    unsigned int capacity;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411e9e50_self) == 0x20, "Struct_1411e9e50_self layout");
}
struct ScrapArr;
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0

// ScrapArr: set element count at +0x18, growing capacity (+0x10) when needed
extern "C" char sub_1411e9e50(Struct_1411e9e50_self* self /* src: GUESS (high) */, unsigned newCount /* src: GUESS (medium) */) {
    char ok = 1;  // src: GUESS (medium) (success flag, 1 = no growth needed or growth succeeded)
    if (newCount) {
        int curCount = self->count;  // src: GUESS (high) (compared against newCount)
        if (newCount == (unsigned)curCount) {
            self->count = newCount;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = self->capacity;  // src: GUESS (high) (grow trigger)
        if (newCount > capacity) {
            if (capacity)
                ok = BSScrapArrayAllocator_Reallocate(self, newCount, curCount, 0, 0, 4);  // BSScrapArray::Grow path; src: GUESS (low)
            else
                ok = BSScrapArrayAllocator_Allocate(self, newCount, 4);  // BSScrapArray::Init path (empty array); src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    self->count = newCount;
    return ok;  // src: GUESS (low)
}
