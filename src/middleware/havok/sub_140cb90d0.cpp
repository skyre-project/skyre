// name: hkaCGSolver<float>::SolveOneColumn  // src: LE_MAP (?SolveOneColumn@?$hkaCGSolver@M@@CA?AVhkBool@@ABV?$hkaSparseLSQMatrix@M@@AAV?$hkaMatrix@M@@ABV4@HM@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Finds the x for which A x is nearest to b, by conjugate gradients on the normal equations. The result says whether the remaining
// error came below the tolerance within the allowed number of steps.
namespace {
struct SparseMatrix;  // hkaSparseLSQMatrix<float>
struct Matrix {  // hkaMatrix<float>
    float* items;                       // 00
    int size;                           // 08
    int capacity;                       // 0C
    int numRows;                        // 10
    int numColumns;                     // 14
};
static_assert(sizeof(Matrix) == 0x18, "Matrix layout");
}  // namespace
extern "C" int hkaMatrix_float_Height(const Matrix* self);  // 140cb89a0: getNumRows
extern "C" int hkaSparseLSQMatrix_float_Height(const SparseMatrix* self);  // 140cb89b0: getNumRows
extern "C" Matrix* hkaMatrix_float_ctor_b84c0(Matrix* self, int numRows, int numColumns);  // 140cb84c0: the constructor
extern "C" Matrix* hkaMatrix_float_ctor_b8400(Matrix* self, const Matrix* other);  // 140cb8400: the copy constructor
extern "C" void hkaMatrix_float_dtor(Matrix* self);  // 140cb8650: ~hkaMatrix
extern "C" Matrix* hkaSparseLSQMatrix_float_times(const SparseMatrix* self, Matrix* result, const Matrix* x);  // 140cb8770: operator*
extern "C" Matrix* hkaMatrix_float_minus(const Matrix* a, Matrix* result, const Matrix* b);  // 140cb8810: a - b
extern "C" void hkaCGSolver_float_CopyNegative(Matrix* self, const Matrix* other);  // 140cb8910: operator=
extern "C" float hkaCGSolver_float_InnerProduct(const Matrix* a, const Matrix* b);  // 140cb89c0: InnerProduct
extern "C" void hkaSparseLSQMatrix_float_Multiply(const SparseMatrix* self, Matrix* result, const Matrix* x, Matrix* scratch);  // 140cb8a40: Multiply
extern "C" void hkaSparseLSQMatrix_float_MultiplyAdd(const SparseMatrix* self, Matrix* result, const Matrix* x, Matrix* scratch);  // 140cb8aa0: MultiplyAdd
extern "C" void hkaCGSolver_float_ScaleAdd(Matrix* a, const float* factor, const Matrix* b);  // 140cb8c70: ScaleAdd: a += factor * b
extern "C" void hkaCGSolver_float_AddScaled(Matrix* result, const Matrix* a, const float* factor, const Matrix* b);  // 140cb8cf0: ScaleAdd: a + factor * b
extern "C" void hkaCGSolver_float_Negate(Matrix* self);  // 140cb8bf0: Negate

extern "C" bool* sub_140cb90d0(bool* converged, const SparseMatrix* a, Matrix* x, const Matrix* b, int maxSteps, float tolerance) {
    constexpr int kStepsPerExactResidual = 50;

    const int numUnknowns = hkaMatrix_float_Height(x);
    Matrix product, residual;
    hkaMatrix_float_minus(b, &residual, hkaSparseLSQMatrix_float_times(a, &product, x));
    hkaMatrix_float_dtor(&product);
    Matrix direction, change, scratch;
    hkaMatrix_float_ctor_b8400(&direction, &residual);
    hkaMatrix_float_ctor_b84c0(&change, numUnknowns, 1);
    hkaMatrix_float_ctor_b84c0(&scratch, hkaSparseLSQMatrix_float_Height(a), 1);

    int step = 0;
    float error = hkaCGSolver_float_InnerProduct(&residual, &residual);
    const float allowedError = tolerance * tolerance;
    while (step < maxSteps && error >= allowedError) {
        hkaSparseLSQMatrix_float_Multiply(a, &change, &direction, &scratch);
        const float stepLength = error / hkaCGSolver_float_InnerProduct(&direction, &change);
        hkaCGSolver_float_ScaleAdd(x, &stepLength, &direction);
        if (++step % kStepsPerExactResidual == 0) {  // rounding errors add up: compute it from x again
            hkaCGSolver_float_CopyNegative(&residual, b);
            hkaSparseLSQMatrix_float_MultiplyAdd(a, &residual, x, &scratch);
            hkaCGSolver_float_Negate(&residual);
        } else {
            const float back = -stepLength;
            hkaCGSolver_float_ScaleAdd(&residual, &back, &change);
        }
        const float previousError = error;
        error = hkaCGSolver_float_InnerProduct(&residual, &residual);
        const float share = error / previousError;
        hkaCGSolver_float_AddScaled(&direction, &residual, &share, &direction);
    }
    *converged = step < maxSteps;

    hkaMatrix_float_dtor(&scratch);
    hkaMatrix_float_dtor(&change);
    hkaMatrix_float_dtor(&direction);
    hkaMatrix_float_dtor(&residual);
    return converged;
}
