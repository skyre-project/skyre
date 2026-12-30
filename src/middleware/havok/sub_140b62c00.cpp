// name: hkAlgorithm::quickSortRecursive<hkpCollidable*,hkpEntity::less>  // src: GUESS (confidence: medium) (sorts pointers by the number at +0x24; hkpSimpleShapePhantom::EnsureDeterministicOrder calls it)
// sub_140b62c00: Quicksort on pointer array by uint32 key at offset +0x24
#include <stdint.h>

namespace {
// Struct_140b62c00_i64: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b62c00_i64 {
    unsigned char _pad_0[0x24];
    unsigned int sortKey;  // 24  src: GUESS (medium)
};
}

namespace {
// Struct_140b62c00_curJ: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b62c00_curJ {
    unsigned char _pad_0[0x24];
    unsigned int sortKey;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b62c00_curJ) == 0x28, "Struct_140b62c00_curJ layout");
}

namespace {
// Struct_140b62c00_nextElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b62c00_nextElem {
    unsigned char _pad_0[0x24];
    unsigned int sortKey;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b62c00_nextElem) == 0x28, "Struct_140b62c00_nextElem layout");
}

namespace {
// Struct_140b62c00_pivotElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b62c00_pivotElem {
    unsigned char _pad_0[0x24];
    unsigned int pivot;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140b62c00_pivotElem) == 0x28, "Struct_140b62c00_pivotElem layout");
}

extern "C" void sub_140b62c00(char** details /* src: GUESS (low) */, int startIdx /* src: GUESS (medium) */, int endIdx /* src: GUESS (medium) */, uint8_t comparator /* src: GUESS (low) */) {
    int low = startIdx;
    int64_t i64 = startIdx;
    int64_t high64 = endIdx;
    while (true) {
        int64_t j64 = high64;
        int j = high64;
        int i = low;
        Struct_140b62c00_pivotElem* pivotElem = (Struct_140b62c00_pivotElem*)details[(low + (int)high64) >> 1];
        do {
            uint32_t pivot = pivotElem->pivot;
            if (*(uint32_t*)&((Struct_140b62c00_i64*)details[i64])->sortKey < pivot) {
                Struct_140b62c00_nextElem* nextElem;
                do {
                    nextElem = (Struct_140b62c00_nextElem*)details[i64 + 1];
                    ++i64;
                    ++i;
                } while (nextElem->sortKey < pivot);
            }
            for (Struct_140b62c00_curJ* curJ = (Struct_140b62c00_curJ*)details[j64]; pivot < curJ->sortKey; --j) {
                curJ = (Struct_140b62c00_curJ*)details[j64 - 1];
                --j64;
            }
            if (j64 < i64)
                break;
            if (j64 != i64) {
                char* tmpI = details[i64];
                char* tmpJ = details[j64];
                details[j64] = tmpI;
                details[i64] = tmpJ;
            }
            --j;
            --j64;
            ++i;
            ++i64;
        } while (i64 <= j64);

        if (low < j) {
            sub_140b62c00(details, low, j, comparator);
        }
        if (i >= (int)high64)
            break;
        low = i;
    }
}
