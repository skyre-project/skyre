// name: PackedFlags::Pack  // src: GUESS (confidence: low) (small helper that packs two flag bytes from a record into one output byte; the caller is not known)
// sub_140d48510: reads a signed flag byte at +8 of the record; if it is negative, takes the second flag byte from +0x11, otherwise from +9. It keeps the low bits of the first byte, packs the chosen byte's bits into bits 5 to 7, and writes the result to *out. Returns out.

namespace {
// Struct_140d48510_record: the fields this function reads of its record (unk<offset>); src: SHAPE (class not known)
struct Struct_140d48510_record {
    unsigned char _pad_0[0x8];
    signed char flags;                  // 08  sign selects which byte is read below  src: GUESS (low)
    unsigned char narrowFlags;                // 09  flag byte used when unk08 is not negative  src: GUESS (low)
    unsigned char _pad_A[0x7];
    unsigned char wideFlags;  // 11  flag byte used when unk08 is negative  src: GUESS (low)
};
static_assert(sizeof(Struct_140d48510_record) == 0x12, "Struct_140d48510_record layout");
}

extern "C" unsigned char* sub_140d48510(Struct_140d48510_record* record /* src: GUESS (high) */, unsigned char* out /* src: GUESS (high) */) {
    const signed char first = record->flags;
    const unsigned char lowBits = (unsigned char)(first & 0x5F);
    const unsigned char second = (first < 0) ? record->wideFlags : record->narrowFlags;

    unsigned char packed = (unsigned char)((second & 0xFE) * 2);
    packed = (unsigned char)(packed | (second & 1));
    packed = (unsigned char)(packed << 5);

    *out = (unsigned char)(lowBits | packed);
    return out;
}
