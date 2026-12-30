// name: GASMathCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (matching code (stage gap, score 1.000))
// sub_140db7e80: loads ptr at a1+8, calls sub_140d0cd70 on it, sets *ptr = 1, returns residual al.

namespace {
// Struct_140db7e80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db7e80_a1 {
    unsigned char _pad_0[0x8];
    char* result;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db7e80_a1) == 0x10, "Struct_140db7e80_a1 layout");
}
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

extern "C" char sub_140db7e80(Struct_140db7e80_a1* stateObject /* src: GUESS (medium) */) {
    unsigned char* unk08 = (unsigned char*)stateObject->result;
    char result;
    GASValue_DropRefs(unk08);
    *unk08 = 1;
    return result;
}
