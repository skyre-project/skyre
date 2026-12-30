// name: BSMasterParticleSystem::QuickSort  // src: GUESS (confidence: medium) (recursive partition-based range sort; recurses on the left half, loops on the right, bounded by coun)
// Recursive partition-based range sort (quicksort shape) over self/array with count at self+0x10.

// Opaque_140ffc200_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ffc200_a;

namespace {
// Struct_140ffc200_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ffc200_self {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ffc200_self) == 0x18, "Struct_140ffc200_self layout");
}
extern "C" int PartitionObjectsByDistanceSq(void* self /* src: GUESS (high) */, void* a /* src: GUESS (low) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */);  // 140ffbf90
extern "C" void sub_140ffc200(Struct_140ffc200_self* self /* src: GUESS (high) */, Opaque_140ffc200_a* a /* src: GUESS (low) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */);

extern "C" void sub_140ffc200(Struct_140ffc200_self* self /* src: GUESS (high) */, Opaque_140ffc200_a* a /* src: GUESS (low) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */) {
    if (lo >= hi)
        return;
    for (;;) {
        unsigned pivot = (unsigned)PartitionObjectsByDistanceSq(self, a, lo, hi);  // src: GUESS (medium)
        if (pivot != 0)
            sub_140ffc200(self, a, lo, pivot - 1);
        // self+0x10 is an element count; the sort range ends at count - 1
        unsigned count = self->count - 1;  // src: GUESS (medium)
        if (pivot >= count)
            return;
        lo = pivot + 1;
        if (lo >= hi)
            return;
    }
}
