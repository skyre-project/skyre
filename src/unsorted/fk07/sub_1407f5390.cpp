// name: NiMatrix3::Inverse  // src: GUESS (confidence: high) (3x3 cofactor inverse, determinant threshold 1e-6, returns bool, NiMatrix3 folder)
// sub_1407f5390: 3x3 float matrix inverse (NiMatrix3::Inverse)
#include <math.h>

extern "C" bool sub_1407f5390(const float (*m)[3], float (*inv)[3]) {
    inv[0][0] = m[1][1] * m[2][2] - m[1][2] * m[2][1];
    inv[0][1] = m[0][2] * m[2][1] - m[0][1] * m[2][2];
    inv[0][2] = m[0][1] * m[1][2] - m[0][2] * m[1][1];
    inv[1][0] = m[1][2] * m[2][0] - m[1][0] * m[2][2];
    inv[1][1] = m[0][0] * m[2][2] - m[0][2] * m[2][0];
    inv[1][2] = m[0][2] * m[1][0] - m[0][0] * m[1][2];
    inv[2][0] = m[1][0] * m[2][1] - m[1][1] * m[2][0];
    inv[2][1] = m[0][1] * m[2][0] - m[0][0] * m[2][1];
    inv[2][2] = m[0][0] * m[1][1] - m[0][1] * m[1][0];

    float det = m[0][0] * inv[0][0] + m[0][1] * inv[1][0] + m[0][2] * inv[2][0];
    if (fabsf(det) <= 1e-06f)
        return false;

    float invDet = 1.0f / det;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            inv[i][j] = inv[i][j] * invDet;
        }
    }
    return true;
}
