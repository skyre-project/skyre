// name: FixedStringW::Assign_Utf8_14141ff60  // src: GUESS (confidence: high) (converts a UTF-8 text, its length taken with strlen, to UTF-16 and stores it)
// sub_14141ff60: computes sub_14128eb90(a2) + 1 and tail-calls sub_14141ffa0(a1, a2, n).
extern "C" long long FixedStringW_AssignFromChar(long long self, long long text, unsigned long long n);  // 14141ffa0
extern "C" unsigned long long bnet_StringLength(long long str);  // 14128eb90

extern "C" long long sub_14141ff60(long long dest /* src: GUESS (medium) */, long long str /* src: GUESS (medium) */) {
    unsigned long long v = bnet_StringLength(str);
    return FixedStringW_AssignFromChar(dest, str, v + 1);
}
