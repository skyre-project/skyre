// name: BSScript::QuickSortStrings  // src: GUESS (confidence: medium) (case-insensitive quicksort of C strings via _stricmp)
#include <stddef.h>
#include <string.h>
#include "skd_ints.h"

namespace {
// Struct_1414e1d10_strArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e1d10_strArray {
    unsigned char _pad_0[0x8];
    long long strings;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414e1d10_strArray) == 0x20, "Struct_1414e1d10_strArray layout");
}

// Quicksort of an array of C strings (char* at +0x8, count at +0x18), case-insensitive.
extern "C" void sub_1414e1d10(Struct_1414e1d10_strArray* strArray /* src: GUESS (medium) */, __int64 unused /* src: GUESS (low) */, unsigned int first /* src: GUESS (medium) */, unsigned int last /* src: GUESS (medium) */) {
    if (first < last) {
        unsigned int leftIdx = first;  // src: GUESS (medium)
        unsigned int pivotIdx;  // src: GUESS (medium)
        do {
            __int64 strTable = strArray->strings;  // src: GUESS (medium)
            unsigned int i = leftIdx;  // src: GUESS (medium)
            __int64 j = leftIdx;  // src: GUESS (medium)
            pivotIdx = last;
            __int64 leftByteOff = 8LL * leftIdx;  // src: GUESS (medium)
            ptrdiff_t leftByteOffSaved = leftByteOff;  // src: GUESS (medium)
            const char** pivotStr = (const char**)(leftByteOff + strTable);  // src: GUESS (medium)
            if (leftIdx < last) {
                do {
                    while (_stricmp(((const char**)strArray->strings)[pivotIdx], *pivotStr) <= 0) {
                        __int64 off = 8 * j;  // src: GUESS (low)
                        while (_stricmp(*(const char**)(off + strArray->strings), *pivotStr) <= 0) {
                            ++i;
                            off += 8;
                            if (i >= pivotIdx)
                                goto LABEL_6;
                        }
                        __int64 strsCur = strArray->strings;  // src: GUESS (low)
                        j = i;
                        __int64 tmp = ((__int64*)strsCur)[i];  // src: GUESS (medium)
                        ((__int64*)strsCur)[i] = ((__int64*)strsCur)[pivotIdx];
                        ((__int64*)strsCur)[pivotIdx] = tmp;
                    }
                    --pivotIdx;
                } while (i < pivotIdx);
            LABEL_6:
                strTable = strArray->strings;
                leftByteOff = leftByteOffSaved;
            }
            // Move the pivot string into its final slot.
            __int64 leftVal = *(__int64*)(leftByteOff + strTable);  // src: GUESS (medium)
            s64* pivotSlot = &((s64*)strTable)[pivotIdx];  // src: GUESS (medium)
            *(__int64*)(leftByteOff + strTable) = *pivotSlot;
            *pivotSlot = leftVal;
            if (pivotIdx)
                sub_1414e1d10(strArray, unused, leftIdx, pivotIdx - 1);
            if (pivotIdx >= strArray->count - 1)
                break;
            leftIdx = pivotIdx + 1;
        } while (pivotIdx + 1 < last);
    }
}
