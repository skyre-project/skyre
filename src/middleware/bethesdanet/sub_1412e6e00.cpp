// name: FixedStringW::Assign_Utf8_1412e6e00  // src: GUESS (confidence: high) (converts a UTF-8 text, its length taken with strlen, to UTF-16 and stores it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412e6e00: returns sub_1412e6e40(a1, a2, sub_14128eb90(a2) + 1) (length+1 wrapper, tail call)
extern "C" unsigned long long bnet_StringLength(__int64 a);  // 14128eb90
extern "C" __int64 FixedString_Assign_e6e40(__int64 self, __int64 text, unsigned long long n);  // 1412e6e40

extern "C" __int64 sub_1412e6e00(__int64 dest /* src: GUESS (high) */, __int64 source /* src: GUESS (high) */) {
    unsigned long long stringLength = bnet_StringLength(source);
    return FixedString_Assign_e6e40(dest, source, stringLength + 1);
}
