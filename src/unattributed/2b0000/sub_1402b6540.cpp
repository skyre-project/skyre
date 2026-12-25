// name: NiPoint3::Unitize  // src: GUESS (confidence: high) (normalizes xyz in place by sqrt length, zeroes near-zero vectors, matches Gamebryo NiPoint3 API)
// sub_1402b6540: NiPoint3::Unitize (in-place 3D vector normalization)
#include <math.h>

extern "C" void sub_1402b6540(float* vec /* src: GUESS (high) */) {
    float x = vec[0];  // src: GUESS (high)
    float y = vec[1];  // src: GUESS (high)
    float z = vec[2];  // src: GUESS (high)
    float len = sqrtf(x * x + y * y + z * z);  // src: GUESS (high)
    // Near-zero vectors are zeroed rather than divided.
    if (len > 0.000001f) {
        float inv = 1.0f / len;  // src: GUESS (high)
        vec[0] = x * inv;
        vec[1] = y * inv;
        vec[2] = z * inv;
    } else {
        vec[0] = 0.0f;
        vec[1] = 0.0f;
        vec[2] = 0.0f;
    }
}
