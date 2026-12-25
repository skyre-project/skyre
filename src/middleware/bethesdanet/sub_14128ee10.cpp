// name: bnet::CountChar  // src: GUESS (confidence: high) (counts occurrences of a character in a null-terminated string)
// sub_14128ee10: counts occurrences of a character in a null-terminated string
#include <stddef.h>
#include <stdint.h>

extern "C" size_t sub_14128ee10(const char* str, char ch) {
    size_t count = 0;
    for (char c = *str; c != 0; c = *++str) {
        if (c == ch)
            ++count;
    }
    return count;
}
