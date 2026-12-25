// name: operator<  // src: GUESS (confidence: medium) (compares a text with its length and a text up to its zero, and returns whether the first is less)
// Whether a text comes before another one in the order of their bytes.
#include <stddef.h>

struct TextView {
    const char* characters;             // 00
    size_t length;                      // 08
};

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" int bnet_MemCompare(const void* first, const void* second, size_t size);  // 14128ec60: memcmp

extern "C" int sub_1413e0eb0(const TextView* first, const char* second) {
    const size_t secondLength = bnet_StringLength(second);
    const size_t commonLength = secondLength < first->length ? secondLength : first->length;
    const int difference = bnet_MemCompare(first->characters, second, commonLength);
    if (difference != 0)
        return difference < 0;
    return first->length < secondLength;
}
