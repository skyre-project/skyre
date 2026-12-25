// name: hkMatrixNm::hkMatrixNm  // src: GUESS (confidence: high) (the library declares it; makes room for rows and columns and copies the numbers)
// A matrix from plain numbers, one column after the other.
#include "havok_array_copy.h"
#include "havok_node_children.h"
#include "havok_vector_n.h"

extern "C" void hkMatrixNm_setElements(int numRows, int numColumns, const float* from, __m128* to);  // 140bf8300: hkMatrixNm::_setElements

extern "C" havok::MatrixNm* sub_140bf8170(havok::MatrixNm* self, int numRows, int numColumns, const float* values) {
    havok::InitArray(self->elements);
    self->numColumns = numColumns;
    self->numRows = numRows;
    if (numRows <= 0 || numColumns <= 0) return self;
    havok::SetSize(self->elements, numColumns * self->VectorsPerColumn());
    hkMatrixNm_setElements(numRows, numColumns, values, self->elements.items);
    return self;
}
