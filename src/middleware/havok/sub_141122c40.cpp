// name: hkGeometryProcessing::generateRandomDistribution  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared static bool hkGeometryProcessing::generateRandomDistribution(hkGeometry const &,int,hkArray<hkVector4,hkContainerHeapAllocator> &,int))
// sub_141122c40: forwards (a1..a4) to sub_141122c60 with stack args 0 (int) and 0 (qword).
#include "types/hkGeometry.h"
extern "C" long long hkGeometryProcessing_generateUniformDistribution(void* a1, unsigned int a2, void* a3, int a4, int a5, long long a6);  // 141122c60

// fwdwidth fix: retail forwards rcx/r8 untouched (no 32-bit op) into sub_141122c60 (mov rdi,rcx; mov rbx,r8 -> movsxd [rbx+8]), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_141122c40_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_141122c40(hkGeometry* geometry, unsigned int numPoints, Opaque_141122c40_a3* points, int seed) {
    return hkGeometryProcessing_generateUniformDistribution(geometry, numPoints, points, seed, 0, 0);
}
