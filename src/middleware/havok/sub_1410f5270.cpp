// name: hkgpConvexHull::generateIndexedFaces  // src: HAVOK_SDK (called from a matched function 0.750; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkgpConvexHull::generateIndexedFaces(hkgpConvexHull::Inputs,hkArray<unsigned char,hkContainerHeapAllocator> &,hkArray<unsigned short,hkContainerHeapAllocator> &,hkBool)const)
// sub_1410f5270: forwards call to sub_1410f7740 with [rcx+0x10] and converted boolean parameters.
#include "types/hkgpConvexHull.h"
#include <stdint.h>

extern "C" __int64 hkgpConvexHullImpl_generateIndexedFaces(void* hull, __int64 faceSizes, __int64 indices, bool a4, bool rotateToWidestCorner);  // 1410f7740

extern "C" __int64 sub_1410f5270(hkgpConvexHull* self, int inputs, __int64 verticesPerFace, __int64 indices, char maximizeArea) {
    return hkgpConvexHullImpl_generateIndexedFaces(self->data, verticesPerFace, indices, inputs == 0, maximizeArea != 0);
}
