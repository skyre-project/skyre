// name: MultiplyMatrix4x4  // src: GUESS (confidence: medium) (4x4 row-by-column float product written to a1 from a2 and a3; folder is Scaleform text matrix code)
// Writes the product a * b of two 4x4 matrices with rows first. `product` must not be one of the factors: it is written
// while they are still read.
struct Matrix4x4 {
    float m[4][4];
};

extern "C" void sub_140d015b0(Matrix4x4* product, const Matrix4x4* a, const Matrix4x4* b) {
    for (int row = 0; row < 4; ++row) {
        const float* r = a->m[row];
        for (int column = 0; column < 4; ++column) {
            product->m[row][column] =
                r[0] * b->m[0][column] + r[1] * b->m[1][column] + r[2] * b->m[2][column] + r[3] * b->m[3][column];
        }
    }
}
