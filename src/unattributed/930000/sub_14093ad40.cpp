// name: QuickSortRange  // src: GUESS (confidence: medium) (recursive range walk calling a partition helper to find a split index, then recursing on the left se)
// sub_14093ad40: recursive range walk; calls sub_14093a9e0 to find a split index, recurses on [a3, idx-1], and advances while in bounds.

namespace {
// Struct_14093ad40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093ad40_self {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14093ad40_self) == 0x18, "Struct_14093ad40_self layout");
}
extern "C" unsigned QuickSortPartition_ByDistance(void* self /* src: GUESS (medium) */, float* keys /* src: GUESS (low) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */);  // 14093a9e0

extern "C" void sub_14093ad40(Struct_14093ad40_self* self /* src: GUESS (medium) */, float* keys /* src: GUESS (low) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */) {
    if (lo < hi) {
        unsigned i = lo;  // src: GUESS (medium)
        unsigned split;  // src: GUESS (medium)
        do {
            split = QuickSortPartition_ByDistance(self, keys, i, hi);
            if (split)
                sub_14093ad40(self, keys, i, split - 1);
            // stop once the split reaches the last valid index stored at self+0x10
            if (split >= self->count - 1)
                break;
            i = split + 1;
        } while (split + 1 < hi);
    }
}
