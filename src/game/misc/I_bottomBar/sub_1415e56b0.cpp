// name: I_bottomBar::FindNthVisibleChild  // src: GUESS (confidence: medium) (scans sizer rows and children, counts children with state 1, returns row/column of the target-th mat)
// sub_1415e56b0 -- find the nth (index p2) visible child among the sizer rows: iterate rows (count at +0x88, array at +0x78) and each
// row's children (box sizer fast path via its vtbl compare, else virtual accessor [0x1c]); a child counts when its first field's
// state (+0x50) is 1. On the match write the column/row indices and return true.
#include "types/Struct_1415e56b0.h"
#include "skd_ints.h"

namespace {
// Struct_1415e56b0_row: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e56b0_row {
    unsigned char _pad_0[0x58];
    long long itemsBegin;                    // 58  src: GUESS (medium)
    long long itemsEnd;                    // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e56b0_row) == 0x68, "Struct_1415e56b0_row layout");
}
extern "C" char vtbl_141b5a398[];
extern "C" bool sub_1415e56b0(Struct_1415e56b0* self /* src: GUESS (high) */, int target /* src: GUESS (medium) */,
                              int* outJ /* src: GUESS (medium) */, int* outI /* src: GUESS (medium) */) {
    int visibleSeen = 0;  // src: GUESS (medium) -- visible children counted so far
    u64 rowIdx = 0;  // src: GUESS (medium) -- row index
    if (self->unk88 != 0) {
        do {
            long long rowsArr = (long long)self->sizers;  // src: GUESS (medium) -- rows array
            long long rowOff = rowIdx * 8;  // src: GUESS (low) -- byte offset of row rowIdx
            unsigned long long childIdx = 0;  // src: GUESS (medium) -- child index within row
            Struct_1415e56b0_row* row = (Struct_1415e56b0_row*)*(long long**)(rowOff + rowsArr);  // src: GUESS (medium) -- current row
            if ((int)((row->itemsEnd - row->itemsBegin) >> 3) != 0) {
                do {
                    long long* rowObj = *(long long**)(rowOff + rowsArr);  // src: GUESS (medium) -- row object
                    long long* child;  // src: GUESS (medium) -- child at index childIdx
                    if (*(char**)rowObj == vtbl_141b5a398) {
                        // box sizer fast path: read child directly from its array
                        if (childIdx < (unsigned long long)((rowObj[0xc] - rowObj[0xb]) >> 3))
                            child = *(long long**)(rowObj[0xb] + childIdx * 8);
                        else
                            child = 0;  // src: GUESS (low)
                    } else {
                        child = (*(long long* (**)(void*, unsigned long long))(*(char**)rowObj + 0xe0))(rowObj, childIdx);
                    }
                    if (child != 0 && *child != 0 && *(int*)(*child + 0x50) == 1) {
                        if (visibleSeen == target) {
                            *outJ = childIdx;
                            *outI = rowIdx;
                            return true;
                        }
                        visibleSeen = visibleSeen + 1;
                    }
                    rowsArr = (long long)self->sizers;
                    unsigned nextJ = (int)childIdx + 1;  // src: GUESS (low) -- next child index
                    childIdx = nextJ;
                } while ((unsigned)childIdx < (unsigned)((*(long long*)(*(long long*)(rowOff + rowsArr) + 0x60) - *(long long*)(*(long long*)(rowOff + rowsArr) + 0x58)) >> 3));
            }
            unsigned nextI = (int)rowIdx + 1;  // src: GUESS (low) -- next row index
            rowIdx = nextI;
        } while ((unsigned)rowIdx < self->unk88);
    }
    return false;
}
