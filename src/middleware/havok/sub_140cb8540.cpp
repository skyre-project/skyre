// name: hkaMatrix<float>::hkaMatrix_Value  // src: FO4_PDB (hkaMatrix<float>::hkaMatrix<float>, matching code)
// Makes a matrix with one value everywhere.
#include "havok_array_copy.h"

namespace {
struct Matrix {  // hkaMatrix<float>  src: SHAPE
    clib::hkArrayOf<float> elements;    // 00
    int numRows;                        // 10
    int numColumns;                     // 14
};
}

extern "C" Matrix* sub_140cb8540(Matrix* self, int numRows, int numColumns, float value) {
    havok::InitArray(self->elements);
    self->numRows = numRows;
    self->numColumns = numColumns;
    const int count = numRows * numColumns;
    const int capacity = self->elements.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < count)
        hkArrayUtil_reserve(havok::ContainerHeap(), &self->elements, count < 2 * capacity ? 2 * capacity : count, (int)sizeof(float));
    self->elements.size = count;
    for (int i = 0; i < count; ++i) self->elements.items[i] = value;
    return self;
}
