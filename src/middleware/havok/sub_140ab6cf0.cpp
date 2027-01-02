// name: hkMatrix4::invert  // src: GUESS (confidence: medium) (hkMatrix4::setInverse into a temporary, stored back when that worked)
// In-place 4x4 matrix inversion with tolerance
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <intrin.h>
#include <stdint.h>

extern "C" __int64 hkMatrix4f_setInverse(__m128* result, __m128* matrix, float epsilon);  // 140ab6d40

extern "C" __int64 sub_140ab6cf0(__m128* m, float tol) {
    __m128 tmp[4];
    __int64 res = hkMatrix4f_setInverse(tmp, m, tol);
    if ((int32_t)res == 0) {
        __m128 r0 = tmp[0];
        __m128 r1 = tmp[1];
        m[0] = r0;
        __m128 r2 = tmp[2];
        m[1] = r1;
        __m128 r3 = tmp[3];
        m[2] = r2;
        m[3] = r3;
    }
    return res;
}
