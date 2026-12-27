// name: GMatrix3D::Cofactor  // src: SCALEFORM_SDK (GMatrix3D.h declares Float Cofactor(const Float *pa, int i, int j) const; matched by what it does: sub_140d01410 inverts a matrix with it)
// sub_140d008f0: The cofactor (i, j) of a 4x4 matrix of floats (row by row): the determinant of the 3x3 matrix without row i and
// column j, negative when i + j is odd. The six products are added in the order of the retail code (rounding).
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {

// For each row (or column), the other three.
const int kOthers[4][3] = {{1, 2, 3}, {0, 2, 3}, {0, 1, 3}, {0, 1, 2}};

}  // namespace

extern "C" float sub_140d008f0(const void* self /* src: SCALEFORM_SDK (this; not used) */, const float* pa /* src: SCALEFORM_SDK */,
                               int i /* src: SCALEFORM_SDK */, int j /* src: SCALEFORM_SDK */) {
    (void)self;
    const int* const rows = kOthers[i];
    const int* const columns = kOthers[j];
    auto at = [=](int row, int column) { return pa[rows[row] * 4 + columns[column]]; };
    float result = at(0, 0) * at(1, 1) * at(2, 2);
    result += at(1, 0) * at(2, 1) * at(0, 2);
    result += at(0, 1) * at(2, 0) * at(1, 2);
    result -= at(2, 1) * at(0, 0) * at(1, 2);
    result -= at(0, 1) * at(1, 0) * at(2, 2);
    result -= at(2, 0) * at(1, 1) * at(0, 2);
    return ((i + j) & 1) ? -result : result;
}
