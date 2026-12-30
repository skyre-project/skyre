// name: FixedString::FixedString_FromPointer_141263200  // src: GUESS (confidence: medium) (Init object a1 (zero +8 qword and +0x10 byte), call FixedString::Append(a1, *a2), return a1)
// Init object a1 (zero +8 qword and +0x10 byte), call sub_141271ac0(a1, *a2), return a1.

namespace {
// Struct_141263200_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141263200_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141263200_a1) == 0x18, "Struct_141263200_a1 layout");
}
extern "C" void FixedString_Append_71ac0(void* self, void* arg);  // 141271ac0

extern "C" void* sub_141263200(Struct_141263200_a1* self /* src: GUESS (medium) */, void** source /* src: GUESS (medium) */) {
    self->unk08 = 0;
    self->unk10 = 0;
    FixedString_Append_71ac0(self, *source);
    return self;
}
