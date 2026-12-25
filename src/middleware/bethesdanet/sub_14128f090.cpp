// name: Capitalize  // src: GUESS (confidence: medium) (first character through toupper, the rest through sub_14128f0e0)
// Writes a word with a capital: the first character in upper case; sub_14128f0e0 takes care of the others.
#include <string.h>

extern "C" void bnet_ToUpperN(char* text, size_t length);  // 14128f0e0
extern "C" __declspec(dllimport) int toupper(int character);

extern "C" void sub_14128f090(char* text) {
    size_t length = strlen(text);
    if (length == 0)
        return;
    text[0] = (char)toupper(text[0]);
    bnet_ToUpperN(text + 1, length - 1);
}
