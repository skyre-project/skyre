// name: Matrix3x3::TransformVectors  // src: GUESS (confidence: medium) (a 3x3 matrix times an array of 3-float vectors; the callee is a transform helper and the name is not in the packet)
// sub_140f0d3f0: multiplies each of `count` 3-float vectors by a row-major 3x3 matrix and writes the results to the output array.

namespace {

// Transforms one 3-float vector by a row-major 3x3 matrix. The sums are written in the same order as retail.
__forceinline void TransformVector3(const float* m, const float* v, float* out) {
    out[0] = (m[1] * v[1] + m[0] * v[0]) + m[2] * v[2];
    out[1] = (m[4] * v[1] + m[3] * v[0]) + m[5] * v[2];
    out[2] = (m[7] * v[1] + m[6] * v[0]) + m[8] * v[2];
}

}  // namespace

extern "C" void sub_140f0d3f0(
    unsigned short count /* src: GUESS (high) (number of vectors, zero-extended from CX) */,
    float* src /* src: GUESS (high) (input array, 3 floats per vector) */,
    float* dst /* src: GUESS (high) (output array, 3 floats per vector) */,
    float* matrix /* src: GUESS (high) (9 floats, row-major 3x3) */) {
    for (unsigned int i = 0; i < count; ++i) {
        TransformVector3(matrix, src + 3 * i, dst + 3 * i);
    }
}
