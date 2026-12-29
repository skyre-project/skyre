// name: hkpBoxShape::getCentreImpl  // src: HAVOK_SDK (slot 0x11 of hkpBoxShape: void getCentreImpl(void* centreOut); class hkpBoxShape by the exe's RTTI, vtbl_1419e6e00+0x88)
// sub_140b37110: zeroes 16-byte aligned vector at rdx
#include "types/hkpBoxShape.h"
#include <intrin.h>

extern "C" void sub_140b37110(hkpBoxShape* boxObject /* src: GUESS (medium) */, __m128* centreOut /* src: GUESS (medium) */) {
    (void)boxObject;
    *centreOut = _mm_setzero_ps();
}
