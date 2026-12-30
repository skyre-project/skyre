// name: ClearObjectArray  // src: GUESS (confidence: low) (loops over 0x170-byte elements calling a per-element teardown, then resets end to begin)
// Iterates [begin,end) in 0x170-byte elements calling sub_1415bdb80, then sets end = begin.

namespace {
// Struct_140123780_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140123780_self {
    char* begin;                        // 00  src: GUESS (medium)
    char* end;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140123780_self) == 0x10, "Struct_140123780_self layout");
}
extern "C" void MarketplaceContent_dtor_bdb80(char* self) noexcept;  // 1415bdb80

extern "C" void sub_140123780(Struct_140123780_self* self) {
    char* b = self->begin;
    char* e = self->end;
    if (b == e) {
        self->end = b;
        return;
    }
    do {
        MarketplaceContent_dtor_bdb80(b);
        b += 0x170;
    } while (b != e);
    self->end = self->begin;
}
