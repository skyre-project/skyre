// name: bnet::Request::GetWideText3B8  // src: GUESS (confidence: medium) (the u16 buffer begin (+0x3b8), or the inline empty buffer at +0x3d8 when it holds < 1 element. csv). From the bytes)
// sub_141328ba0 -- the u16 buffer begin (+0x3b8), or the inline empty buffer at +0x3d8 when it holds < 1 element.
// retail runs it before the main menu. From the bytes.

namespace {
// Struct_141328ba0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141328ba0_self {
    unsigned char _pad_0[0x3B8];
    char* textBegin;  // 3B8  src: GUESS (medium)
    unsigned char _pad_3C0[0x8];
    char* textEnd;  // 3C8  src: GUESS (medium)
    unsigned char _pad_3D0[0x8];
    unsigned char emptyText[0x8];  // 3D8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141328ba0_self) == 0x3E0, "Struct_141328ba0_self layout");
}
extern "C" char* sub_141328ba0(Struct_141328ba0_self* self) {
    char* b = self->textBegin;
    long long n = (self->textEnd - b) >> 1;
    return n ? b : (char*)&self->emptyText;
}
