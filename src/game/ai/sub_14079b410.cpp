// name: BSScrapArray::Resize  // src: GUESS (confidence: medium) (resizes array in place; shrink destructs elements, grow calls Init/Grow callees, sets count at self+)
// sub_14079b410: ScrapArr-style resize to count a2 (shrink destructs elements, grow reallocates); returns success.

namespace {
// Struct_14079b410_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079b410_self {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int allocCapacity;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14079b410_self) == 0x20, "Struct_14079b410_self layout");
}
struct ScrapArr;
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0: per-element destructor (guess)
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0: BSScrapArray::Grow
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010: BSScrapArray::Init
extern "C" void BSTArray_ConstructDefaultItems_9aa40(void* self, unsigned int start, unsigned int n);  // 14079aa40: ConstructRecordRange
extern "C" long long ProcessEntryRange(void* self, unsigned int start, unsigned int n);  // 14079ab60: ProcessEntryRange

extern "C" bool sub_14079b410(Struct_14079b410_self* self, unsigned int newCount /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (medium)
    unsigned int curCount;  // src: GUESS (medium)
    if (newCount == 0) {
        // Clearing: destruct every element before resetting the count.
        char* elem = self->entries;  // src: GUESS (medium)
        if (elem) {
            unsigned int capacity = self->count;  // src: GUESS (medium)
            if (capacity) {
                unsigned int remaining = capacity;  // src: GUESS (medium)
                do {
                    BSPathingLocation_dtor_b6ab0(elem);
                    elem += 0x40;  // 0x40-byte element stride
                    --remaining;
                } while (remaining);
            }
        }
        goto done;
    }
    curCount = self->count;
    if (newCount == curCount)
        goto done;
    {
        unsigned int allocCap = self->allocCapacity;  // src: GUESS (medium)
        if (newCount <= allocCap) {
            if (newCount < curCount) {
                // Shrinking within existing capacity.
                ProcessEntryRange(self, newCount, curCount - newCount);
                goto done;
            }
            goto grow;
        }
        // Need more capacity: Grow if already allocated, otherwise Init.
        if (allocCap)
            ok = BSScrapArrayAllocator_Reallocate(self, newCount, curCount, 0, 0, 0x40);  // src: GUESS (low)
        else
            ok = BSScrapArrayAllocator_Allocate(self, newCount, 0x40);  // src: GUESS (low)
        if (!ok)
            return false;
        curCount = self->count;
    }
grow:
    BSTArray_ConstructDefaultItems_9aa40(self, curCount, newCount - curCount);
done:
    self->count = newCount;
    return ok;  // src: GUESS (low)
}
