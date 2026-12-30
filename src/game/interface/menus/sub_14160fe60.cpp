// name: Menu::Open  // src: GUESS (confidence: low) (sets flag at +0x58 to 1; conditionally calls sub_1415c1c10 with code 0x1c first, suggesting a show/o)
// Sets this+0x58 to 1, calling sub_1415c1c10(0x1c) first when this+0xb8 is zero.

namespace {
// Struct_14160fe60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14160fe60_self {
    unsigned char _pad_0[0x58];
    unsigned char isClosing;  // 58  src: GUESS (low)
    unsigned char _pad_59[0x5F];
    unsigned char isAllDownloaded;  // B8  src: GUESS (low)
    unsigned char _pad_B9[0x7];
};
static_assert(sizeof(Struct_14160fe60_self) == 0xC0, "Struct_14160fe60_self layout");
}
extern "C" void SendMarketplaceEvent(unsigned code /* src: GUESS (medium) */);  // 1415c1c10

extern "C" void sub_14160fe60(Struct_14160fe60_self* self /* src: GUESS (high) */) {
    if (self->isAllDownloaded) {
        self->isClosing = 1;
    } else {
        SendMarketplaceEvent(0x1Cu);
        self->isClosing = 1;
    }
}
