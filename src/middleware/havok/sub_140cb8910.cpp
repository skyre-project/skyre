// name: hkaCGSolver<float>::CopyNegative  // src: FO4_PDB (hkaCGSolver<float>::CopyNegative, matching code)
// Copies a matrix with all signs changed.
struct Matrix;  // hkaMatrix<float>

extern "C" int hkaMatrix_float_Size(const Matrix* self);  // 140cb8f00: the count of all elements
extern "C" float* hkaMatrix_float_call_b8850(Matrix* self, int index);  // 140cb8850: an element
extern "C" float hkaMatrix_float_call_b8880(const Matrix* self, int index);  // 140cb8880: its value

extern "C" void sub_140cb8910(Matrix* result, const Matrix* other) {
    const int count = hkaMatrix_float_Size(result);
    for (int i = 0; i < count; ++i) {
        float* const element = hkaMatrix_float_call_b8850(result, i);
        *element = -hkaMatrix_float_call_b8880(other, i);
    }
}
