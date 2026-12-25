// name: hkMatrixNm::_setElements  // src: GUESS (confidence: medium) (copies a packed matrix into columns of whole vectors)
// Copies a packed matrix, column by column, into columns that are padded to whole vectors; the padding becomes 0.
#include "havok_simd.h"
#include "global_names.h"  // global names

extern "C" const __m128 DAT_14325b810[16];  // a mask for every set of lanes
extern "C" const int DAT_141a09ee0[4];  // the set of the first n lanes; 0: all
extern "C" void hkString_memCpy(void* destination, const void* source, int bytes);  // 140aa5f70: hkString::memCpy

extern "C" void sub_140bf8300(int numRows, int numColumns, const float* packed, __m128* columns) {
    const int vectorsPerColumn = (numRows + 3) >> 2;
    if ((numRows & 3) == 0) {
        hkString_memCpy(columns, packed, (int)sizeof(__m128) * numColumns * vectorsPerColumn);
        return;
    }
    const __m128 usedLanes = hkVector4Comparison_s_maskFromBits[DAT_141a09ee0[numRows & 3]];
    for (int column = 0; column < numColumns; ++column) {
        const bool isAligned = ((unsigned long long)packed & 0xF) == 0;
        for (int i = 0; i < vectorsPerColumn; ++i) {
            // Retail's own error: without alignment every vector gets the column's first four numbers.
            columns[i] = isAligned ? _mm_load_ps(packed + 4 * i) : _mm_loadu_ps(packed);
        }
        packed += numRows;
        columns += vectorsPerColumn;
        columns[-1] = _mm_or_ps(_mm_and_ps(columns[-1], usedLanes), _mm_andnot_ps(usedLanes, _mm_setzero_ps()));
    }
}
