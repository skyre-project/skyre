// name: base64_encode_bhvr  // src: FO4_PDB (base64_encode_bhvr, obj ?, string sim 0.89)
// Writes a buffer as base64 and returns the number of characters (no zero at the end). With `wantsLines` a line feed follows every 76
// characters. Without a target it only returns how much room the text may need.
#include <stddef.h>

constexpr size_t kLineLength = 76;
constexpr size_t kBytesPerLine = 57;

extern "C" char DAT_141b0c210[];  // the 64 digits

static __forceinline char Digit(size_t value) { return DAT_141b0c210[value]; }

extern "C" size_t sub_1413da400(const unsigned char* data, char* out, size_t size, int wantsLines) {
    const size_t tripleCount = size / 3;
    const size_t rest = size % 3;
    if (!out) {
        const size_t length = 4 * tripleCount + (rest != 0 ? 4 : 0);
        return wantsLines ? length + size / kBytesPerLine : length;
    }

    size_t length = 0;
    size_t lineFeeds = 0;
    const unsigned char* const end = data + 3 * tripleCount;
    for (; data < end; data += 3) {
        out[length] = Digit(data[0] >> 2);
        out[length + 1] = Digit((data[0] & 3) << 4 | data[1] >> 4);
        out[length + 2] = Digit((data[1] & 0xF) << 2 | data[2] >> 6);
        out[length + 3] = Digit(data[2] & 0x3F);
        length += 4;
        if ((length - lineFeeds) % kLineLength == 0 && wantsLines) {
            out[length++] = '\n';
            ++lineFeeds;
        }
    }
    if (rest == 0)
        return length;
    out[length] = Digit(data[0] >> 2);
    if (rest == 1) {
        out[length + 1] = Digit((data[0] & 3) << 4);
        out[length + 2] = '=';
    } else {
        out[length + 1] = Digit((data[0] & 3) << 4 | data[1] >> 4);
        out[length + 2] = Digit((data[1] & 0xF) << 2);
    }
    out[length + 3] = '=';
    return length + 4;
}
