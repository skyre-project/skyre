// sub_1406c2d40 -- normalize a 3-float vector in place; returns the original length (0 and zero vector if len <= 1e-6).
// name: NiPoint3::Normalize  // src: GUESS (confidence: medium) (in-place 3-float normalize with length return)
#include <math.h>

extern "C" float sub_1406c2d40(float* v /* src: GUESS (high) */) {
    float y = v[1];  // src: GUESS (high)
    float z = v[2];  // src: GUESS (high)
    float x = v[0];  // src: GUESS (high)
    float len = sqrtf(x * x + y * y + z * z);  // src: GUESS (medium)
    if (len > 1e-6f) {
        float inv = 1.0f / len;  // src: GUESS (medium)
        z = z * inv;
        y = y * inv;
        x = x * inv;
    } else {
        // degenerate vector: zero it out and report length 0
        len = 0.0f;
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
    v[0] = x;
    v[1] = y;
    v[2] = z;
    return len;
}
