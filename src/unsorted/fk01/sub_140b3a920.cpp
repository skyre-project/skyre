// name: hkpSphereShape::getSupportingVertexImpl  // src: HAVOK_SDK (slot 0xe of hkpSphereShape: void getSupportingVertexImpl(void* direction, hkpCdVertex* supportingV; class hkpSphereShape by the exe's RTTI, vtbl_1419e7178+0x70)
// sub_140b3a920: zero 16-byte aligned xmmword at r8
#include "types/hkpSphereShape.h"
#include <intrin.h>
struct Opaque_140b3a920_a2;

extern "C" void sub_140b3a920(hkpSphereShape* a1, Opaque_140b3a920_a2* a2, __m128* centreOut /* src: GUESS (medium) */) {
    *centreOut = _mm_setzero_ps();
}
