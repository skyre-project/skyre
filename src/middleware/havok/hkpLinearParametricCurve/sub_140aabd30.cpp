// name: hkMath::hkFloatToInt  // src: LE_MAP (?hkFloatToInt@hkMath@@YAHM@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// Branchless float -> int conversion helper (exponent/mantissa shift with sign fixup).
extern "C" unsigned int sub_140aabd30(float floatIn /* src: GUESS (medium) */) {
    unsigned int b = *(unsigned int*)&floatIn;
    int e = (int)((b >> 0x17) & 0xff) - 0x7f;
    int nz = ~(((int)(b & 0x7fffffff) - 1) >> 31);
    unsigned int masked = b & (unsigned int)nz;
    int m = (e - 24) >> 31;
    int s = (0x17 & m) - ((0x17 - e) & m);
    int r9 = ~m;
    int ebx = (e - 0x17) & r9;
    int r8 = (int)0xff800000u >> s;
    r8 |= r9;
    int ecx = (0x17 - e) & m;
    int sg = (int)masked >> 31;
    int eax = (int)((masked & 0x7fffff) | 0x800000) & r8;
    r8 = ((2 * eax - 1) | sg) - eax;
    eax = r8 + 1;
    eax &= ~(e >> 31);
    eax >>= ecx;
    eax <<= ebx;
    return eax;
}
