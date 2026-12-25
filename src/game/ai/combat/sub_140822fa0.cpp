// name: BSTArray::Resize  // src: GUESS (confidence: medium) (grows via GrowWithGap or initial alloc, fills new 32-byte elements with defaults, sets size)
// sub_140822fa0: BSTArray<32-byte>::Resize
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void* sub_140822d20(void* arr, unsigned int start, unsigned int count);

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {
struct Elem32 {
    float x;
    float y;
    float z;
    unsigned int pad0C;
    unsigned long long q10;
    unsigned int d18;
    unsigned int pad1C;
};

struct Array32 {
    Elem32* data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
};
}  // namespace

extern "C" bool sub_140822fa0(Array32* arr /* src: GUESS (high) */, unsigned int want /* src: GUESS (high) */) {
    bool res = true;  // src: GUESS (medium) (return value of the grow helpers)
    if (want != 0) {
        unsigned int curSize = arr->size;  // src: GUESS (high) (current element count)
        if (want != curSize) {
            unsigned int curCap = arr->cap;  // src: GUESS (high) (allocated capacity)
            if (want > curCap) {
                if (curCap != 0) {
                    res = BSTArrayHeapAllocator_Reallocate(arr, want, curSize, 0, 0, 0x20);
                } else {
                    res = BSTArrayHeapAllocator_Allocate(arr, want, 0x20);
                }
                if (!res) {
                    return res;
                }
                sub_140822d20(arr, arr->size, want - arr->size);
            } else if (want >= curSize) {
                unsigned int count = want - curSize;  // src: GUESS (medium) (number of new elements)
                Elem32* p = arr->data + curSize;  // src: GUESS (medium) (first new element)
                if (count != 0) {
                    u64 count64 = count;  // src: GUESS (low) (loop counter, widened)
                    do {
                        // default-initialise new elements to fixed values
                        p->x = NiPoint3_ZERO;
                        p->y = g_HighProcessData_ctor_float;
                        p->z = g_HighProcessData_ctor_float_2;
                        p->d18 = 0xFF7FFFFFu;
                        p->q10 = 0;
                        ++p;
                    } while (--count64);
                }
            }
        }
    }
    arr->size = want;
    return res;
}
