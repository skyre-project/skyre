// name: FixedStringW::Assign_Utf8_1413d6da0  // src: GUESS (confidence: high) (converts a UTF-8 text, its length taken with strlen, to UTF-16 and stores it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413d6da0: computes len = sub_14128eb90(a2) + 1 and tail-forwards to sub_1413d6de0(a1, a2, len).
extern "C" long long bnet_StringLength(long long);  // 14128eb90
extern "C" long long FixedStringW_Assign_Utf8_d6de0(long long, long long, unsigned long long);  // 1413d6de0

extern "C" long long sub_1413d6da0(long long dest /* src: GUESS (medium) */, long long str /* src: GUESS (medium) */) {
    unsigned long long stringLength = (unsigned long long)bnet_StringLength(str);
    return FixedStringW_Assign_Utf8_d6de0(dest, str, stringLength + 1);
}
