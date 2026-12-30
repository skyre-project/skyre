// name: hkgpJacobiEigen_Construct  // src: GUESS (confidence: low) (calls the eigen decomposition sub_141113470 on the first argument and returns it)
#include <windows.h>
extern "C" long long hkGeometryProcessing_CalcPrincipalAxes(long long, void*, void*, void*, long long);  // 141113470
// fwdwidth fix: retail forwards rdx/r8/r9 untouched (no 32-bit op) into sub_141113470 (movaps xmm0,[rbp=rdx]; movaps [rsi=r8]; movaps [rdi=r9]), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_1410f0df0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410f0df0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410f0df0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_1410f0df0(long long diagOk /* src: GUESS (medium) */, Opaque_1410f0df0_a2* matrix /* src: GUESS (medium) */, Opaque_1410f0df0_a3* axes /* src: GUESS (medium) */, Opaque_1410f0df0_a4* diagonal /* src: GUESS (medium) */, long long axisZ /* src: GUESS (medium) */) {
    hkGeometryProcessing_CalcPrincipalAxes(diagOk, matrix, axes, diagonal, axisZ);
    return diagOk;
}
