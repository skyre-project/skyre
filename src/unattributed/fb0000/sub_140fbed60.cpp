// name: NiMatrix3::MakeRotation  // src: GUESS (confidence: medium) (axis-angle rotation matrix: m = c*I + (1-c)*a*a^T + s*[a]x; Gamebryo lineage name)
// m[9] row-major from angle (xmm1) and unit axis a = {x, y, z}; sub_1415a8050 returns {sin, cos} in lanes 0/1.
// Operation order follows retail (products formed first, then scaled by 1 - cos).
#include <xmmintrin.h>

extern "C" __m128 sincosf_a8050(float x);  // 1415a8050

extern "C" void sub_140fbed60(float* m /* src: GUESS (high) */, float angle /* src: GUESS (high) */, const float* axis /* src: GUESS (high) */) {
    float x = axis[0];  // src: GUESS (high)
    float y = axis[1];  // src: GUESS (high)
    float z = axis[2];  // src: GUESS (high)
    __m128 sc = sincosf_a8050(angle);  // src: GUESS (medium)
    float s = _mm_cvtss_f32(sc);  // src: GUESS (medium)
    float c = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));  // src: GUESS (medium)
    float omc = 1.0f - c;  // src: GUESS (medium)
    float xz = (x * z) * omc;  // src: GUESS (low)
    float xy = (x * y) * omc;  // src: GUESS (low)
    float yz = (y * z) * omc;  // src: GUESS (low)
    m[1] = s * z + xy;
    m[2] = xz - s * y;
    m[0] = (x * x) * omc + c;
    m[4] = (y * y) * omc + c;
    m[8] = (z * z) * omc + c;
    m[7] = yz - s * x;
    m[3] = xy - s * z;
    m[5] = s * x + yz;
    m[6] = s * y + xz;
}
