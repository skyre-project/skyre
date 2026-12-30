// name: FixedString::FixedString_Format_14137eb20  // src: GUESS (confidence: medium) (passes a format and its arguments on to FixedString::Format and returns the string)
// Variadic forwarder: va = &a2 + 8 (r8 home slot), calls sub_14137edd0(a1, a2, va); returns a1.
extern "C" int bnet_FixedString_Format_7edd0(long long* self, const char* format, char* arguments);  // 14137edd0

extern "C" long long sub_14137eb20(long long dest /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, ...) {
    char* va = (char*)&format + 8;
    bnet_FixedString_Format_7edd0((long long*)dest, format, va);
    return dest;
}
