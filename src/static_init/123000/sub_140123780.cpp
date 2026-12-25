// name: ClearObjectArray  // src: GUESS (confidence: low) (loops over 0x170-byte elements calling a per-element teardown, then resets end to begin)
// Iterates [begin,end) in 0x170-byte elements calling sub_1415bdb80, then sets end = begin.

namespace {
// Struct_140123780_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140123780_self {
    char* unk00;                        // 00
    char* unk08;                        // 08
};
static_assert(sizeof(Struct_140123780_self) == 0x10, "Struct_140123780_self layout");
}
extern "C" void MarketplaceContent_dtor_bdb80(char* self) noexcept;  // 1415bdb80

extern "C" void sub_140123780(Struct_140123780_self* self) {
    char* b = self->unk00;
    char* e = self->unk08;
    if (b == e) {
        self->unk08 = b;
        return;
    }
    do {
        MarketplaceContent_dtor_bdb80(b);
        b += 0x170;
    } while (b != e);
    self->unk08 = self->unk00;
}
