// name: FixedStringW::FixedStringW_Utf8_1412dd9a0  // src: GUESS (confidence: medium) (converts a UTF-8 text, its length taken with strlen, to UTF-16, stores it and returns the string)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412dd9a0: r = a1; len = sub_14128eb90(a2); sub_1412e6e40(a1, a2, len + 1); return a1;
extern "C" unsigned long long bnet_StringLength(void* p);  // 14128eb90
extern "C" void FixedString_Assign_e6e40(void* a, void* b, unsigned long long n);  // 1412e6e40

extern "C" long long sub_1412dd9a0(long long a1, long long a2) {
    unsigned long long stringLength = bnet_StringLength((void*)a2);
    FixedString_Assign_e6e40((void*)a1, (void*)a2, stringLength + 1);
    return a1;
}
