// name: hkgpConvexHull::decimateVertices  // src: HAVOK_SDK (called from a matched function 0.774; the same name in the 2010.2.0-r1 x86 libraries; declared hkBool hkgpConvexHull::decimateVertices(int,hkBool))
// sub_1410f1ba0: forwards this->+0x10, uint and (flag!=0) to sub_1410fc260, stores byte result to out, returns out.
#include "types/hkgpConvexHull.h"
extern "C" char hkgpConvexHullImpl_decimateVertices(void* obj, unsigned int v, bool f);  // 1410fc260

extern "C" char* sub_1410f1ba0(hkgpConvexHull* self, char* out, unsigned int v, char flag) {
    *out = hkgpConvexHullImpl_decimateVertices(self->data, v, flag != 0);
    return out;
}
