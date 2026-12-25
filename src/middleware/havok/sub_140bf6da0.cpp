// name: hkMatrixNm::setTranspose  // src: GUESS (confidence: high) (the library declares it; rows become columns)
// Copies a matrix with its rows as columns.
#include "havok_vector_n.h"

extern "C" void sub_140bf6b10(havok::MatrixNm* self, int numRows, int numColumns);  // hkMatrixNm::setSize

extern "C" void sub_140bf6da0(havok::MatrixNm* self, const havok::MatrixNm* matrix) {
    sub_140bf6b10(self, matrix->numColumns, matrix->numRows);
    const int floatsPerColumn = 4 * self->VectorsPerColumn();
    const int floatsPerSourceColumn = 4 * matrix->VectorsPerColumn();
    float* to = (float*)self->elements.items;
    for (int column = 0; column < self->numColumns; ++column) {
        const float* from = (const float*)matrix->elements.items + column;
        for (int row = 0; row < self->numRows; ++row) to[row] = from[row * (long long)floatsPerSourceColumn];
        to += floatsPerColumn;
    }
}
