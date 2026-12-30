// name: BSScrapArray::Resize  // src: GUESS (confidence: medium) (sets count at +0x18, grows capacity via Init/Grow callees when n exceeds cap)
// Sets the scrap-array count at +0x18 to n, growing capacity via the scrap helpers when n exceeds the cap at +0x10.

namespace {
// Struct_1403cd960_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403cd960_self {
    unsigned char _pad_0[0x10];
    unsigned int capacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403cd960_self) == 0x1C, "Struct_1403cd960_self layout");
}
struct ScrapArr;  // src: GUESS (medium)
extern "C" bool BSScrapArrayAllocator_Allocate(void* a /* src: GUESS (high) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce1010
// BSScrapArray::Grow
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a /* src: GUESS (high) */, unsigned int minCap /* src: GUESS (medium) */, unsigned int n1 /* src: GUESS (low) */, unsigned int gap /* src: GUESS (low) */, unsigned int n2 /* src: GUESS (low) */, unsigned int elemSize /* src: GUESS (medium) */);  // 140ce10a0

extern "C" bool sub_1403cd960(ScrapArr* self /* src: GUESS (high) */, int newCount /* src: GUESS (high) */) {
    bool result = true;  // src: GUESS (medium) status of the grow call, returned as-is
    if (newCount != 0) {
        int oldCount = ((Struct_1403cd960_self*)self)->count;  // src: GUESS (high) count stored at +0x18
        if (newCount == oldCount) {
            ((Struct_1403cd960_self*)self)->count = newCount;
            return result;
        }
        unsigned capacity = ((Struct_1403cd960_self*)self)->capacity;  // src: GUESS (medium) cap stored at +0x10
        if ((unsigned)newCount > capacity) {
            if (capacity)
                result = BSScrapArrayAllocator_Reallocate(self, newCount, oldCount, 0, 0, 8);
            else
                result = BSScrapArrayAllocator_Allocate(self, newCount, 8);
            if (!result)
                return result;
        }
    }
    ((Struct_1403cd960_self*)self)->count = newCount;
    return result;
}
