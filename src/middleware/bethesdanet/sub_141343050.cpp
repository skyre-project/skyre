// name: FixedString::FixedString_Format_141343050  // src: GUESS (confidence: medium) (passes a format and its arguments on to FixedString::Format and returns the string)
// sub_141343050: variadic forwarder; passes (a1, a2, va-after-a2) to sub_141343080, returns a1.
extern "C" __int64 bnet_FixedString_Format_43080(__int64 self, __int64 format, char* va);  // 141343080

extern "C" __int64 sub_141343050(__int64 out /* src: GUESS (medium) */, __int64 format /* src: GUESS (medium) */, ...) {
    char* va = (char*)(&format + 1);
    bnet_FixedString_Format_43080(out, format, va);
    return out;
}
