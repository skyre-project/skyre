// name: GFxStreamContext::ReadUInt  // src: GUESS (confidence: medium) (reads a number of bits as an unsigned value, the highest bit first)
// sub_140d79ac0: read `a2' bits from a big-endian byte stream (bit-reader at +0x18 = bit offset in current byte,
// +0x10 = byte index, +0x0 = buffer). DAT_141a2db40[a2] = number of bytes spanned (0 -> bits==0).

namespace {
// Struct_140d79ac0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d79ac0_a1 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140d79ac0_a1) == 0x1C, "Struct_140d79ac0_a1 layout");
}
extern "C" unsigned char DAT_141a2db40[];

extern "C" unsigned int sub_140d79ac0(Struct_140d79ac0_a1* a1, unsigned int a2) {
    int bp = a1->unk18;
    unsigned int n = bp + a2;
    int mask = (1 << (8 - bp)) - 1;
    unsigned int t = DAT_141a2db40[a2];
    unsigned int v6;
    unsigned int total;
    switch (t) {
    case 0:
        return 0;
    case 1: {
        unsigned char* p = (unsigned char*)((long long*)a1)[0] + ((long long*)a1)[2];
        v6 = mask & p[0];
        if (n > 8) {
            v6 = p[1] | (v6 << 8);
            ((long long*)a1)[2] = ((long long*)a1)[2] + 1;
            total = 16;
        } else {
            total = 8;
        }
        break;
    }
    case 2: {
        unsigned char* p = (unsigned char*)((long long*)a1)[0] + ((long long*)a1)[2];
        v6 = p[1] | ((unsigned int)(mask & p[0]) << 8);
        if (n > 16) {
            v6 = p[2] | (v6 << 8);
            ((long long*)a1)[2] = ((long long*)a1)[2] + 2;
            total = 24;
        } else {
            ((long long*)a1)[2] = ((long long*)a1)[2] + 1;
            total = 16;
        }
        break;
    }
    case 3: {
        unsigned char* p = (unsigned char*)((long long*)a1)[0] + ((long long*)a1)[2];
        v6 = p[2] | ((p[1] | ((unsigned int)(mask & p[0]) << 8)) << 8);
        if (n > 24) {
            v6 = p[3] | (v6 << 8);
            ((long long*)a1)[2] = ((long long*)a1)[2] + 3;
            total = 32;
        } else {
            ((long long*)a1)[2] = ((long long*)a1)[2] + 2;
            total = 24;
        }
        break;
    }
    case 4: {
        unsigned char* p = (unsigned char*)((long long*)a1)[0] + ((long long*)a1)[2];
        v6 = p[3] | ((p[2] | ((p[1] | ((unsigned int)(mask & p[0]) << 8)) << 8)) << 8);
        if (n > 32) {
            unsigned int d = n - 32;
            ((long long*)a1)[2] = ((long long*)a1)[2] + 4;
            a1->unk18 = d;
            unsigned int v12 = p[4];
            return (v6 << d) | (v12 >> (8 - d));
        }
        ((long long*)a1)[2] = ((long long*)a1)[2] + 3;
        total = 32;
        break;
    }
    default:
        v6 = 0;
        total = n;
        break;
    }
    unsigned int shift = total - n;
    if (shift) {
        a1->unk18 = 8 - shift;
        return v6 >> shift;
    }
    ((long long*)a1)[2]++;
    a1->unk18 = 0;
    return v6;
}
