// name: hkgpConvexHull::clipLine  // src: HAVOK_SDK (between matched neighbours of the same object 0.868; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkgpConvexHull::clipLine(hkVector4 const &,hkVector4 const &,float &,float &,float)const)
// sub_1410f3120: forwards to sub_1410fb930 using this+0x10, stores the byte result to a2, returns a2.
#include "types/_hk.h"
#include "types/hkgpConvexHull.h"
extern "C" unsigned char hkgpConvexHullImpl_clipLine(void* obj, const void* segStart, const void* segEnd, long long t0, long long t1, float eps);  // 1410fb930

extern "C" char* sub_1410f3120(hkgpConvexHull* self, char* out /* src: GUESS (medium) */, clib::hkVector4f* startPoint /* src: GUESS (medium) */, long long end /* src: GUESS (medium) */, long long clippedStart /* src: GUESS (medium) */, long long clippedEnd /* src: GUESS (medium) */, float planeThickness) {
    *out = hkgpConvexHullImpl_clipLine(self->data, startPoint, (const void*)end, clippedStart, clippedEnd, planeThickness);
    return out;
}
