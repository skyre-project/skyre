// name: FixedStringW::Assign_Utf8_14134aac0  // src: GUESS (confidence: high) (converts a UTF-8 text, its length taken with strlen, to UTF-16 and stores it)
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" long long FixedString_Assign_4ab00(long long self, const char* s, unsigned long long n);  // 14134ab00

// calls sub_14134ab00(dest, a2, strlen-like(a2) + 1)
extern "C" long long sub_14134aac0(long long dest /* src: GUESS (medium) */, const char* object /* src: GUESS (low) */) {
    unsigned long long n = bnet_StringLength(object);
    return FixedString_Assign_4ab00(dest, object, n + 1);
}
