// name: hkAabbUint32::operator=  // src: GUESS (confidence: medium) (copies 32 bytes, eight 32-bit numbers)
// sub_140c33b60: copy 32 bytes (two 16-byte rows as 4 dwords each) from src to dst; returns dst + 0x28.
extern "C" unsigned int* sub_140c33b60(unsigned int* dst, unsigned int* src) {
    unsigned int* p = dst + 2;
    int n = 2;
    do {
        unsigned int a = p[(src - dst) - 1];
        --n;
        unsigned int b = p[(src - dst)];
        unsigned int c = p[(src - dst) + 1];
        unsigned int d = p[(src - dst) - 2];
        p[-2] = d;
        p[-1] = a;
        p[0] = b;
        p[1] = c;
        p += 4;
    } while (n > 0);
    return p;
}
