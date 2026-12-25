// name: InitStateDefaults  // src: GUESS (confidence: low) (calls a base init on self, then sets fields +0x18 and +0x20 to defaults and returns self)
// sub_1405763a0: calls sub_14116f410(this), sets [this+0x18]=3 (qword) and [this+0x20]=0 (dword), returns this.

namespace {
// Struct_1405763a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405763a0_self {
    unsigned char _pad_0[0x18];
    long long unk18;                    // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1405763a0_self) == 0x28, "Struct_1405763a0_self layout");
}
extern "C" char* sub_14116f410(void* a);

extern "C" char* sub_1405763a0(Struct_1405763a0_self* self /* src: GUESS (medium) */) {
    sub_14116f410(self);  // src: GUESS (low)
    self->unk18 = 3;
    self->unk20 = 0;
    return (char*)self;  // src: GUESS (low)
}
