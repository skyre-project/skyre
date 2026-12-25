// name: fk07_AccumulateTimeAndUpdate  // src: GUESS (confidence: low) (adds float to +0x28, then calls vfunc +0x28 when flag bit 0 at +0x18 is clear)
// sub_140ba88f0: accumulates float at +0x28 and invokes vfunc +0x28 if flag bit 0 at +0x18 is clear

namespace {
// Struct_140ba88f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba88f0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    float unk28;                        // 28
};
static_assert(sizeof(Struct_140ba88f0_a1) == 0x2C, "Struct_140ba88f0_a1 layout");
}
extern "C" void sub_140ba88f0(Struct_140ba88f0_a1* a1, float a2) {
    if ((*(unsigned char*)&a1->unk18 & 1) == 0) {
        a1->unk28 = a2 + a1->unk28;
        (*(void (**)(void*))(*(char**)a1 + 0x28))(a1);
    }
}
