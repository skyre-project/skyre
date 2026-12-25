// name: hkSparseMatrix::addElement  // src: GUESS (confidence: medium) (keeps row, column and value of the elements that are not 0)
// Adds an element to a matrix that only keeps what is not 0.
#include "havok_object.h"

namespace {
struct SparseMatrix {
    clib::hkArrayOf<float> values;      // 00
    clib::hkArrayOf<int> rows;          // 10
    clib::hkArrayOf<int> columns;       // 20
};
}  // namespace

extern "C" void sub_140cb8d90(SparseMatrix* self, int row, int column, float value) {
    const bool isNotZero = value < 0.0f || value > 0.0f;  // not true for a NaN
    if (!isNotZero) return;
    havok::PushBack(self->rows, row);
    havok::PushBack(self->columns, column);
    havok::PushBack(self->values, value);
}
