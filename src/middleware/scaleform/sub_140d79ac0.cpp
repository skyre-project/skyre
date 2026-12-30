// name: GFxStreamContext::ReadUInt  // src: GUESS (confidence: medium) (reads a number of bits as an unsigned value, the highest bit first)
// sub_140d79ac0: read `a2' bits from a big-endian byte stream (bit-reader at +0x18 = bit offset in current byte,
// +0x10 = byte index, +0x0 = buffer). DAT_141a2db40[a2] = number of bytes spanned (0 -> bits==0).

namespace {
// Struct_140d79ac0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d79ac0_a1 {
    unsigned char _pad_0[0x18];
    int bitPosition;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d79ac0_a1) == 0x1C, "Struct_140d79ac0_a1 layout");
}
extern "C" unsigned char DAT_141a2db40[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140d79ac0(Struct_140d79ac0_a1* bitReader /* src: GUESS (medium) */, unsigned int bitCount /* src: GUESS (medium) */) {
    int bp = bitReader->bitPosition;
    unsigned int n = bp + bitCount;
    int mask = (1 << (8 - bp)) - 1;
    unsigned int t = DAT_141a2db40[bitCount];
    unsigned int extractedBits;
    unsigned int total;
    switch (t) {
    case 0:
        return 0;
    case 1: {
        unsigned char* p = (unsigned char*)((long long*)bitReader)[0] + ((long long*)bitReader)[2];
        extractedBits = mask & p[0];
        if (n > 8) {
            extractedBits = p[1] | (extractedBits << 8);
            ((long long*)bitReader)[2] = ((long long*)bitReader)[2] + 1;
            total = 16;
        } else {
            total = 8;
        }
        break;
    }
    case 2: {
        unsigned char* p = (unsigned char*)((long long*)bitReader)[0] + ((long long*)bitReader)[2];
        extractedBits = p[1] | ((unsigned int)(mask & p[0]) << 8);
        if (n > 16) {
            extractedBits = p[2] | (extractedBits << 8);
            ((long long*)bitReader)[2] = ((long long*)bitReader)[2] + 2;
            total = 24;
        } else {
            ((long long*)bitReader)[2] = ((long long*)bitReader)[2] + 1;
            total = 16;
        }
        break;
    }
    case 3: {
        unsigned char* p = (unsigned char*)((long long*)bitReader)[0] + ((long long*)bitReader)[2];
        extractedBits = p[2] | ((p[1] | ((unsigned int)(mask & p[0]) << 8)) << 8);
        if (n > 24) {
            extractedBits = p[3] | (extractedBits << 8);
            ((long long*)bitReader)[2] = ((long long*)bitReader)[2] + 3;
            total = 32;
        } else {
            ((long long*)bitReader)[2] = ((long long*)bitReader)[2] + 2;
            total = 24;
        }
        break;
    }
    case 4: {
        unsigned char* p = (unsigned char*)((long long*)bitReader)[0] + ((long long*)bitReader)[2];
        extractedBits = p[3] | ((p[2] | ((p[1] | ((unsigned int)(mask & p[0]) << 8)) << 8)) << 8);
        if (n > 32) {
            unsigned int d = n - 32;
            ((long long*)bitReader)[2] = ((long long*)bitReader)[2] + 4;
            bitReader->bitPosition = d;
            unsigned int highBits = p[4];
            return (extractedBits << d) | (highBits >> (8 - d));
        }
        ((long long*)bitReader)[2] = ((long long*)bitReader)[2] + 3;
        total = 32;
        break;
    }
    default:
        extractedBits = 0;
        total = n;
        break;
    }
    unsigned int shift = total - n;
    if (shift) {
        bitReader->bitPosition = 8 - shift;
        return extractedBits >> shift;
    }
    ((long long*)bitReader)[2]++;
    bitReader->bitPosition = 0;
    return extractedBits;
}
