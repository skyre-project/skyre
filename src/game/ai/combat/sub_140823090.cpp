// name: BSTArray::Resize  // src: GUESS (confidence: medium) (grows via GrowWithGap or Reserve helper, zeroes new 12-byte elements, then sets size to want)
// sub_140823090: BSTArray<12-byte>::Resize
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

namespace {
struct Elem12 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
};

struct Array12 {
    Elem12* data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
};
}  // namespace

extern "C" bool sub_140823090(Array12* arr /* src: GUESS (high) */, unsigned int want /* src: GUESS (high) */) {
    bool res = true;  // src: GUESS (medium)
    if (want != 0) {
        unsigned int curSize = arr->size;  // src: GUESS (medium)
        if (want != curSize) {
            unsigned int curCap = arr->cap;  // src: GUESS (medium)
            if (want > curCap) {
                if (curCap != 0) {
                    // grow an existing buffer, keeping the current elements
                    res = BSTArrayHeapAllocator_Reallocate(arr, want, curSize, 0, 0, 0xC);
                } else {
                    res = BSTArrayHeapAllocator_Allocate(arr, want, 0xC);
                }
                if (!res) {
                    return res;
                }
                unsigned int newSize = arr->size;  // src: GUESS (medium)
                unsigned int diff = want - newSize;  // src: GUESS (medium)
                Elem12* p = arr->data + newSize;  // src: GUESS (medium)
                if (diff != 0) {
                    // zero the newly added elements
                    unsigned long long cnt = diff;  // src: GUESS (low)
                    do {
                        p->a = 0;
                        ++p;
                    } while (--cnt);
                }
            } else if (want >= curSize) {
                Elem12* p = arr->data + curSize;  // src: GUESS (medium)
                unsigned int diff = want - curSize;  // src: GUESS (medium)
                if (diff != 0) {
                    // zero the newly added elements
                    unsigned long long cnt = diff;  // src: GUESS (low)
                    do {
                        p->a = 0;
                        ++p;
                    } while (--cnt);
                }
            }
        }
    }
    arr->size = want;
    return res;
}
