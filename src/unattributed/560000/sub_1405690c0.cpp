// name: IsSphereOutsideThreshold  // src: GUESS (confidence: low) (compares squared radius at +0x10 against helper-returned threshold; owner class unknown)
// sub_1405690c0: returns (a2->f10 * a2->f10 > sub_140566020(a1, &a2->f4))

namespace {
// Struct_1405690c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405690c0_a2 {
    unsigned char _pad_0[0x4];
    unsigned char center[0xC];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float radius;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1405690c0_a2) == 0x14, "Struct_1405690c0_a2 layout");
}
extern "C" float GetSquaredConeDistance(float* cone, float* point);  // 140566020

extern "C" bool sub_1405690c0(float* cone /* src: GUESS (low) */, Struct_1405690c0_a2* sphere /* src: GUESS (low) */) {
    float limit = GetSquaredConeDistance(cone, (float*)&sphere->center);  // src: GUESS (low) returned threshold from helper
    float radius = sphere->radius;  // src: GUESS (medium) squared-compare operand at +0x10
    return radius * radius > limit;
}
