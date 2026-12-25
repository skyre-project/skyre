// name: BytesToHex  // src: GUESS (confidence: medium) (writes two hexadecimal digits for each byte)
// Writes bytes as hexadecimal digits, without a zero at the end. Returns false if there is not enough room.
#include <stddef.h>

extern "C" bool sub_1413da6f0(const unsigned char* bytes, size_t count, char* text, size_t room) {
    const char digits[] = "0123456789abcdef";
    if (room < count * 2)
        return false;
    for (size_t i = 0; i < count; ++i) {
        text[2 * i] = digits[bytes[i] >> 4];
        text[2 * i + 1] = digits[bytes[i] & 0xF];
    }
    return true;
}
