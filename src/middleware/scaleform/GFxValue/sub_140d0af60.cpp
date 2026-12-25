// name: GASNumberUtil::IntToString  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.807))
// Formats a signed int as decimal text into a fixed-size buffer, filling backwards from the end; returns the start pointer.
extern "C" char* sub_140d0af60(int a1, char* buf, unsigned long long n) {
    unsigned long long v3 = n - 1;
    char* p = buf + (n - 1);
    *p = 0;
    unsigned int v5 = 0;
    int s = a1 >> 31;
    unsigned int i = (unsigned int)((a1 ^ s) - s);
    for (; v5 < v3; ++v5) {
        *--p = (char)(i % 10 + 0x30);
        i /= 10;
        if (!i)
            break;
    }
    if (v5 >= v3 || a1 >= 0)
        return p;
    p[-1] = '-';
    return p - 1;
}
