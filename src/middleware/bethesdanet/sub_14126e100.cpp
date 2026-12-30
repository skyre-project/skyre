// name: bnet::Optional::~Optional_14126e100  // src: GUESS (confidence: medium) (when the has-data flag at +8 is set, clears it by the checked function)
// sub_14126e100: if (*(char*)(a1+8)) return sub_141272550(a1); else return (garbage rax)

namespace {
// Struct_14126e100_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126e100_a1 {
    unsigned char _pad_0[0x8];
    char hasValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14126e100_a1) == 0x9, "Struct_14126e100_a1 layout");
}
extern "C" void bnet_Optional_Reset_Checked8(__int64 a1);  // 141272550

extern "C" __int64 sub_14126e100(Struct_14126e100_a1* self /* src: GUESS (medium) */) {
    __int64 result;
    try {
        if (self->hasValue)
            bnet_Optional_Reset_Checked8((__int64)self);
    } catch (...) {
        throw;
    }
    return result;
}
