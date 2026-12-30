// name: FixedStringW::Assign_Utf8_141487310  // src: GUESS (confidence: high) (converts a UTF-8 text, its length taken with strlen, to UTF-16 and stores it)
// sub_141487310: computes sub_14128ebf0(a2)+1 and tail-calls sub_14146c680(a1, a2, n).
extern "C" unsigned long long wcslen16(void* p);  // 14128ebf0
extern "C" char FixedString_127_Assign_Wide(void* self, void* text, unsigned long long n);  // 14146c680

extern "C" char sub_141487310(void* object /* src: GUESS (low) */, void* text /* src: GUESS (medium) */) {
    unsigned long long n = wcslen16(text);
    return FixedString_127_Assign_Wide(object, text, n + 1);
}
