// name: hkBinaryTagfileReader_ReadPackedInt64  // src: GUESS (confidence: medium) (the same reader for a 64-bit result)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140c68680_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c68680_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c68680_a1) == 0x10, "Struct_140c68680_a1 layout");
}
extern "C" void hkIArchive_readArrayGeneric(void* p, void* out, int n, unsigned);  // 140cc05c0

extern "C" unsigned long long sub_140c68680(Struct_140c68680_a1* reader /* src: GUESS (low) */) {
    char* unk08 = (char*)&reader->unk08;
    char v7;
    hkIArchive_readArrayGeneric(unk08, &v7, 1, 1);
    int signBit = v7 & 1;
    unsigned long long result = ((unsigned long long)(unsigned char)v7 >> 1) & 0x7FFFFFFFFFFFFFBFULL;
    int i = 6;
    while (v7 < 0) {
        hkIArchive_readArrayGeneric(unk08, &v7, 1, 1);
        int s = i;
        i += 7;
        result |= (unsigned long long)((unsigned char)v7 & 0x7F) << s;
    }
    if (signBit)
        return 0ULL - result;
    return result;
}
