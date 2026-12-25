// name: hkMath_TruncateToFloat  // src: GUESS (confidence: medium) (cuts a float to a whole number toward zero by its bits, without branches)
// branchless float truncate-toward-zero (bit manipulation, mirrors retail sequence)
extern "C" float sub_140aabc70(float a1) {
    union {
        float f;
        int i;
        unsigned u;
    } in, out;
    in.f = a1;
    int x = in.i;
    int e = (int)((unsigned char)((unsigned)x >> 23)) - 0x7f;  // ebx
    int d = 23 - e;  // edx
    int m1 = ~(((x & 0x7fffffff) - 1) >> 31);
    int v2 = x & m1;  // eax
    int s23 = d >> 31;  // r8 before not
    int nr8 = ~s23;
    int cnt = (nr8 & 0x17) - (nr8 & d);
    int r11 = (int)0xff800000 >> (cnt & 0x1f);
    int se = e >> 31;  // r10
    int sv = v2 >> 31;  // r9
    r11 |= s23;
    int edx = 0x800000 >> (e & 0x1f);
    int r8 = (~r11 & v2) - 1;
    r8 = ~r8;
    r8 &= edx;
    r8 &= sv;
    r8 += v2;
    r8 &= ~se;
    int r10 = (se & sv) & (int)0xbf800000;
    r8 &= r11;
    r8 |= r10;
    out.i = r8;
    return out.f;
}
