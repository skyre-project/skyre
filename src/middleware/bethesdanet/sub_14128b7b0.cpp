// name: FixedStringW::FixedStringW_Utf8_14128b7b0  // src: GUESS (confidence: medium) (converts a UTF-8 text, its length taken with strlen, to UTF-16, stores it and returns the string)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14128b7b0: n = sub_14128eb90(a2); sub_14128d480(a1, a2, n + 1); return a1;
extern "C" __int64 bnet_StringLength(__int64 a);  // 14128eb90
extern "C" void bnet_FixedString_Assign(__int64 a, __int64 b, __int64 c);  // 14128d480

extern "C" __int64 sub_14128b7b0(__int64 dest /* src: GUESS (medium) */, __int64 source /* src: GUESS (medium) */) {
    __int64 stringLength = bnet_StringLength(source);
    bnet_FixedString_Assign(dest, source, stringLength + 1);
    return dest;
}
