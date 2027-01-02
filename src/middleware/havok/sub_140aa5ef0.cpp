// name: hkString::strLwr  // src: HAVOK_SDK (declared in hkString.h; hkString::toLower on each character in place)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
extern "C" char hkString_toLower(unsigned char c);  // 140aa5790

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140aa5ef0(char* text /* src: GUESS (high) */) {
    char* cursor;
    if (*text) {
        cursor = text;
        do {
            *cursor = hkString_toLower((unsigned char)*cursor);
            ++cursor;
        } while (*cursor);
    }
    return text;
}
