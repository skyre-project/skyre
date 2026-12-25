// name: Array_RemoveRange  // src: GUESS (confidence: medium) (shifts tail over n removed elements via memmove helper, then decrements count by n)
// sub_1401c9000: if count == a3 clear count when base non-null; else shift elements via sub_140ce0980 and count -= a3.

// Opaque_1401c9000_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c9000_base;
struct Obj1401c9000 {
    char* base;                         // 00
    char pad[8];                        // 08
    int count;                          // 10
};
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void sub_1401c9000(Obj1401c9000* self /* src: GUESS (medium) */, int start /* src: GUESS (low) */, int n /* src: GUESS (medium) */) {
    int count = self->count;
    Opaque_1401c9000_base* base = (Opaque_1401c9000_base*)self->base;
    if (n == count) {
        if (base)
            self->count = 0;
    } else {
        // shift the tail down over the n removed elements, then drop n from the count
        BSTArrayBase_MoveItems(&self->count, base, start, start + n, count - start - n, 8);
        self->count -= n;
    }
}
