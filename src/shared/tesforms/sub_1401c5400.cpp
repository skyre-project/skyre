// name: QuickSortPointerArray  // src: GUESS (confidence: medium) (recursive Hoare-style partition over pointer array with comparator callback and range bounds)
#include "skd_ints.h"
// sub_1401c5400 (SkyrimSE.exe 1.7.104.0): recursive quicksort over a pointer array (base *p1, count (int)p1[2]) with comparator cmp(a,b) (> 0 means a > b)

namespace {
// Struct_1401c5400_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c5400_arr {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c5400_arr) == 0x18, "Struct_1401c5400_arr layout");
}
extern "C" void sub_1401c5400(Struct_1401c5400_arr* arr /* src: GUESS (medium) */, int (*cmp)(void*, void*) /* src: GUESS (high) */, unsigned int lo /* src: GUESS (medium) */, unsigned int hi /* src: GUESS (medium) */) {
    for (;;) {
        if (hi <= lo) return;
        unsigned long long hiIdx = hi;  // src: GUESS (medium)
        unsigned long long loIdx = lo;  // src: GUESS (medium)
        long long base = arr->entries;  // src: GUESS (medium)
        long long pivotOff = loIdx * 8;  // src: GUESS (medium)
        unsigned long long scanIdx = loIdx;  // src: GUESS (medium)
        unsigned long long storeIdx = loIdx;  // src: GUESS (medium)
        if (lo < hi) {
            unsigned int newHi = 0;  // src: GUESS (medium)
            do {
                for (;;) {
                    int cmpRes = cmp(((void**)arr->entries)[(long long)hiIdx], *(void**)(pivotOff + base));  // src: GUESS (medium)
                    if (cmpRes > 0) break;
                    long long offset = scanIdx * 8;  // src: GUESS (medium)
                    scanIdx = storeIdx;
                    for (;;) {
                        cmpRes = cmp(*(void**)(offset + arr->entries), *(void**)(pivotOff + base));
                        if (cmpRes > 0) break;
                        unsigned int next = (unsigned int)scanIdx + 1;  // src: GUESS (medium)
                        scanIdx = next;
                        offset += 8;
                        if ((unsigned int)hiIdx <= next) goto LAB_scan_done;
                    }
                    long long* a = (long long*)arr->entries;  // src: GUESS (medium)
                    u64 t = a[scanIdx];  // src: GUESS (medium)
                    a[scanIdx] = a[hiIdx];
                    a[hiIdx] = t;
                    storeIdx = scanIdx;
                }
                newHi = (unsigned int)hiIdx - 1;
                hiIdx = newHi;
            } while ((unsigned int)storeIdx < newHi);
        LAB_scan_done:
            base = arr->entries;
        }
        unsigned long long pivotVal = *(unsigned long long*)(pivotOff + base);  // src: GUESS (medium)
        lo = hiIdx;
        *(unsigned long long*)(pivotOff + base) = ((unsigned long long*)base)[(long long)hiIdx];
        ((unsigned long long*)base)[(long long)hiIdx] = pivotVal;
        if (lo != 0) sub_1401c5400(arr, cmp, loIdx, lo - 1);
        if ((unsigned int)((int)arr->count - 1) <= lo) return;
        lo = lo + 1;
    }
}
