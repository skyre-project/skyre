// name: trimSpaces  // src: GUESS (confidence: high) (cuts the spaces off both ends of a text)
// Cuts the spaces off both ends of a text.
#include "havok_string_buf.h"

extern "C" void hkStringBuf_slice(hkStringBuf* self, int start, int length);  // 140aae290: slice

extern "C" void sub_140b091a0(hkStringBuf* text) {
    int numLeading = 0;
    while (text->string.items[numLeading] == ' ') ++numLeading;
    if (numLeading > 0) hkStringBuf_slice(text, numLeading, havok::Length(*text) - numLeading);

    const int last = havok::Length(*text) - 1;
    int end = last;
    while (text->string.items[end] == ' ') --end;
    if (end < last) hkStringBuf_slice(text, 0, end + 1);
}
