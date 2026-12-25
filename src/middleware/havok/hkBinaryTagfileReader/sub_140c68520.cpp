// name: hkBinaryTagfileReader_ReadPackedInt  // src: GUESS (confidence: medium) (reads a number of 7 bits per byte with the sign in bit 0 of the first; readObjectTree uses it)

namespace {
// Struct_140c68520_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c68520_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c68520_a1) == 0x10, "Struct_140c68520_a1 layout");
}
extern "C" void hkIArchive_readArrayGeneric(void* stream, void* buf, unsigned int n, unsigned int m);  // 140cc05c0

extern "C" unsigned int sub_140c68520(Struct_140c68520_a1* a1) {
    char* p = (char*)&a1->unk08;
    unsigned char b;
    hkIArchive_readArrayGeneric(p, &b, 1, 1);
    int v2 = b & 1;
    unsigned long long v3 = ((unsigned long long)b >> 1) & 0x7FFFFFFFFFFFFFBFULL;
    int i = 6;
    while ((signed char)b < 0) {
        hkIArchive_readArrayGeneric(p, &b, 1, 1);
        unsigned long long t = b & 0x7F;
        v3 |= t << i;
        i += 7;
    }
    if (v2)
        return -(long long)v3;
    return v3;
}
