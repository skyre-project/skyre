// name: hkString::lastIndexOf  // src: HAVOK_SDK (identical code 1.000; the same name in the 2010.2.0-r1 x86 libraries; declared static int hkString::lastIndexOf(char const *,char))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa5ce0: returns index of last occurrence of char c in str (strrchr offset), or 0xFFFFFFFF if not found
extern "C" void crt_strrchr_a5c00();  // 140aa5c00

extern "C" __int64 sub_140aa5ce0(const char* text, char needleChar /* src: GUESS (high) */) {
    char* found = (char*)((void* (*)(const char*, int))crt_strrchr_a5c00)(text, needleChar);
    if (found)
        return found - text;
    return 0xFFFFFFFFLL;
}
