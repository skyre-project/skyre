// name: hkString::strLwr  // src: HAVOK_SDK (declared in hkString.h; hkString::toLower on each character in place)
extern "C" char hkString_toLower(unsigned char c);  // 140aa5790

extern "C" char* sub_140aa5ef0(char* a1) {
    char* v2;
    if (*a1) {
        v2 = a1;
        do {
            *v2 = hkString_toLower((unsigned char)*v2);
            ++v2;
        } while (*v2);
    }
    return a1;
}
