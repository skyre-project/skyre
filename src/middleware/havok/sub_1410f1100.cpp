// name: hkgpConvexHull::build  // src: FO4_PDB (hkgpConvexHull::build, grow rv6 G1+G3)
// sub_1410f1100: copy 16 bytes from *a4 into *(a1->+0x10), then forward to sub_1410fa090(ptr, a2, a3, 0, 0).
#include "types/Struct_1410f34f0.h"
#include "types/hkgpConvexHull.h"
#include <intrin.h>
#include <stdint.h>

extern "C" long long hkgpConvexHullImpl_build(void* p, void* points, int cmpLess, int isFlat, long long source);  // 1410fa090

// fwdwidth fix: retail forwards rdx untouched (no 32-bit op) into sub_1410fa090 (mov [rsp+0x10],rdx; test dl,0xf alignment check), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_1410f1100_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_1410f1100(hkgpConvexHull* self, Opaque_1410f1100_a2* points, int numPoints, void* config) {
    Struct_1410f34f0* dst = (Struct_1410f34f0*)self->data;
    _mm_storeu_si128((__m128i*)dst, _mm_loadu_si128((const __m128i*)config));
    return hkgpConvexHullImpl_build(self->data, points, numPoints, 0, 0LL);
}
