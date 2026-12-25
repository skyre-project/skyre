// name: GetFrame  // src: GUESS (confidence: medium) (reads the length of a WebSocket frame and returns the frame if all of it is there)
// The first WebSocket frame of the received bytes. Empty if it is not complete yet.
#include <stddef.h>

struct Span {
    const unsigned char* bytes;         // 00
    size_t length;                      // 08
};

extern "C" unsigned short sub_14146e8c0(unsigned short value);  // from the network's byte order
extern "C" unsigned long long ByteSwap64_6e830(unsigned long long value);  // 14146e830

// The second byte of a frame: the length of its data, or one of two marks that a longer number follows.
constexpr unsigned char kLengthMask = 0x7F;
constexpr unsigned char kLastShortLength = 125;
constexpr unsigned char kLengthIs16Bits = 126;
constexpr unsigned char kLengthIs64Bits = 127;

extern "C" Span* sub_1414677a0(Span* result, const Span* received) {
    size_t length = 0;
    if (received->length >= 2) {
        const unsigned char shortLength = received->bytes[1] & kLengthMask;
        if (shortLength <= kLastShortLength)
            length = (size_t)shortLength + 2;
        else if (shortLength == kLengthIs16Bits && received->length >= 4)
            length = (size_t)sub_14146e8c0(*(const unsigned short*)&received->bytes[2]) + 4;
        else if (shortLength == kLengthIs64Bits && received->length >= 10)
            length = ByteSwap64_6e830(*(const unsigned long long*)&received->bytes[2]) + 10;
    }
    if (length != 0 && received->length >= length)
        *result = {received->bytes, length};
    else
        *result = {};
    return result;
}
