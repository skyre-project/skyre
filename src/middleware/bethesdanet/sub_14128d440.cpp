// name: FixedStringW::Assign_Utf8_14128d440  // src: GUESS (confidence: high) (converts a UTF-8 text, its length taken with strlen, to UTF-16 and stores it)
// Calls sub_14128eb90(a2) and tail-calls sub_14128d480(a1, a2, result + 1).
extern "C" void bnet_FixedString_Assign(long long, long long, long long);  // 14128d480
extern "C" long long bnet_StringLength(long long);  // 14128eb90

extern "C" void sub_14128d440(long long a1, long long a2) {
    long long v = bnet_StringLength(a2);
    bnet_FixedString_Assign(a1, a2, v + 1);
}
