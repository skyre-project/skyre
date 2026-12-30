// name: FixedStringW::Assign_Utf8_141384de0  // src: GUESS (confidence: high) (converts a UTF-8 text, its length taken with strlen, to UTF-16 and stores it)
// sub_141384de0: computes len = sub_14128eb90(a2) + 1 and tail-calls sub_141384e20(a1, a2, len).
extern "C" unsigned long long bnet_StringLength(void* a);  // 14128eb90
extern "C" long long FixedStringW_Assign_84e20(void* dest, void* text, unsigned long long n);  // 141384e20

extern "C" long long sub_141384de0(void* object /* src: GUESS (low) */, void* str /* src: GUESS (medium) */) {
    unsigned long long v = bnet_StringLength(str);
    return FixedStringW_Assign_84e20(object, str, v + 1);
}
