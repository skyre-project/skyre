// name: QuickSortRecordsByKey  // src: GUESS (confidence: medium) (recursive Hoare quicksort on 16-byte records keyed by dword at Obj+0x24; sole caller is EnsureDeterm)
// sub_140b66d70: recursive quicksort (Hoare partition) of 16-byte {?, Obj*} records a1[a2..a3] keyed by the dword at
// Obj+0x24, pivot = the record at (a2+a3)>>1. a4 is passed through to the recursive call (flagCopy) and otherwise unused.
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140b66d70_records_el: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140b66d70_records_el {
    unsigned char unk00[0x8];           // 00
    unsigned char sortObject[0x8];           // 08  src: GUESS (low)
};
}

namespace {
// Struct_140b66d70_leftPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b66d70_leftPtr {
    unsigned char _pad_0[0x24];
    unsigned int sortKey;  // 24  src: GUESS (medium)
};
}

namespace {
// Struct_140b66d70_leftPtr_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b66d70_leftPtr_2 {
    unsigned char _pad_0[0x10];
    unsigned long long nextSortObject;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140b66d70_rightPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b66d70_rightPtr {
    unsigned char _pad_0[0x24];
    unsigned int sortKey;  // 24  src: GUESS (medium)
};
}

namespace {
// Struct_140b66d70_rightPtr_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b66d70_rightPtr_b {
    unsigned long long previousSortObject;           // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140b66d70_nextLeft: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b66d70_nextLeft {
    unsigned char _pad_0[0x24];
    unsigned int pivotKey;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140b66d70_nextLeft) == 0x28, "Struct_140b66d70_nextLeft layout");
}

extern "C" long long sub_140b66d70(char* records /* src: GUESS (medium) */, int lo /* src: GUESS (medium) */,
                                   int hi /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    unsigned char flagCopy = flag;  // src: GUESS (low)
    int hiSaved = hi;  // src: GUESS (medium)
    int loSaved = lo;  // src: GUESS (medium)
    s64 i = lo;  // src: GUESS (medium)
    long long j = hi;  // src: GUESS (medium)
    for (;;) {
        unsigned int jEnd = hi;  // src: GUESS (medium)
        int store = lo;  // src: GUESS (medium)
        Struct_140b66d70_nextLeft* pivotObj = (Struct_140b66d70_nextLeft*)_mm_cvtsi128_si64(
            _mm_srli_si128(_mm_loadu_si128((__m128i*)&((Struct_140b66d70_records_el*)records)[((long long)(lo + hi) >> 1)]), 8));  // src: GUESS (medium)
        do {
            unsigned int pivotKey = pivotObj->pivotKey;  // src: GUESS (medium)
            unsigned long long* leftPtr = (unsigned long long*)&((Struct_140b66d70_records_el*)records)[i].sortObject[0];  // src: GUESS (medium)
            if (((Struct_140b66d70_leftPtr*)(*leftPtr))->sortKey < pivotKey) {
                Struct_140b66d70_nextLeft* nextLeft;  // src: GUESS (low)
                do {
                    nextLeft = (Struct_140b66d70_nextLeft*)((Struct_140b66d70_leftPtr_2*)leftPtr)->nextSortObject;
                    leftPtr += 2;
                    ++store;
                    ++i;
                } while (nextLeft->pivotKey < pivotKey);
            }
            unsigned long long* rightPtr = (unsigned long long*)&((Struct_140b66d70_records_el*)records)[j].sortObject[0];  // src: GUESS (medium)
            if (pivotKey < ((Struct_140b66d70_rightPtr*)(*rightPtr))->sortKey) {
                Struct_140b66d70_nextLeft* prevRight;  // src: GUESS (low)
                do {
                    prevRight = (Struct_140b66d70_nextLeft*)((Struct_140b66d70_rightPtr_b*)rightPtr)[-1].previousSortObject;
                    rightPtr = (unsigned long long*)((char*)rightPtr - 0x10);
                    --jEnd;
                    --j;
                } while (pivotKey < prevRight->pivotKey);
            }
            if (j < i)
                break;
            if (j != i) {
                __m128i tmp = _mm_loadu_si128((__m128i*)&((Struct_140b66d70_records_el*)records)[j]);  // src: GUESS (medium)
                _mm_storeu_si128((__m128i*)&((Struct_140b66d70_records_el*)records)[j], _mm_loadu_si128((__m128i*)&((Struct_140b66d70_records_el*)records)[i]));
                _mm_storeu_si128((__m128i*)&((Struct_140b66d70_records_el*)records)[i], tmp);
            }
            --jEnd;
            --j;
            ++store;
            ++i;
        } while (i <= j);
        if (loSaved < (int)jEnd) {
            j = sub_140b66d70(records, loSaved, jEnd, flagCopy);  // src: GUESS (low)
            flag = flagCopy;
        }
        hi = hiSaved;
        if (store >= hiSaved)
            break;
        lo = store;
        j = hiSaved;
        loSaved = store;
    }
    return j;  // src: GUESS (low)
}
