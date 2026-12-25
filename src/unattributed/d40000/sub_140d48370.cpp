// name: ReadFlaggedU16Field  // src: GUESS (confidence: low) (reads byte at +8 as sign flag, shifts cursor by 8, returns u16 at cursor+2)
// sub_140d48370: reads the unaligned u16 at +10 (+8 more when the signed byte at +8 is negative)

namespace {
// Struct_140d48370_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d48370_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d48370_self) == 0x10, "Struct_140d48370_self layout");
}
extern "C" unsigned short sub_140d48370(Struct_140d48370_self* self /* src: GUESS (low) */) {
    // Cursor starts at +8; a negative flag byte shifts it by another 8 bytes.
    unsigned char* cursor = (unsigned char*)&self->unk08;  // src: GUESS (medium)
    cursor += ((long long)(char)*cursor >> 63) & 8;
    return (cursor[3] << 8) | cursor[2];
}
