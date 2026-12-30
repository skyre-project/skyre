// name: hkbFootIkDriver::setDisabled  // src: FO4_PDB (hkbFootIkDriver::setDisabled, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140ad4260: store the flag byte at +0x4a and, when set, run the thunk
// sub_140ad42a0 (which resolves to sub_140ad41c0) on the same object.

namespace {
// Struct_140ad4260_param_1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad4260_param_1 {
    unsigned char _pad_0[0x4A];
    char abDisabled;  // 4A  src: GUESS (low)
};
static_assert(sizeof(Struct_140ad4260_param_1) == 0x4B, "Struct_140ad4260_param_1 layout");
}
extern "C" void hkbFootIkDriver_disableFootIk(void* self);  // 140ad42a0

extern "C" void sub_140ad4260(Struct_140ad4260_param_1* driver /* src: GUESS (high) */, char abDisabled /* name src: FO4_PDB */) {
    driver->abDisabled = abDisabled;
    if (abDisabled != 0)
        hkbFootIkDriver_disableFootIk(driver);
}
