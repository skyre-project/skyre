// name: UpdateSmoothedScaledValue  // src: GUESS (confidence: low) (multiplies two fields, filters the product via sub_14043fdb0·,3, stores scaled result at +0x15c)
// sub_14043fa90: scale a2->0x164 by a1->0x78, call sub_14043fdb0(v,3), store result*a3 into a2->0x15c.

namespace {
// Struct_14043fa90_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043fa90_dst {
    unsigned char _pad_0[0x15C];
    float unk15C;  // 15C
    unsigned char _pad_160[0x4];
    float unk164;  // 164
};
static_assert(sizeof(Struct_14043fa90_dst) == 0x168, "Struct_14043fa90_dst layout");
}

namespace {
// Struct_14043fa90_scaleSrc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043fa90_scaleSrc {
    unsigned char _pad_0[0x78];
    float unk78;  // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_14043fa90_scaleSrc) == 0x80, "Struct_14043fa90_scaleSrc layout");
}
extern "C" float GetWindNoise(float v, int n);  // 14043fdb0

extern "C" void sub_14043fa90(Struct_14043fa90_scaleSrc* scaleSrc /* src: GUESS (low) */, Struct_14043fa90_dst* dst /* src: GUESS (low) */, float factor /* src: GUESS (low) */) {
    float scaled = dst->unk164 * scaleSrc->unk78;  // src: GUESS (medium)
    float filtered = GetWindNoise(scaled, 3);  // src: GUESS (medium)
    dst->unk15C = filtered * factor;
}
