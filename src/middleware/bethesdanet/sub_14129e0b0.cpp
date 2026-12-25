// name: bnet::Callback::~Callback_14129e0b0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Teardown: invoke optional callbacks at +0x88/+0x10 with their paired context pointers, then clear both pairs.

namespace {
// Struct_14129e0b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129e0b0_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x68];
    void* unk80;                        // 80
    void* unk88;                        // 88
};
static_assert(sizeof(Struct_14129e0b0_self) == 0x90, "Struct_14129e0b0_self layout");
}
extern "C" void sub_14129e0b0(Struct_14129e0b0_self* self) {
    try {
        void* f1 = self->unk88;
        if (f1) {
            (((void (*)(void*))self->unk88))(self->unk80);
        }
        self->unk80 = 0;
        void* f2 = self->unk10;
        if (f2) {
            (((void (*)(void*))self->unk10))(self->unk08);
        }
        self->unk08 = 0;
    } catch (...) {
        throw;
    }
}
