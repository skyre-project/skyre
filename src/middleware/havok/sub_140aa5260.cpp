// name: hkQuaternionf::set_140aa5260  // src: GUESS (confidence: medium) (the usual way from a rotation matrix to a quaternion, divided by its largest part)
// Makes a quaternion from a rotation matrix, whose columns have four numbers each.
#include "havok_simd.h"

extern "C" void sub_140aa5260(__m128* self, const float (*columns)[4]) {
    alignas(16) float q[4];
    const float trace = columns[0][0] + columns[1][1] + columns[2][2];
    if (trace > 0.0f) {
        const float root = hksimd::Sqrt(trace + 1.0f);
        const float scale = 0.5f / root;
        q[0] = (columns[1][2] - columns[2][1]) * scale;
        q[1] = (columns[2][0] - columns[0][2]) * scale;
        q[2] = (columns[0][1] - columns[1][0]) * scale;
        q[3] = root * 0.5f;
    } else {
        // Begin with the largest part of x, y and z.
        constexpr int kNextAxis[3] = {1, 2, 0};
        int i = columns[1][1] > columns[0][0] ? 1 : 0;
        if (columns[2][2] > columns[i][i])
            i = 2;
        const int j = kNextAxis[i];
        const int k = kNextAxis[j];
        const float root = hksimd::Sqrt(columns[i][i] - (columns[k][k] + columns[j][j]) + 1.0f);
        const float scale = 0.5f / root;
        q[i] = root * 0.5f;
        q[3] = (columns[j][k] - columns[k][j]) * scale;
        q[j] = (columns[i][j] + columns[j][i]) * scale;
        q[k] = (columns[k][i] + columns[i][k]) * scale;
    }
    *self = _mm_load_ps(q);
}
