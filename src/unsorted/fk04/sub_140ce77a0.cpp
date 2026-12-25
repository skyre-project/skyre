// name: TrimWhitespace  // src: GUESS (confidence: medium) (strips trailing then leading space/tab/CR/LF in place, returns advanced pointer)
// sub_140ce77a0: in-place string trim of leading and trailing whitespace
#include <string.h>

namespace {
__forceinline bool IsSpace(char c) {
    return c == ' ' || c == '\t' || c == '\n' || c == '\r';
}
}  // namespace

extern "C" char* sub_140ce77a0(char* str) {
    size_t len = strlen(str);
    while (len >= 1 && IsSpace(str[len - 1])) {
        --len;
    }
    str[len] = '\0';
    while (IsSpace(*str)) {
        ++str;
    }
    return str;
}
