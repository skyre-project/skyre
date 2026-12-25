// name: bnet::ToLower  // src: GUESS (confidence: high) (makes the text lower case)
// Turns a text into lower case, letter by letter (the function for the rest calls itself).
#include <ctype.h>
#include <string.h>

extern "C" void bnet_ToLowerN(char* text, size_t length);  // 14128f040: the same for a text of a known length

extern "C" void sub_14128eff0(char* text) {
    size_t length = strlen(text);
    if (length == 0 || !*text)
        return;
    *text = (char)tolower(*text);
    bnet_ToLowerN(text + 1, length - 1);
}
