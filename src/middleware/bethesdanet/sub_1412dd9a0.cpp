// name: FixedStringW::FixedStringW_Utf8_1412dd9a0  // src: GUESS (confidence: medium) (converts a UTF-8 text, its length taken with strlen, to UTF-16, stores it and returns the string)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412dd9a0: r = a1; len = sub_14128eb90(a2); sub_1412e6e40(a1, a2, len + 1); return a1;
extern "C" unsigned long long bnet_StringLength(void* p);  // 14128eb90
extern "C" void FixedString_Assign_e6e40(void* a, void* b, unsigned long long n);  // 1412e6e40

extern "C" long long sub_1412dd9a0(long long dest /* src: GUESS (high) */, long long source /* src: GUESS (high) */) {
    unsigned long long stringLength = bnet_StringLength((void*)source);
    FixedString_Assign_e6e40((void*)dest, (void*)source, stringLength + 1);
    return dest;
}
