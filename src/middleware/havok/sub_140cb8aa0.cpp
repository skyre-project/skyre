// name: hkaSparseLSQMatrix<float>::MultiplyAdd  // src: FO4_PDB (hkaSparseLSQMatrix<float>::MultiplyAdd, obj order: same position between paired neighbours, sim 0.82)
// Adds A^T A x to the result for a matrix A that is mostly zeros: `scratch` gets A x, then the result grows by A^T times that.
namespace {
struct Matrix;  // hkaMatrix<float>
struct SparseMatrix {  // hkaSparseLSQMatrix<float>
    float* values;                      // 00  that are not 0
    int numValues;                      // 08
    int valueCapacity;                  // 0C
    int* rows;                          // 10  where each of them is
    int numRowIndices;                  // 18
    int rowCapacity;                    // 1C
    int* columns;                       // 20
};
}  // namespace
extern "C" void hkaMatrix_float_SetAll(Matrix* self, const float* value);  // 140cb8e70: sets every element
extern "C" int hkaMatrix_float_Width(const Matrix* self);  // 140cb9300: getNumColumns
extern "C" float* hkaMatrix_float_call_b8860(Matrix* self, int row, int column);  // 140cb8860: operator()
extern "C" float hkaMatrix_float_call_b8890(const Matrix* self, int row, int column);  // 140cb8890: operator()

extern "C" void sub_140cb8aa0(const SparseMatrix* self, Matrix* b, const Matrix* x, Matrix* scratch) {
    const float zero = 0.0f;
    hkaMatrix_float_SetAll(scratch, &zero);
    for (int column = 0; column < hkaMatrix_float_Width(b); ++column) {
        for (int i = 0; i < self->numValues; ++i) {
            float* sum = hkaMatrix_float_call_b8860(scratch, self->rows[i], column);
            *sum = hkaMatrix_float_call_b8890(x, self->columns[i], column) * self->values[i] + *sum;
        }
    }
    for (int column = 0; column < hkaMatrix_float_Width(b); ++column) {
        for (int i = 0; i < self->numValues; ++i) {
            float* sum = hkaMatrix_float_call_b8860(b, self->columns[i], column);
            const float* product = hkaMatrix_float_call_b8860(scratch, self->rows[i], column);
            *sum = self->values[i] * *product + *sum;
        }
    }
}
