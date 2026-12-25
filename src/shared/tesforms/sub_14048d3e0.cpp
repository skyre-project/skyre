// name: BSTArray::Resize  // src: GUESS (confidence: medium) (grows via GrowWithGap or alloc helper, zero-inits new 16-byte slots, updates size)
// sub_14048d3e0: BSTArray<16-byte element> resize with helper init on grow
#include <stdint.h>

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void* DefaultConstructArrayRange(void* arr, unsigned int start, unsigned int count);  // 14048d0c0

namespace {
struct Elem16 {
    uint32_t a;
    uint32_t b;
    uint64_t c;
};

struct Arr16 {
    Elem16* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
};
}  // namespace

extern "C" bool sub_14048d3e0(Arr16* arr /* src: GUESS (medium) */, unsigned int newSize /* src: GUESS (medium) */) {
    bool res = true;  // src: GUESS (low)
    unsigned int oldSize;  // src: GUESS (medium)
    if (!newSize || (oldSize = arr->size, newSize == oldSize)) {
        arr->size = newSize;
        return res;
    }

    unsigned int cap = arr->cap;  // src: GUESS (medium)
    if (newSize > cap) {
        // cap == 0: AllocateData (sub_140ce0cd0); otherwise GrowWithGap (sub_140ce0d50)
        if (cap)
            res = BSTArrayHeapAllocator_Reallocate(arr, newSize, oldSize, 0, 0, 0x10);
        else
            res = BSTArrayHeapAllocator_Allocate(arr, newSize, 0x10);

        if (res) {
            unsigned int curSize = arr->size;  // src: GUESS (medium)
            DefaultConstructArrayRange(arr, curSize, newSize - curSize);
            arr->size = newSize;
        }
        return res;
    } else {
        if (newSize >= oldSize) {
            unsigned int count = newSize - oldSize;  // src: GUESS (medium)
            Elem16* p = arr->data + oldSize;  // src: GUESS (medium)
            if (count) {
                size_t n = count;  // src: GUESS (low)
                // zero a and c of each newly exposed slot
                do {
                    p->a = 0;
                    p->c = 0;
                    ++p;
                    --n;
                } while (n);
            }
        }
        arr->size = newSize;
        return res;
    }
}
