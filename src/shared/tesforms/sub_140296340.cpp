// name: TESObjectCELL::~TESObjectCELL  // src: GUESS (confidence: low) (eight member destructors at 0x40 stride, then tail-calls the base destructor on self)
// sub_140296340: destroys sub-objects at +0x200..+0x40 then base (tail-call to sub_140295ce0)

namespace {
// Struct_140296340_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140296340_self {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x40];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x40];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x40];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unk100[0x40];         // 100  src: SHAPE (embedded object: address only)
    unsigned char unk140[0x40];         // 140  src: SHAPE (embedded object: address only)
    unsigned char unk180[0x40];         // 180  src: SHAPE (embedded object: address only)
    unsigned char unk1C0[0x40];         // 1C0  src: SHAPE (embedded object: address only)
    unsigned char unk200[0x8];          // 200  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140296340_self) == 0x208, "Struct_140296340_self layout");
}
extern "C" void sub_140295ce0(void* p);

extern "C" void sub_140296340(Struct_140296340_self* self /* src: GUESS (medium) */) {
    sub_140295ce0(&self->unk200);
    sub_140295ce0(&self->unk1C0);
    sub_140295ce0(&self->unk180);
    sub_140295ce0(&self->unk140);
    sub_140295ce0(&self->unk100);
    sub_140295ce0(&self->unkC0);
    sub_140295ce0(&self->unk80);
    sub_140295ce0(&self->unk40);
    return sub_140295ce0(self);
}
