// name: FixedStringW::Assign_Utf8_141385970  // src: GUESS (confidence: high) (converts a UTF-8 text, its length taken with strlen, to UTF-16 and stores it)
// sub_141385970: computes n = sub_14128eb90(a2) and tail-calls sub_1413859b0(a1, a2, n + 1).
extern "C" unsigned long long bnet_StringLength(void* p);  // 14128eb90
extern "C" __int64 FixedStringW_Assign_859b0(void* a, void* b, unsigned long long n);  // 1413859b0

extern "C" __int64 sub_141385970(void* object /* src: GUESS (low) */, void* a2) {
    unsigned long long v = bnet_StringLength(a2);
    return FixedStringW_Assign_859b0(object, a2, v + 1);
}
