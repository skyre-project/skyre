// name: ClearPointer_08_141288f60  // src: GUESS (confidence: medium) (sets the pointer at +8 to null)
// sub_141288f60: if (this->flag8) this->flag8 = 0; (EH-frame leaf)

namespace {
// Struct_141288f60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141288f60_a1 {
    unsigned char _pad_0[0x8];
    char unk08;  // 08
};
static_assert(sizeof(Struct_141288f60_a1) == 0x9, "Struct_141288f60_a1 layout");
}
extern "C" void sub_141288f60(Struct_141288f60_a1* holder /* src: GUESS (medium) */) {
    try {
        if (holder->unk08)
            holder->unk08 = 0;
    } catch (...) {
        throw;
    }
}
