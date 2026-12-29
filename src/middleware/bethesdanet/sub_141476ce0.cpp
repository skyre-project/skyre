// name: FixedString::FixedString_Format_141476ce0  // src: GUESS (confidence: medium) (passes a format and its arguments on to FixedString::Format and returns the string)
// sub_141476ce0: variadic forwarder; passes &varargs (past a2) to sub_141476dc0, returns a1.
extern "C" long long FixedString_Format_76dc0(long long self, const char* format, long long* va);  // 141476dc0

extern "C" long long sub_141476ce0(long long self /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, ...) {
    char* va = (char*)&format + 8;
    FixedString_Format_76dc0(self, format, (long long*)va);
    return self;
}
