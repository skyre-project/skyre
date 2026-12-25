// name: GetFrameData  // src: GUESS (confidence: medium) (skips the header of a WebSocket frame, whose size depends on the length)
// The data of a WebSocket frame.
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

extern "C" Span* sub_141467620(Span* result, const Span* frame) {
    const unsigned char shortLength = frame->bytes[1] & kLengthMask;
    if (shortLength <= kLastShortLength) {
        *result = {frame->bytes + 2, shortLength};
    } else if (shortLength == kLengthIs16Bits) {
        const size_t length = sub_14146e8c0(*(const unsigned short*)&frame->bytes[2]);
        *result = {frame->bytes + 4, length};
    } else {
        const size_t length = ByteSwap64_6e830(*(const unsigned long long*)&frame->bytes[2]);
        *result = {frame->bytes + 10, length};
    }
    return result;
}
