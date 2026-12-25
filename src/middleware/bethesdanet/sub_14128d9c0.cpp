// name: FixedString::FixedString_Format_14128d9c0  // src: GUESS (confidence: medium) (passes a format and its arguments on to FixedString::Format and returns the string)
// sub_14128d9c0: variadic forwarder; passes the vararg home-slot pointer to sub_14128e000 and returns a1.
extern "C" long long FixedString_Format_8e000(long long a1, const char* a2, long long* va);  // 14128e000

extern "C" long long sub_14128d9c0(long long a1, const char* a2, ...) {
    FixedString_Format_8e000(a1, a2, (long long*)((char*)&a2 + 8));
    return a1;
}
