// name: BSScrapArray::Resize  // src: GUESS (confidence: medium) (Calls BSScrapArray Init/Grow when capacity is short, zero-fills new 16-byte slots, sets size)
// sub_141574110: resizes a 16-byte-element array, reallocating or zero-filling new slots as needed
#include <stdint.h>

namespace {
struct ScrapArr {
    void* vtbl;
    uint64_t* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t size;
};

extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0
extern "C" void ZeroFillElementRange_740d0(ScrapArr* a, unsigned int startIdx, unsigned int count);  // 1415740d0

}  // namespace
extern "C" bool sub_141574110(ScrapArr* arr /* src: GUESS (high) */, unsigned int newCount /* src: GUESS (high) */) {
    bool res = true;  // src: GUESS (medium) return value, true unless growth fails
    if (!newCount) {
        arr->size = newCount;
        return res;
    }
    unsigned int curSize = arr->size;  // src: GUESS (high) current element count
    if (newCount == curSize) {
        arr->size = newCount;
        return res;
    }
    unsigned int cap = arr->capacity;  // src: GUESS (high) allocated slots
    if (newCount > cap) {
        bool ok;  // src: GUESS (medium) result of the grow call
        if (cap == 0)
            ok = BSScrapArrayAllocator_Allocate(arr, newCount, 0x10);
        else
            ok = BSScrapArrayAllocator_Reallocate(arr, newCount, curSize, 0, 0, 0x10);
        res = ok;
        if (!ok)
            return res;
        ZeroFillElementRange_740d0(arr, arr->size, newCount - arr->size);
    } else {
        if (newCount >= curSize) {
            unsigned int diff = newCount - curSize;  // src: GUESS (high) number of new slots
            uint64_t* ptr = (uint64_t*)((char*)arr->data + ((uint64_t)curSize << 4));  // src: GUESS (medium) cursor over new 16-byte slots
            if (diff != 0) {
                size_t cnt = diff;  // src: GUESS (medium) remaining slots to zero
                do {
                    ptr[0] = 0;
                    ptr[1] = 0;
                    ptr += 2;
                    --cnt;
                } while (cnt != 0);
            }
        }
    }
    arr->size = newCount;
    return res;
}
