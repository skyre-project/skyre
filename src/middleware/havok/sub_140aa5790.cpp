// name: hkString::toLower  // src: HAVOK_SDK (declared in hkString.h; ASCII letters only)
// ASCII tolower
extern "C" unsigned sub_140aa5790(int c) {
    if ((unsigned char)(c - 0x41) > 0x19u)
        return (unsigned char)c;
    return (unsigned)(c + 0x20);
}
