// name: FixedString::FixedString_Format_14128d9c0  // src: GUESS (confidence: medium) (passes a format and its arguments on to FixedString::Format and returns the string)
// sub_14128d9c0: variadic forwarder; passes the vararg home-slot pointer to sub_14128e000 and returns a1.
extern "C" long long FixedString_Format_8e000(long long self, const char* format, long long* va);  // 14128e000

extern "C" long long sub_14128d9c0(long long self /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, ...) {
    FixedString_Format_8e000(self, format, (long long*)((char*)&format + 8));
    return self;
}
