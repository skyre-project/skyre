// name: NavMesh::IsSphereClear  // src: GUESS (confidence: medium) (builds CheckSphereVisitor from center and radius, walks a2 with a predicate, returns the visitor's f)
// sub_1411be010: run the CheckSphereVisitor (stack object {vtbl, xyz, radius, bool result}) over a2 via sub_1411c43f0
// with predicate sub_1411c6fd0; xmm2 (radius) is forwarded to the callee as its float arg; returns the visitor's flag.
#include "types/Pathing.h"
extern "C" char vtbl_141abca58[];
extern "C" bool sub_1411c6fd0(char* a, char* b, char* c, char* d);
extern "C" void ProcessRefsInSphere(long long a1, void* a2, float a3, void* a4);  // 1411c43f0

namespace {
struct CheckSphereVisitor {
    void* vtbl;
    float x, y, z, r;
    unsigned char result;
};
}  // namespace

extern "C" unsigned char sub_1411be010(Pathing* self /* src: GUESS (low) */, float* center /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */) {
    CheckSphereVisitor visitor;  // src: GUESS (high)
    visitor.vtbl = vtbl_141abca58;
    visitor.x = center[0];
    visitor.y = center[1];
    visitor.z = center[2];
    visitor.r = radius;
    visitor.result = 1;
    ProcessRefsInSphere((long long)&sub_1411c6fd0, center, radius, &visitor);
    return visitor.result;
}
