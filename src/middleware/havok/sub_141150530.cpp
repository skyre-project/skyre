// name: hkAlgorithm::quickSortRecursive<hkgpMesh*,hkgpMeshInternals::CompareSetSize>  // src: FO4_PDB (order: hkAlgorithm::quickSortRecursive<hkgpMesh * __ptr64,hkgpMeshInternals::CompareSetSize>; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 218, here 218)
// sub_141150530: quicksort pointer array by key at +0x38
#include <stdint.h>

namespace {
// Struct_141150530_i64: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141150530_i64 {
    unsigned char _pad_0[0x38];
    int planeIndex;  // 38  src: GUESS (low)
};
}

namespace {
// Struct_141150530_j64: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141150530_j64 {
    unsigned char _pad_0[0x38];
    int planeIndex;  // 38  src: GUESS (low)
};
}

namespace {
// Struct_141150530_pivotObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141150530_pivotObj {
    unsigned char _pad_0[0x38];
    int pivot;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141150530_pivotObj) == 0x3C, "Struct_141150530_pivotObj layout");
}

extern "C" void sub_141150530(char** arr, int low, int high, bool flag) {
    int l = low;
    int64_t i64 = low;
    int64_t h64 = high;
    for (;;) {
        int64_t j64 = h64;
        int j = h64;
        int i = l;
        Struct_141150530_pivotObj* pivotObj = (Struct_141150530_pivotObj*)arr[(int64_t)(l + (int)h64) >> 1];
        do {
            int pivot = pivotObj->pivot;
            if (((Struct_141150530_i64*)arr[i64])->planeIndex < pivot) {
                do {
                    ++i64;
                    ++i;
                } while (((Struct_141150530_i64*)arr[i64])->planeIndex < pivot);
            }
            if (pivot < ((Struct_141150530_j64*)arr[j64])->planeIndex) {
                do {
                    --j64;
                    --j;
                } while (pivot < ((Struct_141150530_j64*)arr[j64])->planeIndex);
            }
            if (j64 < i64)
                break;
            if (j64 != i64) {
                char* tmp = arr[i64];
                arr[i64] = arr[j64];
                arr[j64] = tmp;
            }
            --j;
            --j64;
            ++i;
            ++i64;
        } while (i64 <= j64);

        if (l < j)
            sub_141150530(arr, l, j, flag);
        h64 = high;
        if (i >= high)
            break;
        l = i;
    }
}
