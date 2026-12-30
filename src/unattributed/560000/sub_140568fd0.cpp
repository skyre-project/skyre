// name: SphereIntersectsSphere  // src: GUESS (confidence: medium) (sums radii at +0x20, squares them, compares to squared center distance from sub_1405656d0 at +4)
// sub_140568fd0: returns (a1.w + a2.w)^2 > sub_1405656d0(a1+4, a2+4)

namespace {
// Struct_140568fd0_sphereA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140568fd0_sphereA {
    unsigned char _pad_0[0x4];
    unsigned char segment[0x1C];          // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float radius;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140568fd0_sphereA) == 0x24, "Struct_140568fd0_sphereA layout");
}

namespace {
// Struct_140568fd0_sphereB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140568fd0_sphereB {
    unsigned char _pad_0[0x4];
    unsigned char segment[0x1C];          // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float radius;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140568fd0_sphereB) == 0x24, "Struct_140568fd0_sphereB layout");
}
extern "C" float GetSquaredSegmentDistance(void* centerA /* src: GUESS (medium) */, void* centerB /* src: GUESS (medium) */);  // 1405656d0

extern "C" bool sub_140568fd0(Struct_140568fd0_sphereA* sphereA /* src: GUESS (medium) */, Struct_140568fd0_sphereB* sphereB /* src: GUESS (medium) */) {
    float radiusSum = sphereA->radius + sphereB->radius;  // src: GUESS (medium)
    return (radiusSum * radiusSum) > GetSquaredSegmentDistance(&sphereA->segment, &sphereB->segment);
}
