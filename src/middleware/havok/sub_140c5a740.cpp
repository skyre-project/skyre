// name: ReadInteger  // src: GUESS (confidence: high) (skips white space, takes a sign, the prefix of a base and digits; hkIstream's operators for integers call it)
// Reads a whole number from a text stream: decimal, 0x... or 0... for octal. The sign is returned apart.
#include "types/hkStreamReader.h"

extern "C" void hkIstream_eatwhite(hkStreamReader* reader);  // 140c5a560: skips white space

static __forceinline bool IsDigit(char c) { return (unsigned char)(c - '0') <= 9; }
static __forceinline bool IsHexDigit(char c) { return IsDigit(c) || (c >= 'A' && c <= 'F') || (c >= 'a' && c <= 'f'); }

// 'A' and 'a' do not count as digits: an error of retail that is kept.
static __forceinline unsigned int DigitValue(char c) {
    constexpr unsigned int kNoDigit = 0xFFFFFFFF;
    if (IsDigit(c)) return c - '0';
    if (c >= 'B' && c <= 'F') return c - 'A' + 10;
    if (c >= 'b' && c <= 'f') return c - 'a' + 10;
    return kNoDigit;
}

extern "C" unsigned long long sub_140c5a740(hkStreamReader* reader, bool* isNegative) {
    constexpr int kMaxLength = 255;
    char text[kMaxLength + 1];

    hkIstream_eatwhite(reader);
    *isNegative = false;
    reader->setMark(kMaxLength);
    const int numRead = reader->read(text, kMaxLength);
    if (numRead == 0) return 0;

    int position = 0;
    if (text[0] == '+' || text[0] == '-') {
        *isNegative = text[0] == '-';
        position = 1;
    }
    unsigned int base = 10;
    if (position + 3 < numRead && text[position] == '0' && (text[position + 1] == 'x' || text[position + 1] == 'X') && IsHexDigit(text[position + 2])) {
        base = 16;
        position += 2;
    } else if (position + 2 < numRead && text[position] == '0' && IsDigit(text[position + 1])) {
        base = 8;
        position += 1;
    }

    unsigned long long value = 0;
    for (; position < numRead; ++position) {
        const unsigned int digit = DigitValue(text[position]);
        if (digit >= base) break;
        value = value * base + digit;
    }
    reader->rewindToMark();
    reader->skip(position);
    return value;
}
