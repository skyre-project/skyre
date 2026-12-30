// name: FixedString::FixedString_Format_14133e180  // src: GUESS (confidence: medium) (passes a format and its arguments on to FixedString::Format and returns the string)
// sub_14133e180: variadic forwarder -- passes a1, a2 and the vararg cursor to sub_14133e1b0, returns a1.
extern "C" void FixedString_VFormat_3e1b0(__int64 self, const char* format, __int64* va);  // 14133e1b0

extern "C" __int64 sub_14133e180(__int64 out /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, ...) {
    __int64* va = (__int64*)(&format + 1);
    FixedString_VFormat_3e1b0(out, format, va);
    return out;
}
