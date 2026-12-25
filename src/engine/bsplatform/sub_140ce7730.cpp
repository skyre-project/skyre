// name: StripTrailingWhitespace  // src: GUESS (confidence: medium) (scans backward from end, cuts ' ', '\t', '\n', '\r', writes terminator, returns same buffer)
// sub_140ce7730: strips trailing whitespace (' ', '\t', '\n', '\r') in-place and returns str
#include <string.h>

extern "C" char* sub_140ce7730(char* str /* src: GUESS (high) */) {
    size_t end = strlen(str);  // src: GUESS (medium) (length, shrinks as trailing blanks are cut)
    while (end >= 1) {
        char ch = str[end - 1];  // src: GUESS (high) (last remaining character)
        if (ch == ' ' || ch == '\t' || ch == '\n' || ch == '\r') {
            --end;
        } else {
            break;
        }
    }
    str[end] = '\0';
    return str;
}
