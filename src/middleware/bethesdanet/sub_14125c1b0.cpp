// name: BSTArray::SetSize_14125c1b0  // src: GUESS (confidence: high) (set element count at +0x10, growing storage via BSTArrayHeapAllocator::Allocate/BSTArray::GrowWithGap when want exceeds capacity at +8)
// sub_14125c1b0: set element count at +0x10, growing storage via sub_140ce0cd0/sub_140ce0d50 when want exceeds capacity at +8

namespace {
// Struct_14125c1b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125c1b0_p {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int want;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14125c1b0_p) == 0x14, "Struct_14125c1b0_p layout");
}
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14125c1b0(void* self, unsigned want) {
    Struct_14125c1b0_p* p = (Struct_14125c1b0_p*)self;
    bool result = true;
    if (want != 0) {
        int front = p->want;
        if (want == (unsigned)front) {
            p->want = want;
            return result;
        }
        unsigned capacity = p->capacity;
        if (want > capacity) {
            if (capacity)
                result = BSTArrayHeapAllocator_Reallocate((void**)self, want, front, 0, 0, 4);
            else
                result = BSTArrayHeapAllocator_Allocate((void**)self, want, 4);
            if (!result)
                return result;
        }
    }
    p->want = want;
    return result;
}
