// name: QuickSortPartition  // src: GUESS (confidence: medium) (Hoare-style partition on float key at +8 of 16-byte elements, swaps via sub_140ce0f40, returns pivot)
// sub_140862f50: quicksort partition helper over 16-byte elements keyed by float at +8
#include <stdint.h>

extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);  // 140ce0f40

extern "C" unsigned int sub_140862f50(int* container /* src: GUESS (medium) */, __int64 unusedArg /* src: GUESS (low) */, unsigned int first /* src: GUESS (medium) */, unsigned int last /* src: GUESS (medium) */) {
    char* inlineBuf = (char*)(container + 2);  // src: GUESS (medium)
    unsigned int hi = last;  // src: GUESS (medium)
    char* base = inlineBuf;  // src: GUESS (medium)
    unsigned int lo = first;  // src: GUESS (medium)
    // sign bit of container[0] selects inline storage vs heap pointer
    if (*container >= 0)
        base = *(char**)inlineBuf;
    uint64_t pivotOffset = 2ULL * first;  // src: GUESS (medium)
    char tmp[16];  // src: GUESS (medium)
    if (first < last) {
        while (true) {
            int flags = *container;  // src: GUESS (medium)
            float pivot = *(float*)(base + pivotOffset * 8 + 8);  // src: GUESS (medium)
            while (true) {
                char* arr = flags < 0 ? inlineBuf : *(char**)inlineBuf;  // src: GUESS (medium)
                if (pivot >= *(float*)(arr + ((uint64_t)hi << 4) + 8))
                    break;
                --hi;
                if (lo >= hi)
                    goto done;
            }
            while (true) {
                char* arr = flags < 0 ? inlineBuf : *(char**)inlineBuf;
                if (pivot < *(float*)(arr + ((uint64_t)lo << 4) + 8))
                    break;
                ++lo;
                if (lo >= hi)
                    goto done;
            }
            char* arr1 = flags < 0 ? inlineBuf : *(char**)inlineBuf;  // src: GUESS (low)
            char* arr2 = flags < 0 ? inlineBuf : *(char**)inlineBuf;  // src: GUESS (low)
            // swap elements at lo and hi via tmp
            MemSwapViaTemp(arr1 + ((uint64_t)lo << 4), arr2 + ((uint64_t)hi << 4), tmp, 0x10u);
        }
    }
done:
    // pivot element is moved into its final slot at hi
    char* arrA = *container < 0 ? inlineBuf : *(char**)inlineBuf;  // src: GUESS (low)
    char* arrB = *container < 0 ? inlineBuf : *(char**)inlineBuf;  // src: GUESS (low)
    MemSwapViaTemp(arrA + pivotOffset * 8, arrB + ((uint64_t)hi << 4), tmp, 0x10u);
    return hi;
}
