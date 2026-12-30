// name: `anonymous namespace'::Writer::writeInt  // src: FO4_PDB (`anonymous namespace'::Writer::writeInt, loose hash (mnemonics + operand kinds), unique on both sides)
// Varint-encodes a 64-bit value (zigzag-like sign fold, INT64_MIN special case) via sub_140ab7940.
extern "C" __int64 hkOArchive_write8u(__int64 a, unsigned char b);  // 140ab7940

extern "C" __int64 sub_140c6d4a0(__int64 writer /* src: GUESS (low) */, __int64 number /* src: GUESS (medium) */) {
    unsigned __int64 v;
    if (number == (long long)0x8000000000000000ULL) {
        hkOArchive_write8u(writer, 0x81);
        v = 0x200000000000000ULL;
    } else if (number >= 0) {
        v = 2 * (unsigned long long)number;
    } else {
        v = (0xFFFFFFFFFFFFFFFEULL * (unsigned long long)number) | 1;
    }
    unsigned char b = (unsigned char)v;
    unsigned __int64 r = v >> 7;
    unsigned char i = b & 0x7f;
    while (r) {
        hkOArchive_write8u(writer, i | 0x80);
        unsigned char c = (unsigned char)r;
        r >>= 7;
        i = c & 0x7f;
    }
    return hkOArchive_write8u(writer, i);
}
