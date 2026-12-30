// name: hkbGeneratorOutput_ScaleTrackFractions  // src: GUESS (confidence: medium) (multiplies the on-fraction of every track from the third on by a factor; ScaleByReciprocal calls it)
// scale floats at (base + 0x48 + 0x10*k) for k = 0 .. while (3+k+1 < count at base+4)

namespace {
// Struct_140aec4e0_base_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140aec4e0_base_b {
    unsigned char _pad_0[0x18];
    float unk18;  // 18
};
}

namespace {
// Struct_140aec4e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aec4e0_base {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aec4e0_base) == 0x8, "Struct_140aec4e0_base layout");
}
extern "C" void sub_140aec4e0(float scale /* src: GUESS (high) */, long long* poseRef /* src: GUESS (high) */) {
    Struct_140aec4e0_base* base = (Struct_140aec4e0_base*)*poseRef;
    int i = 3;
    if (3 < base->count) {
        long long off = 0x30;
        do {
            ++i;
            ((Struct_140aec4e0_base_b*)((char*)base + off))->unk18 = scale * ((Struct_140aec4e0_base_b*)((char*)base + off))->unk18;
            off += 0x10;
        } while (i < base->count);
    }
}
