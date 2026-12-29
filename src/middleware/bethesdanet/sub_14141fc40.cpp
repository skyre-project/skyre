// name: FixedStringW::Assign_Utf8_14141fc40  // src: GUESS (confidence: high) (converts a UTF-8 text, its length taken with strlen, to UTF-16 and stores it)
// sub_14141fc40: computes sub_14128eb90(a2) and tail-calls sub_14141fc80(a1, a2, n + 1).
extern "C" unsigned long long bnet_StringLength(__int64 a);  // 14128eb90
extern "C" __int64 bnet_FixedString_1024_wchar_t_Assign(__int64 self, __int64 source, unsigned long long n);  // 14141fc80

extern "C" __int64 sub_14141fc40(__int64 a1, __int64 a2) {
    unsigned long long v = bnet_StringLength(a2);
    return bnet_FixedString_1024_wchar_t_Assign(a1, a2, v + 1);
}
