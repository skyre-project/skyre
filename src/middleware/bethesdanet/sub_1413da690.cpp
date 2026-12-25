// name: bnet::Base64EncodedLength  // src: GUESS (confidence: high) (four characters for every three bytes, the last group filled up; callers size the buffer of an encoding with it)
// sub_1413da690: how many characters the Base64 text of `size` bytes has.
#include <stddef.h>

extern "C" size_t sub_1413da690(size_t size /* src: GUESS (high) */) {
    const size_t rest = size % 3;  // src: GUESS (high)
    const size_t padded = size + (rest != 0 ? 3 - rest : 0);  // src: GUESS (high)
    return padded / 3 * 4;
}
