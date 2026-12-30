// name: hkBinaryTagfileReader_ReadPackedInt32  // src: GUESS (confidence: medium) (the same reader for a 32-bit result)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c685d0: variable-length integer decode (first byte carries sign flag bit 0), returns 32-bit value

namespace {
// Struct_140c685d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c685d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char stream[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c685d0_a1) == 0x10, "Struct_140c685d0_a1 layout");
}
extern "C" void hkIArchive_readArrayGeneric(void*, void*, unsigned int, unsigned int);  // 140cc05c0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned int sub_140c685d0(Struct_140c685d0_a1* archive /* src: GUESS (high) */) {
    char* unk08 = (char*)&archive->stream;
    char curByte;
    hkIArchive_readArrayGeneric(unk08, &curByte, 1u, 1u);
    int signBit = (unsigned char)curByte & 1;
    unsigned long long result = ((unsigned long long)(unsigned char)curByte >> 1) & 0x7FFFFFFFFFFFFFBFULL;
    int i = 6;
    while ((signed char)curByte < 0) {
        hkIArchive_readArrayGeneric(unk08, &curByte, 1u, 1u);
        int sh = i;
        i += 7;
        result |= (unsigned long long)((unsigned char)curByte & 0x7F) << sh;
    }
    if (signBit)
        return 0 - result;
    return result;
}
