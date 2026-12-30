// name: QuickSortU16Range  // src: GUESS (confidence: low) (recursive partition over unsigned short keys)
#include <windows.h>

namespace {
// Struct_1411ddf30_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ddf30_arr {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411ddf30_arr) == 0x18, "Struct_1411ddf30_arr layout");
}
extern "C" void sub_1411ddf30(Struct_1411ddf30_arr* arr /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned int lo /* src: GUESS (medium) */, unsigned int hi /* src: GUESS (medium) */);
extern "C" void sub_1411ddf30(Struct_1411ddf30_arr* arr /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned int lo /* src: GUESS (low) */, unsigned int hi /* src: GUESS (low) */) {
    unsigned int cursor;  // src: GUESS (medium)
    unsigned int i;  // src: GUESS (medium)
    unsigned int j;  // src: GUESS (medium)
    if (lo < hi) {
        cursor = lo;
        do {
            long long data = arr->entries;  // src: GUESS (medium)
            i = cursor;
            j = hi;
            long long byteOff = 2LL * cursor;  // src: GUESS (medium)
            unsigned short* pivotPtr = (unsigned short*)(byteOff + arr->entries);  // src: GUESS (medium)
            if (cursor < hi) {
                // Partition scan: i and j close in on each other around the pivot value
                for (;;) {
                    data = arr->entries;
                    unsigned short pivot = *pivotPtr;  // src: GUESS (medium)
                    while (*(unsigned short*)(data + 2LL * j) > pivot) {
                        if (i >= --j)
                            goto LABEL_7;
                    }
                    unsigned short tmpHi;  // src: GUESS (medium)
                    for (;;) {
                        tmpHi = *(unsigned short*)(data + 2LL * i);
                        if (tmpHi > pivot)
                            break;
                        if (++i >= j)
                            goto LABEL_7;
                    }
                    *(unsigned short*)(data + 2LL * i) = *(unsigned short*)(data + 2LL * j);
                    *(unsigned short*)(data + 2LL * j) = tmpHi;
                }
            }
        LABEL_7: {
            // Move the pivot into its final slot at index j
            unsigned short swapTmp = *(unsigned short*)(byteOff + data);  // src: GUESS (medium)
            unsigned short* pivotSlot = (unsigned short*)(data + 2LL * j);  // src: GUESS (medium)
            *(unsigned short*)(byteOff + data) = *pivotSlot;
            *pivotSlot = swapTmp;
        }
            if (j)
                sub_1411ddf30(arr, ctx, cursor, j - 1);  // src: GUESS (low)
            if (j >= arr->count - 1)
                break;
            cursor = j + 1;
        } while (j + 1 < hi);
    }
}
