// name: UnknownClass::UnknownClass  // src: GUESS (confidence: low) (calls base init on this, zeroes pointer at +8, returns this constructor shape)
// sub_140ca1dd0: call sub_140aa76c0(this), zero qword at this+8, return this.

namespace {
// Struct_140ca1dd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ca1dd0_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140ca1dd0_self) == 0x10, "Struct_140ca1dd0_self layout");
}
extern "C" char* hkStringPtr_ctor_a76c0(void* a);  // 140aa76c0

extern "C" char* sub_140ca1dd0(Struct_140ca1dd0_self* self /* src: GUESS (medium) (returned and passed as this) */) {
    hkStringPtr_ctor_a76c0(self);  // src: GUESS (low)
    self->unk08 = 0;
    return (char*)self;  // src: GUESS (low)
}
