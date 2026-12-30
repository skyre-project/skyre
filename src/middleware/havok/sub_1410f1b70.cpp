// name: hkgpConvexHull_ForwardToImpl_1410f1b70  // src: GUESS (confidence: low) (calls sub_1410fce80 on the implementation at +0x10 and returns the second argument)
// sub_1410f1b70: forwards this->+0x10 to sub_1410fce80, returns second argument

namespace {
// Struct_1410f1b70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f1b70_a1 {
    unsigned char _pad_0[0x10];
    void* data;  // 10  src: GUESS (low) (field of hkgpConvexHull)
};
static_assert(sizeof(Struct_1410f1b70_a1) == 0x18, "Struct_1410f1b70_a1 layout");
}
extern "C" void hkgpConvexHullImpl_ensureContainment(void* p, long long, long long);  // 1410fce80

extern "C" long long sub_1410f1b70(Struct_1410f1b70_a1* hull /* src: GUESS (medium) */, long long a2, long long points /* src: GUESS (medium) */) {
    hkgpConvexHullImpl_ensureContainment(hull->data, a2, points);
    return a2;
}
