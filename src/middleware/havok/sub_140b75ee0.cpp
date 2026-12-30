// name: hkpRotationalConstraintData::setInWorldSpace  // src: FO4_PDB (order: between 140b75df0 and 140b75f20; same size, bytes alike, no other candidate close; FO4 size 47, here 47)
// sub_140b75ee0: calls sub_140aa3f40 on two sub-objects of a1 (+0x30 with a2, then tail-call +0x60 with a3)

namespace {
// Struct_140b75ee0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b75ee0_a1 {
    unsigned char _pad_0[0x30];
    float rotationA;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x2C];
    float rotationB;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b75ee0_a1) == 0x64, "Struct_140b75ee0_a1 layout");
}
extern "C" void hkRotation_set(float* out, const float* quat);  // 140aa3f40

extern "C" void sub_140b75ee0(Struct_140b75ee0_a1* atoms /* src: GUESS (medium) */, const float* quat /* src: GUESS (medium) */, const float* secondQuat /* src: GUESS (medium) */) {
    hkRotation_set(&atoms->rotationA, quat);
    hkRotation_set(&atoms->rotationB, secondQuat);
}
