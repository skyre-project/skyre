// name: DirectX::TransformInverse  // src: GUESS (confidence: high) (adds the first colour to the three stored as differences, cuts to the precision and widens the sign)
// Turns the end colours that are stored as differences back into colours.
#include <stdint.h>

namespace {
struct Color {
    int channels[3];
};

__forceinline int ExtendSign(int value, unsigned bits) { return ((value >> ((bits - 1) & 31)) & 1 ? ~0 << (bits & 31) : 0) | value; }
}

extern "C" void sub_141047520(Color* ends, const uint8_t* precision, bool isSigned) {
    for (int end = 1; end < 4; ++end)
        for (int i = 0; i < 3; ++i) ends[end].channels[i] = (ends[end].channels[i] + ends[0].channels[i]) & ((1 << (precision[i] & 31)) - 1);
    if (isSigned)
        for (int end = 1; end < 4; ++end)
            for (int i = 0; i < 3; ++i) ends[end].channels[i] = ExtendSign(ends[end].channels[i], precision[i]);
}
