// name: BSScrapArray::SetSize  // src: GUESS (confidence: medium) (writes count at +0x18 after growing capacity at +0x10 via Init/Grow callees)
// Sets ScrapArr count at +0x18 to v, growing capacity via sub_140ce10a0/sub_140ce1010 when v exceeds cap at +0x10.

namespace {
// Struct_1404c0c10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c0c10_self {
    unsigned char _pad_0[0x10];
    unsigned int capacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c0c10_self) == 0x1C, "Struct_1404c0c10_self layout");
}
struct ScrapArr;
extern "C" bool BSScrapArrayAllocator_Allocate(void* arr /* src: GUESS (medium) */, int capacity /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* arr /* src: GUESS (medium) */, unsigned int minCap /* src: GUESS (medium) */, unsigned int n1 /* src: GUESS (low) */, unsigned int gap /* src: GUESS (low) */, unsigned int n2 /* src: GUESS (low) */, unsigned int elemSize /* src: GUESS (medium) */);  // 140ce10a0

// name: BSScrapArray::SetCount  // src: GUESS (confidence: medium) (count at +0x18, capacity at +0x10, grows via BSScrapArray::Grow)
extern "C" char sub_1404c0c10(ScrapArr* self /* src: GUESS (high) */, unsigned count /* src: GUESS (high) */) {
    char ok = 1;  // success flag; 1 unless growth fails (src: GUESS (low))
    if (count != 0) {
        unsigned curCount = ((Struct_1404c0c10_self*)self)->count;  // src: GUESS (high)
        if (count == curCount) {
            ((Struct_1404c0c10_self*)self)->count = count;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = ((Struct_1404c0c10_self*)self)->capacity;  // src: GUESS (high)
        if (count > capacity) {
            // Grow only when the array already has storage; otherwise allocate fresh.
            if (capacity)
                ok = BSScrapArrayAllocator_Reallocate(self, count, curCount, 0, 0, 2);  // src: GUESS (low)
            else
                ok = BSScrapArrayAllocator_Allocate(self, count, 2);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    ((Struct_1404c0c10_self*)self)->count = count;
    return ok;  // src: GUESS (low)
}
