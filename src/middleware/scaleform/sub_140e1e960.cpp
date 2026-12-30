// name: GFxPathDataDecoder<GArrayPagedLH_POD>::ReadUInt30  // src: GUESS (confidence: medium) (reads a number of 1 to 4 bytes from the paged data; returns its size in bytes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e1e960: decode a variable-length (1-4 byte) integer from a paged byte buffer (a1->+0x18 page table,
// 4 KiB pages): low 2 bits of the first byte give the length, remaining bits are the value (little-endian-ish
// continuation bytes). Writes the value to *a3 and returns the length.

namespace {
// Struct_140e1e960_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e1e960_self {
    unsigned char _pad_0[0x18];
    void* pages;  // 18  src: GUESS (medium)
};
}
typedef unsigned char u8;

extern "C" long long sub_140e1e960(const char* self, unsigned position /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */) {
    u8** t = *(u8***)&((Struct_140e1e960_self*)(*(char**)self))->pages;
    unsigned firstByte = t[(unsigned long long)position >> 12][position & 0xFFF];
    unsigned lowBits = firstByte >> 2;
    switch (firstByte & 3) {
    case 0:
        *out = lowBits;
        return 1;
    case 1: {
        unsigned b1 = t[(unsigned long long)(position + 1) >> 12][(position + 1) & 0xFFF];
        *out = lowBits | (b1 << 6);
        return 2;
    }
    case 2: {
        unsigned b1 = t[(unsigned long long)(position + 1) >> 12][(position + 1) & 0xFFF];
        unsigned b2 = t[(unsigned long long)(position + 2) >> 12][(position + 2) & 0xFFF];
        *out = lowBits | ((b1 | (b2 << 8)) << 6);
        return 3;
    }
    default: {
        unsigned b1 = t[(unsigned long long)(position + 1) >> 12][(position + 1) & 0xFFF];
        unsigned b2 = t[(unsigned long long)(position + 2) >> 12][(position + 2) & 0xFFF];
        unsigned b3 = t[(unsigned long long)(position + 3) >> 12][(position + 3) & 0xFFF];
        *out = lowBits | ((b1 | ((b2 | (b3 << 8)) << 8)) << 6);
        return 4;
    }
    }
}
