// name: IsHandleInvalidAndCountZero  // src: GUESS (confidence: low) (compares qword at +0x38 to -1 and dword at +0x18 to zero; no class context)
// sub_14060ba70 -- true when the handle at +0x38 is -1 and the dword at +0x18 is zero.

namespace {
// Struct_14060ba70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060ba70_self {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x1C];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_14060ba70_self) == 0x40, "Struct_14060ba70_self layout");
}
extern "C" bool sub_14060ba70(Struct_14060ba70_self* self) {
    if (self->unk38 != -1) return false;
    return self->unk18 == 0;
}
