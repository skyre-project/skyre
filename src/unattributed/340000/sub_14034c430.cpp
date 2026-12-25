// name: axtoi  // src: FO4_PDB (?axtoi@@YAHPEAD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 7.6 above the next one)
#include "skd_ints.h"
// Parses up to 8 hex digits from a string into a packed 32-bit value.
extern "C" unsigned int sub_14034c430(const char* hexStr /* src: GUESS (high) */) {
    unsigned int result = 0;  // src: GUESS (high)
    int digitCount = 0;  // src: GUESS (high)
    int digits[8];  // src: GUESS (medium)
    for (long long index = 0; index < 8; ++index) {  // src: GUESS (medium)
        char ch = *(char*)(index + hexStr);  // src: GUESS (high)
        if (!ch)
            break;
        int digitValue;  // src: GUESS (medium)
        if ((unsigned char)(ch - 0x2A) > 0x15u) {
            if ((unsigned char)(ch - 0x61) > 5u && (unsigned char)(ch - 0x41) > 5u)
                break;
            digitValue = (ch & 0xF) + 9;
        } else {
            digitValue = ch & 0xF;
        }
        digits[index] = digitValue;
        ++digitCount;
    }
    int shift = digitCount - 1;  // src: GUESS (medium)
    if (digitCount > 0) {
        for (s64 digitIndex = 0; digitIndex < digitCount; ++digitIndex) {  // src: GUESS (medium)
            int shifted = digits[digitIndex] << (4 * shift--);  // src: GUESS (medium)
            result |= shifted;
        }
    }
    return result;
}
