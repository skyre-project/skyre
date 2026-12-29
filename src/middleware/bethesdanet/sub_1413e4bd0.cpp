// name: FixedStringW::Assign_Utf8_1413e4bd0  // src: GUESS (confidence: high) (converts a UTF-8 text, its length taken with strlen, to UTF-16 and stores it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413e4bd0: calls sub_14128ebf0(a2), then tail-calls sub_1413e4c10(a1, a2, result + 1).
extern "C" unsigned long long wcslen16(long long a);  // 14128ebf0
extern "C" long long FixedString_Assign_Wide_e4c10(long long a, long long b, unsigned long long c);  // 1413e4c10

extern "C" long long sub_1413e4bd0(long long textOut /* src: GUESS (medium) */, long long str /* src: GUESS (medium) */) {
    unsigned long long textLength = wcslen16(str);
    return FixedString_Assign_Wide_e4c10(textOut, str, textLength + 1);
}
