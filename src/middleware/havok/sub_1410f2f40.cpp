// name: hkgpConvexHull::buildIndices  // src: HAVOK_SDK (called from a matched function 0.955; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkgpConvexHull::buildIndices(float,hkBool))
#include "types/hkgpConvexHull.h"
#include <intrin.h>

namespace {
// Struct_1410f2f40_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f2f40_data {
    unsigned char _pad_0[0x4];
    float minCosAngle;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x1BE];
    unsigned char unk1C6;  // 1C6
    unsigned char _pad_1C7[0x1];
};
static_assert(sizeof(Struct_1410f2f40_data) == 0x1C8, "Struct_1410f2f40_data layout");
}
extern "C" long long hkgpConvexHullImpl_buildIndices(void* p);  // 1410f5ad0

extern "C" long long sub_1410f2f40(hkgpConvexHull* self, float minCosAngle, bool forceRebuild) {
    if (forceRebuild)
        ((Struct_1410f2f40_data*)self->data)->unk1C6 = 0;
    _ReadWriteBarrier();
    ((Struct_1410f2f40_data*)self->data)->minCosAngle = minCosAngle;
    _ReadWriteBarrier();
    volatile long long r = hkgpConvexHullImpl_buildIndices(self->data);
    return r;
}
