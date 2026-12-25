// name: ReadFloat  // src: GUESS (confidence: high) (skips white space, takes the characters of a number, strtod)
// Reads a number from a text stream; -1 if there is none. A comma counts as a decimal point.
#include <stdlib.h>
#include "types/hkStreamReader.h"
extern "C" void hkIstream_eatwhite(hkStreamReader* reader);  // 140c5a560: skips white space

static __forceinline bool IsDigit(char c) { return (unsigned char)(c - '0') <= 9; }

extern "C" float sub_140c5a630(hkStreamReader* reader) {
    constexpr int kMaxLength = 255;
    char text[kMaxLength + 1];

    hkIstream_eatwhite(reader);
    reader->setMark(kMaxLength);
    const int numRead = reader->read(text, kMaxLength);
    int length = 0;
    if (numRead != 0 && (IsDigit(text[0]) || (text[0] >= '+' && text[0] <= '.'))) {
        for (length = 1; length < numRead; ++length) {
            const char c = text[length];
            if (c == '.' || c == ',')
                text[length] = '.';
            else if (!IsDigit(c) && c != '+' && c != '-' && c != 'e' && c != 'E')
                break;
        }
    }
    reader->rewindToMark();
    reader->skip(length);
    text[length] = '\0';
    return length > 0 ? (float)strtod(text, nullptr) : -1.0f;
}
