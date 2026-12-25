// name: hkMatrixNm::_setSize  // src: GUESS (confidence: high) (the library declares it; makes room and stores rows and columns)
// Changes the size. The last four numbers of every column are cleared, because some of them may be unused; retail looks at the
// number of columns to decide that, not at the number of rows.
#include "havok_array_copy.h"
#include "havok_node_children.h"
#include "havok_vector_n.h"

extern "C" void sub_140bf8230(havok::MatrixNm* self, int numRows, int numColumns) {
    const int vectorsPerColumn = (numRows + 3) >> 2;
    const int numVectors = numColumns * vectorsPerColumn;
    if (numVectors > 0) {
        havok::SetSize(self->elements, numVectors);
        if (numColumns & 3) {
            const __m128* end = self->elements.items + numVectors;
            for (__m128* last = self->elements.items + vectorsPerColumn - 1; last < end; last += vectorsPerColumn) *last = _mm_setzero_ps();
        }
    }
    self->numColumns = numColumns;
    self->numRows = numRows;
}
