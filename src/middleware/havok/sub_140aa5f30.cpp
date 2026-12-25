// name: hkString::strUpr  // src: HAVOK_SDK (declared in hkString.h; hkString::toUpper on each character in place)
extern "C" unsigned char hkString_toUpper(unsigned char c);  // 140aa5770

extern "C" char* sub_140aa5f30(char* a1) {
    if (*a1) {
        char* v2 = a1;
        do {
            *v2 = (char)hkString_toUpper((unsigned char)*v2);
            ++v2;
        } while (*v2);
    }
    return a1;
}
