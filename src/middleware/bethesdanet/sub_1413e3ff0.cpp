// name: FixedStringW::FixedStringW_Utf8_1413e3ff0  // src: GUESS (confidence: medium) (converts a UTF-8 text, its length taken with strlen, to UTF-16, stores it and returns the string)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413e3ff0: r = a1; n = sub_14128ebf0(a2); sub_1413e4c10(a1, a2, n + 1); return r;
extern "C" unsigned long long wcslen16(void*);  // 14128ebf0
extern "C" void* FixedString_Assign_Wide_e4c10(void*, void*, unsigned long long);  // 1413e4c10

extern "C" void* sub_1413e3ff0(void* self, void* str /* src: GUESS (medium) */) {
    unsigned long long textLength = wcslen16(str);
    FixedString_Assign_Wide_e4c10(self, str, textLength + 1);
    return self;
}
