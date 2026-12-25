// name: hkaMatrix<float>::SetAll  // src: FO4_PDB (hkaMatrix<float>::SetAll, matching code)
// Sets every element to one value.
struct Matrix {  // hkaMatrix<float>  src: SHAPE
    float* items;                       // 00
    int size;                           // 08
    int capacity;                       // 0C
    int numRows;                        // 10
    int numColumns;                     // 14
};

extern "C" void sub_140cb8e70(Matrix* self, const float* value) {
    const int count = self->numRows * self->numColumns;
    for (int i = 0; i < count; ++i) self->items[i] = *value;
}
