// name: GASNumberUtil::IntToString  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.807))
// locals: src: GUESS (confidence: high) (named from their use)
// Formats a signed int as decimal text into a fixed-size buffer, filling backwards from the end; returns the start pointer.
extern "C" char* sub_140d0af60(int number /* src: GUESS (high) */, char* buf, unsigned long long n) {
    unsigned long long maxDigits = n - 1;
    char* p = buf + (n - 1);
    *p = 0;
    unsigned int digitCount = 0;
    int s = number >> 31;
    unsigned int i = (unsigned int)((number ^ s) - s);
    for (; digitCount < maxDigits; ++digitCount) {
        *--p = (char)(i % 10 + 0x30);
        i /= 10;
        if (!i)
            break;
    }
    if (digitCount >= maxDigits || number >= 0)
        return p;
    p[-1] = '-';
    return p - 1;
}
