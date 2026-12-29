// name: hkgpConvexHull::buildMassProperties  // src: HAVOK_SDK (between matched neighbours of the same object 0.750; the same name in the 2010.2.0-r1 x86 libraries; declared hkResult hkgpConvexHull::buildMassProperties(void))
// Thin wrapper: stores bool-returning sub_141100150(a1->+0x10, a3, a4!=0, a5) into *a2 and returns a2.
#include "types/hkgpConvexHull.h"
extern "C" char hkgpConvexHullImpl_isPointInside(void* obj, long long x, bool flag, float f);  // 141100150

extern "C" unsigned char* sub_1410f30e0(hkgpConvexHull* self, unsigned char* out /* src: GUESS (medium) */, long long point /* src: GUESS (medium) */, char usePlanes /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    *out = (unsigned char)hkgpConvexHullImpl_isPointInside(self->data, point, usePlanes != 0, value);
    return out;
}
