// name: FixedString::FixedString_Format_141476ce0  // src: GUESS (confidence: medium) (passes a format and its arguments on to FixedString::Format and returns the string)
// sub_141476ce0: variadic forwarder; passes &varargs (past a2) to sub_141476dc0, returns a1.
extern "C" long long FixedString_Format_76dc0(long long a1, const char* a2, long long* va);  // 141476dc0

extern "C" long long sub_141476ce0(long long a1, const char* a2, ...) {
    char* va = (char*)&a2 + 8;
    FixedString_Format_76dc0(a1, a2, (long long*)va);
    return a1;
}
