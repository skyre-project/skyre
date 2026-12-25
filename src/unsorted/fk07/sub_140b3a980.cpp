// name: hkpSphereShape::getCentreImpl  // src: HAVOK_SDK (slot 0x11 of hkpSphereShape: void getCentreImpl(void* centreOut); class hkpSphereShape by the exe's RTTI, vtbl_1419e7178+0x88)
// sub_140b3a980: zeroes the 16-byte aligned xmmword at rdx
#include "types/hkpSphereShape.h"
#include <intrin.h>

extern "C" void sub_140b3a980(hkpSphereShape* a1, __m128* a2) {
    (void)a1;
    *a2 = _mm_setzero_ps();
}
