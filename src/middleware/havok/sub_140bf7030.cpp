// name: hkMatrixNm::getColumn  // src: GUESS (confidence: high) (the library declares it; copies the rows of one column into a hkVectorN)
// Copies a column.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_vector_n.h"

extern "C" void sub_140bf7030(const havok::MatrixNm* self, int column, havok::VectorN* columnOut) {
    if (columnOut->size != self->numRows) hkVectorN_setSize(columnOut, self->numRows);
    const int numVectors = self->VectorsPerColumn();
    const __m128* from = self->elements.items + numVectors * column;
    __m128* to = columnOut->elements;
    for (int i = 0; i < numVectors; ++i) to[i] = from[i];
}
