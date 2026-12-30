// name: hkString::strUpr  // src: HAVOK_SDK (declared in hkString.h; hkString::toUpper on each character in place)
extern "C" unsigned char hkString_toUpper(unsigned char c);  // 140aa5770

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140aa5f30(char* text /* src: GUESS (high) */) {
    if (*text) {
        char* cursor = text;
        do {
            *cursor = (char)hkString_toUpper((unsigned char)*cursor);
            ++cursor;
        } while (*cursor);
    }
    return text;
}
