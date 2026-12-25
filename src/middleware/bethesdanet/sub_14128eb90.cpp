// name: bnet::StringLength  // src: GUESS (confidence: high) (returns the length of a null-terminated byte string)
// sub_14128eb90: returns the length of a null-terminated byte string
#include <stdint.h>

extern "C" uint64_t sub_14128eb90(const char* str) {
    uint64_t len = (uint64_t)-1;
    do {
        ++len;
    } while (str[len] != 0);
    return len;
}
